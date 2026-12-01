package cz.acrobits.softphone.message;

import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.AdapterView;
import android.widget.ListAdapter;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContract;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.appcompat.app.ActionBar;
import androidx.appcompat.app.AlertDialog;
import androidx.appcompat.widget.SearchView;
import androidx.appcompat.widget.Toolbar;
import androidx.core.view.MenuItemCompat;
import com.google.android.material.floatingactionbutton.FloatingActionButton;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.contact.Contact;
import cz.acrobits.contact.ContactFilterHelper;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.history.EventPaging;
import cz.acrobits.libsoftphone.event.history.EventQuery;
import cz.acrobits.libsoftphone.event.history.StreamPaging;
import cz.acrobits.libsoftphone.event.history.StreamQuery;
import cz.acrobits.softphone.app.SoftphoneActivity;
import cz.acrobits.softphone.contact.ContactLoader;
import cz.acrobits.softphone.contact.PhoneNumberAdapter;
import cz.acrobits.softphone.message.RecentConversationAdapter;
import cz.acrobits.softphone.message.data.MessageItem;
import cz.acrobits.softphone.message.data.RCItem;
import cz.acrobits.softphone.message.handler.MessageHandler;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.softphone.widget.ListView;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.ViewUtil;
import j$.util.Collection;
import j$.util.DesugarArrays;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

public class RecentConversationsActivity extends SoftphoneActivity implements SearchView.OnQueryTextListener, RecentConversationAdapter.Listener {
    public static final int EVENTS_PER_REQUEST = 1;
    private static final String EXTRA_FORWARD_MESSAGE = "forward_message";
    private static final String EXTRA_MESSAGE_IDS = "message_ids";
    public static final int INDEX_NOT_FOUND = -1;
    public static final Log LOG = new Log(RecentConversationsActivity.class);
    public static final String RECIPIENT_SEPARATE_SHOW = ", ";
    private static final int SEARCH_LIMIT = 50;
    public static final int STREAMS_PER_REQUEST = 5;
    private ListView mConversationList;
    private FloatingActionButton mForwardButton;
    public boolean mIsForwardMessage;
    private ArrayList<RCItem> mItemsList;
    private MenuItem mMenuItemAdd;
    private List<MessageItem> mMessagesList;
    private int mOffset;
    private ActivityResultLauncher<Intent> mPreviewLauncher;
    private RecentConversationAdapter mRecentConversationAdapter;
    private Runnable mSearchRunnable;
    private SearchView mSearchView;
    private TextView mSelectedItemTextView;
    private RelativeLayout mSelectedLayout;
    private Toolbar mToolbar;
    private final HashMap<Integer, RCItem> mSelectedItems = new HashMap<>();
    private final ArrayList<String> mCanonicalNumbers = new ArrayList<>();
    Comparator<MessageItem> mComparator = new Comparator() {
        @Override
        public final int compare(Object obj, Object obj2) {
            int signum;
            signum = Long.signum(((MessageItem) obj2).getTimestamp().toMilliseconds() - ((MessageItem) obj).getTimestamp().toMilliseconds());
            return signum;
        }
    };

    @Override
    public boolean onQueryTextSubmit(String str) {
        return false;
    }

    public static class Contract extends ActivityResultContract<Params, String> {
        @Override
        public Intent createIntent(Context context, Params params) {
            return new Intent(context, (Class<?>) RecentConversationsActivity.class).putExtra(RecentConversationsActivity.EXTRA_FORWARD_MESSAGE, params.mForwardMessage).putExtra(RecentConversationsActivity.EXTRA_MESSAGE_IDS, Collection.EL.stream(params.mMessageIds).mapToLong(RecentConversationsActivity$Contract$$ExternalSyntheticLambda0.INSTANCE).toArray());
        }

        @Override
        public String parseResult(int i, Intent intent) {
            if (intent != null) {
                return intent.getStringExtra("streamKey");
            }
            return null;
        }

        public static class Params {
            final boolean mForwardMessage;
            final List<Long> mMessageIds;

            Params(boolean z, List<Long> list) {
                this.mForwardMessage = z;
                this.mMessageIds = list;
            }
        }
    }

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mIsForwardMessage = getIntent().getBooleanExtra(EXTRA_FORWARD_MESSAGE, false);
        setContentView(R.layout.conversation_list_activity);
        initControls();
    }

    private void initControls() {
        int i;
        this.mToolbar = (Toolbar) findViewById(R.id.toolbar);
        this.mConversationList = (ListView) findViewById(R.id.messages_list);
        this.mItemsList = new ArrayList<>();
        this.mMessagesList = new ArrayList();
        this.mOffset = 0;
        this.mConversationList.setFastScrollEnabled(true);
        RecentConversationAdapter recentConversationAdapter = new RecentConversationAdapter(this.mItemsList, getLayoutInflater(), ImageLoader.CC.create(this), new ContactLoader(false, ContactFilterHelper.getCurrentContactFilter(), ContactLoader.ContentFilter.HasPhoneNumber), this);
        this.mRecentConversationAdapter = recentConversationAdapter;
        this.mConversationList.setAdapter((ListAdapter) recentConversationAdapter);
        setSupportActionBar(this.mToolbar);
        getSupportActionBar().setDisplayHomeAsUpEnabled(false);
        getSupportActionBar().setDisplayShowTitleEnabled(true);
        ActionBar supportActionBar = getSupportActionBar();
        Resources resources = AndroidUtil.getResources();
        if (this.mIsForwardMessage) {
            i = R.string.forward_to_title;
        } else {
            i = R.string.send_to_title;
        }
        supportActionBar.setTitle(resources.getString(i));
        loadMessages();
        RelativeLayout relativeLayout = (RelativeLayout) findViewById(R.id.selection_layout);
        this.mSelectedLayout = relativeLayout;
        relativeLayout.setBackgroundColor(Theme.getColor("@toolbar_background_color").intValue());
        this.mSelectedItemTextView = (TextView) findViewById(R.id.txt_selected_list);
        FloatingActionButton floatingActionButton = (FloatingActionButton) findViewById(R.id.action_button);
        this.mForwardButton = floatingActionButton;
        floatingActionButton.setImageDrawable(Theme.getDrawable(this.mIsForwardMessage ? "@ic_send_white" : "@ic_forward_white"));
        this.mForwardButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                RecentConversationsActivity.this.m1154x2d4ca3ee(view);
            }
        });
        this.mPreviewLauncher = registerForActivityResult(new ActivityResultContracts.StartActivityForResult(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                RecentConversationsActivity.this.m1155x3e0270af((ActivityResult) obj);
            }
        });
    }

    public void m1154x2d4ca3ee(View view) {
        onForwardClicked();
    }

    public void m1155x3e0270af(ActivityResult activityResult) {
        if (activityResult.getResultCode() == -1) {
            finish();
        }
    }

    private void onForwardClicked() {
        if (this.mIsForwardMessage) {
            forwardMessages();
        } else {
            forwardStreams();
        }
    }

    private List<String> getStreamsKeys() {
        return (List) Collection.EL.stream(this.mSelectedItems.values()).filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return RecentConversationsActivity.lambda$getStreamsKeys$2((RCItem) obj);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return RecentConversationsActivity.lambda$getStreamsKeys$3((RCItem) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toList());
    }

    static boolean lambda$getStreamsKeys$2(RCItem rCItem) {
        return rCItem.getRCItemType() == 1;
    }

    static String lambda$getStreamsKeys$3(RCItem rCItem) {
        MessageItem messageItem = rCItem.getMessageItem();
        Objects.requireNonNull(messageItem);
        return messageItem.getStreamKey();
    }

    private void forwardStreams() {
        if (this.mSelectedItems.isEmpty()) {
            return;
        }
        Intent intent = getIntent();
        this.mPreviewLauncher.launch(new Intent(this, (Class<?>) PreviewActivity.class).replaceExtras(intent).setType(intent.getType()).putStringArrayListExtra(PreviewActivity.SELECTED_CONTACT_LIST, this.mCanonicalNumbers).putStringArrayListExtra(PreviewActivity.SELECTED_STREAM_LIST, new ArrayList<>(getStreamsKeys())));
    }

    private void forwardMessages() {
        long[] longArrayExtra = getIntent().getLongArrayExtra(EXTRA_MESSAGE_IDS);
        if (longArrayExtra == null) {
            finish();
            return;
        }
        ArrayList arrayList = new ArrayList();
        Utils.setupEventStreams(arrayList, this.mCanonicalNumbers, getStreamsKeys(), Instance.Registration.getDefaultAccountId());
        ((MessageHandler) getService(MessageHandler.class)).forwardMessages((Set) DesugarArrays.stream(longArrayExtra).boxed().collect(Collectors.toSet()), arrayList);
        if (arrayList.size() == 1) {
            Intent intent = new Intent();
            intent.putExtra("streamKey", ((EventStream) arrayList.get(0)).key);
            setResult(-1, intent);
        }
        finish();
    }

    @Override
    public boolean onCreateOptionsMenu(Menu menu) {
        getMenuInflater().inflate(cz.acrobits.gui.R.menu.search_menu, menu);
        SearchView searchView = (SearchView) MenuItemCompat.getActionView(menu.findItem(cz.acrobits.gui.R.id.menu_item_search));
        this.mSearchView = searchView;
        searchView.setOnQueryTextListener(this);
        this.mSearchView.setSubmitButtonEnabled(false);
        this.mSearchView.setQueryHint(AndroidUtil.getResources().getString(cz.acrobits.gui.R.string.search));
        this.mMenuItemAdd = menu.findItem(R.id.menu_action_add);
        return super.onCreateOptionsMenu(menu);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        int itemId = menuItem.getItemId();
        if (itemId == 16908332) {
            finish();
        } else if (itemId == R.id.menu_action_add) {
            Contact create = Contact.create(null, this.mSearchView.getQuery().toString(), null);
            updateItemsList(new RCItem(create), create.hashCode());
            this.mSearchView.setQuery("", false);
        }
        return super.onOptionsItemSelected(menuItem);
    }

    @Override
    public void onRCItemClicked(RCItem rCItem, View view, int i) {
        if (view.getId() == R.id.contact_icon) {
            view = (View) view.getParent().getParent();
        }
        this.mRecentConversationAdapter.handleCheckStateChanged(view);
        updateItemsList(rCItem, i);
    }

    private void updateItemsList(RCItem rCItem, int i) {
        if (!this.mSelectedItems.containsKey(Integer.valueOf(i))) {
            this.mSelectedItems.put(Integer.valueOf(i), rCItem);
            onContactAdded(i);
        } else {
            onContactRemoved(i);
            this.mSelectedItems.remove(Integer.valueOf(i));
        }
        updateNames();
        if (this.mSelectedItems.isEmpty()) {
            this.mSelectedLayout.setVisibility(8);
            this.mCanonicalNumbers.clear();
        } else {
            this.mSelectedLayout.setVisibility(0);
        }
    }

    private void onContactAdded(int i) {
        RCItem rCItem = this.mSelectedItems.get(Integer.valueOf(i));
        if (rCItem.getRCItemType() == 1) {
            return;
        }
        Contact contact = rCItem.getContact();
        if (contact.getPhones() == null || contact.getPhones().isEmpty()) {
            return;
        }
        if (contact.getPhones().size() > 1) {
            displayContactListDialog(contact);
        } else {
            addNumberToListRecipients(contact.getPhones().get(0).uri);
        }
    }

    private void onContactRemoved(int i) {
        RCItem rCItem = this.mSelectedItems.get(Integer.valueOf(i));
        if (rCItem.getRCItemType() == 1) {
            return;
        }
        Contact contact = rCItem.getContact();
        if (contact.getPhones() == null || contact.getPhones().isEmpty()) {
            return;
        }
        if (contact.getPhones().size() > 1) {
            Iterator<Contact.Entry> it = contact.getPhones().iterator();
            while (it.hasNext()) {
                removeNumberIfExist(getFormattedNumber(it.next().uri));
            }
            return;
        }
        removeNumberIfExist(getFormattedNumber(contact.getPhones().get(0).uri));
    }

    private void updateNames() {
        ArrayList arrayList = new ArrayList(this.mSelectedItems.size());
        for (Map.Entry<Integer, RCItem> entry : this.mSelectedItems.entrySet()) {
            if (entry.getValue().getRCItemType() == 1) {
                MessageItem messageItem = entry.getValue().getMessageItem();
                Objects.requireNonNull(messageItem);
                arrayList.add(MessageUtil.getChatName(messageItem.getEventStream()));
            } else {
                Contact contact = entry.getValue().getContact();
                Objects.requireNonNull(contact);
                arrayList.add(contact.getDisplayName());
            }
        }
        this.mSelectedItemTextView.setText(getRecipients(arrayList));
    }

    private String getRecipients(List<String> list) {
        StringBuilder sb = new StringBuilder();
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            sb.append(it.next());
            sb.append(", ");
        }
        if (sb.length() > 2) {
            sb.delete(sb.length() - 2, sb.length());
        }
        return sb.toString();
    }

    private void displayContactListDialog(final Contact contact) {
        AlertDialog.Builder builder = new AlertDialog.Builder(this);
        View inflate = getLayoutInflater().inflate(R.layout.contact_select, (ViewGroup) null);
        builder.setView(inflate);
        android.widget.ListView listView = (android.widget.ListView) inflate.findViewById(R.id.phone_list);
        ((TextView) inflate.findViewById(R.id.contact_name)).setText(contact.getDisplayName());
        listView.setAdapter((ListAdapter) new PhoneNumberAdapter(this, contact));
        final AlertDialog create = builder.create();
        listView.setOnItemClickListener(new AdapterView.OnItemClickListener() {
            @Override
            public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
                RecentConversationsActivity.this.m1153xe829c9b0(contact, create, adapterView, view, i, j);
            }
        });
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public void m1153xe829c9b0(Contact contact, AlertDialog alertDialog, AdapterView adapterView, View view, int i, long j) {
        addNumberToListRecipients(contact.getPhones().get(i).uri);
        alertDialog.dismiss();
    }

    public void addNumberToListRecipients(String str) {
        String formattedNumber = getFormattedNumber(str);
        if (TextUtils.isEmpty(formattedNumber)) {
            return;
        }
        removeNumberIfExist(formattedNumber);
        this.mCanonicalNumbers.add(formattedNumber);
    }

    private String getFormattedNumber(String str) {
        String trim = str.trim();
        String stripNumber = Utils.stripNumber(trim, trim);
        if (TextUtils.isEmpty(stripNumber)) {
            return null;
        }
        return stripNumber;
    }

    private void removeNumberIfExist(String str) {
        if (this.mCanonicalNumbers.contains(str)) {
            int i = -1;
            int i2 = 0;
            while (true) {
                if (i2 >= this.mCanonicalNumbers.size()) {
                    break;
                }
                if (this.mCanonicalNumbers.get(i2).equals(str)) {
                    i = i2;
                    break;
                }
                i2++;
            }
            this.mCanonicalNumbers.remove(i);
        }
    }

    public void loadMessages() {
        StreamQuery streamQuery = new StreamQuery();
        streamQuery.withoutStreamKeys = new String[]{StreamQuery.legacyCallHistoryStreamKey()};
        StreamPaging streamPaging = new StreamPaging();
        streamPaging.offset = Integer.valueOf(this.mOffset);
        streamPaging.limit = 5;
        streamPaging.order = 1;
        fetchStreams(Instance.Events.fetch(streamQuery, streamPaging).streams, false);
    }

    private void fetchStreams(EventStream[] eventStreamArr, boolean z) {
        for (EventStream eventStream : eventStreamArr) {
            EventQuery eventQuery = new EventQuery();
            eventQuery.streamKey = eventStream.key;
            eventQuery.hidden = Boolean.FALSE;
            eventQuery.eventType = MessageEvent.class;
            EventPaging eventPaging = new EventPaging();
            eventPaging.limit = 1;
            insertMessageToMessageList(new MessageItem((MessageEvent) DesugarArrays.stream(Instance.Events.fetch(eventQuery, eventPaging).events).findFirst().map(new MessagesFragment$$ExternalSyntheticLambda7(MessageEvent.class)).orElse(null), eventStream), z);
        }
        for (Event event : Instance.Events.fetchAllDrafts().events) {
            MessageEvent messageEvent = (MessageEvent) event;
            insertDraftsToMessageList(new MessageItem(messageEvent, messageEvent.getStream()));
        }
        this.mConversationList.finishLoading();
        showContactsIfNoRecentConversations();
    }

    private void insertDraftsToMessageList(MessageItem messageItem) {
        int messageIndexIfExists = getMessageIndexIfExists(messageItem);
        if (messageIndexIfExists > -1) {
            MessageItem messageItem2 = this.mMessagesList.get(messageIndexIfExists);
            if (messageItem2.isUnread()) {
                return;
            } else {
                this.mMessagesList.remove(messageItem2);
            }
        }
        this.mMessagesList.add(messageItem);
    }

    private void insertMessageToMessageList(MessageItem messageItem, boolean z) {
        int messageIndexIfExists = getMessageIndexIfExists(messageItem);
        if (messageIndexIfExists > -1 && z) {
            this.mMessagesList.remove(messageIndexIfExists);
        } else {
            this.mOffset++;
        }
        this.mMessagesList.add(messageItem);
    }

    private int getMessageIndexIfExists(MessageItem messageItem) {
        int size = this.mMessagesList.size();
        for (int i = 0; i < size; i++) {
            if (this.mMessagesList.get(i).getStreamKey().equals(messageItem.getStreamKey())) {
                return i;
            }
        }
        return -1;
    }

    private void showContactsIfNoRecentConversations() {
        if (this.mRecentConversationAdapter != null && !this.mMessagesList.isEmpty()) {
            this.mItemsList.add(new RCItem(AndroidUtil.getResources().getString(R.string.recent_conversations)));
            Collections.sort(this.mMessagesList, this.mComparator);
            this.mItemsList.addAll((List) Collection.EL.stream(this.mMessagesList).map(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return new RCItem((MessageItem) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }).collect(Collectors.toList()));
        }
        this.mItemsList.add(new RCItem(AndroidUtil.getResources().getString(R.string.contacts)));
        this.mRecentConversationAdapter.setItems(this.mItemsList);
        this.mConversationList.setVisibility(0);
    }

    private void removeStream(String str) {
        int i = 0;
        while (true) {
            if (i >= this.mMessagesList.size()) {
                i = -1;
                break;
            } else if (this.mMessagesList.get(i).getStreamKey().equals(str)) {
                break;
            } else {
                i++;
            }
        }
        if (i >= 0) {
            this.mMessagesList.remove(i);
        }
    }

    @Override
    public boolean onQueryTextChange(String str) {
        searchContacts(str);
        this.mMenuItemAdd.setVisible(!TextUtils.isEmpty(str));
        return true;
    }

    public void searchContacts(final String str) {
        AndroidUtil.handler.removeCallbacks(this.mSearchRunnable);
        this.mSearchRunnable = new Runnable() {
            @Override
            public final void run() {
                RecentConversationsActivity.this.m1156x574291e9(str);
            }
        };
        AndroidUtil.handler.postDelayed(this.mSearchRunnable, 200L);
    }

    public void m1156x574291e9(String str) {
        this.mRecentConversationAdapter.searchContacts(str, 50);
    }
}
