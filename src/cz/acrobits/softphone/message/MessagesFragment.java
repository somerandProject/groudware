package cz.acrobits.softphone.message;

import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.ContextMenu;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.AdapterView;
import android.widget.ArrayAdapter;
import android.widget.ListAdapter;
import android.widget.ProgressBar;
import android.widget.TextView;
import androidx.appcompat.app.AlertDialog;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import androidx.swiperefreshlayout.widget.SwipeRefreshLayout;
import com.google.android.material.floatingactionbutton.FloatingActionButton;
import cz.acrobits.ali.Log;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.event.history.ChangedEvents;
import cz.acrobits.libsoftphone.event.history.ChangedStreams;
import cz.acrobits.libsoftphone.event.history.EventFetchResult;
import cz.acrobits.libsoftphone.event.history.EventPaging;
import cz.acrobits.libsoftphone.event.history.EventQuery;
import cz.acrobits.libsoftphone.event.history.StreamFetchResult;
import cz.acrobits.libsoftphone.event.history.StreamPaging;
import cz.acrobits.libsoftphone.event.history.StreamQuery;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.app.EditModeFragment;
import cz.acrobits.softphone.contact.ContactDetailActivity;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.event.ChangedEventsStreamsAggregator;
import cz.acrobits.softphone.event.entity.ChangedEventsStreams;
import cz.acrobits.softphone.message.data.MessageItem;
import cz.acrobits.softphone.message.handler.MessageHandler;
import cz.acrobits.softphone.message.handler.ProcessingInfo;
import cz.acrobits.softphone.message.handler.TypingStatusInfo;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.softphone.widget.ListView;
import cz.acrobits.util.TextUtil;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;
import j$.util.Collection;
import j$.util.DesugarArrays;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Objects;
import java.util.Set;

public class MessagesFragment extends EditModeFragment implements Listeners.OnContactsChanged, Listeners.OnContactSourceIndexChanged, Listeners.OnEventsChanged, ListView.LoadStreamListener, GuiContext.OnKeyChanged, SwipeRefreshLayout.OnRefreshListener {
    public static final int EVENTS_PER_REQUEST = 1;
    public static final int INDEX_NOT_FOUND = -1;
    private static final Log LOG = new Log(MessagesFragment.class);
    public static final int MENU_CLEAR = 65538;
    public static final int MENU_COMPOSE = 65536;
    public static final int MENU_GROUP = 65537;
    public static final int MENU_GROUP_COMPOSE = 1;
    public static final int MENU_MARK_ALL_READ = 65539;
    public static final int OPTION_COMPOSE = 0;
    public static final int OPTION_CREATE_GROUP = 1;
    public static final int STREAMS_PER_REQUEST = 15;
    private TextView mActivateView;
    private TextView mActivationDescView;
    private View mConversationsView;
    private View mInactiveView;
    private boolean mIsPhotoClicked;
    private boolean mLoadMessages;
    private MessageAdapter mMessageAdapter;
    private List<MessageItem> mMessagesList;
    private ListView mMessagesListView;
    private SwipeRefreshLayout mMessagesSwipeRefresh;
    private TextView mNoMessageView;
    private int mOffset;
    private ProgressBar mProgress;
    private final int CONTEXT_MENU_ITEM_DELETE_STREAM = 0;
    private final Comparator<MessageItem> mComparator = new Comparator() {
        @Override
        public final int compare(Object obj, Object obj2) {
            int signum;
            signum = Long.signum(((MessageItem) obj2).getTimestamp().toMilliseconds() - ((MessageItem) obj).getTimestamp().toMilliseconds());
            return signum;
        }
    };
    private final ChangedEventsStreamsAggregator mChangedEventsStreamsAggregator = new ChangedEventsStreamsAggregator();
    EditModeFragment.OnPhotoLongClickListener mOnPhotoLongClickListener = new EditModeFragment.OnPhotoLongClickListener() {
        @Override
        public final void onPhotoLongClicked(View view) {
            MessagesFragment.this.m1124lambda$new$7$czacrobitssoftphonemessageMessagesFragment(view);
        }
    };
    AdapterView.OnItemLongClickListener mOnItemLongClickListener = new AdapterView.OnItemLongClickListener() {
        @Override
        public final boolean onItemLongClick(AdapterView adapterView, View view, int i, long j) {
            return MessagesFragment.this.m1125lambda$new$8$czacrobitssoftphonemessageMessagesFragment(adapterView, view, i, j);
        }
    };
    AdapterView.OnItemClickListener mOnItemClickListener = new AdapterView.OnItemClickListener() {
        @Override
        public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
            MessagesFragment.this.m1126lambda$new$9$czacrobitssoftphonemessageMessagesFragment(adapterView, view, i, j);
        }
    };

    @Override
    protected int getEditModeType() {
        return 4;
    }

    @Override
    protected int getSoftInputMode() {
        return 16;
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setHasOptionsMenu(true);
        this.mMessagesList = new ArrayList();
        this.mChangedEventsStreamsAggregator.getAggregates().observe(this, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MessagesFragment.this.onChangedEventsStreams((ChangedEventsStreams) obj);
            }
        });
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.fragment_messages, viewGroup, false);
        this.mMessagesListView = (ListView) inflate.findViewById(R.id.messages_list);
        SwipeRefreshLayout swipeRefreshLayout = (SwipeRefreshLayout) inflate.findViewById(R.id.messages_swipe_refresh);
        this.mMessagesSwipeRefresh = swipeRefreshLayout;
        swipeRefreshLayout.setOnRefreshListener(this);
        this.mNoMessageView = (TextView) inflate.findViewById(R.id.no_message);
        this.mProgress = (ProgressBar) inflate.findViewById(R.id.messages_progress_bar);
        this.mMessagesListView.setLoadStreamsListener(this);
        this.mMessagesListView.setLoadingProgressView(layoutInflater.inflate(R.layout.loading_view_layout, (ViewGroup) null));
        this.mOffset = 0;
        this.mMessagesList.clear();
        ((FloatingActionButton) inflate.findViewById(R.id.action_button)).setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MessagesFragment.this.m1127x532ee5f7(view);
            }
        });
        this.mConversationsView = inflate.findViewById(R.id.msg_list_container);
        this.mInactiveView = inflate.findViewById(R.id.inactive_container);
        this.mActivationDescView = (TextView) inflate.findViewById(R.id.inactive_message_desc);
        TextView textView = (TextView) inflate.findViewById(R.id.activate_btn);
        this.mActivateView = textView;
        textView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MessagesFragment.this.m1128x8cf987d6(view);
            }
        });
        SoftphoneGuiContext.instance().register(this, SoftphoneGuiContext.instance().messageActivationState);
        checkActivationAndUpdate();
        return inflate;
    }

    public void m1127x532ee5f7(View view) {
        showChatOptionsDialog();
    }

    public void m1128x8cf987d6(View view) {
        onMessageActivationButtonClicked();
    }

    @Override
    public void onViewCreated(View view, Bundle bundle) {
        super.onViewCreated(view, bundle);
        MessageHandler messageHandler = (MessageHandler) getService(MessageHandler.class);
        messageHandler.getDraftsProcessing().observe(getViewLifecycleOwner(), new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MessagesFragment.this.m1129x6eae9aab((ProcessingInfo) obj);
            }
        });
        messageHandler.getStreamsDeleting().observe(getViewLifecycleOwner(), new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MessagesFragment.this.m1130xa8793c8a((Set) obj);
            }
        });
        messageHandler.getRemoteFetchInProgress().observe(getViewLifecycleOwner(), new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MessagesFragment.this.showProgress(((Boolean) obj).booleanValue());
            }
        });
    }

    public void m1129x6eae9aab(ProcessingInfo processingInfo) {
        refreshDraftsDisplay();
    }

    public void m1130xa8793c8a(Set set) {
        notifyDataSetChanged();
    }

    @Override
    public void onActivityCreated(Bundle bundle) {
        super.onActivityCreated(bundle);
        this.mMessageAdapter = new MessageAdapter(getActivity(), this.mMessagesList, getActivity().getLayoutInflater(), getOnCheckedChangedListener());
        LiveData<TypingStatusInfo> typingStatus = ((MessageHandler) getService(MessageHandler.class)).getTypingStatus();
        LifecycleOwner viewLifecycleOwner = getViewLifecycleOwner();
        final MessageAdapter messageAdapter = this.mMessageAdapter;
        Objects.requireNonNull(messageAdapter);
        typingStatus.observe(viewLifecycleOwner, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MessageAdapter.this.updateTypingStatus((TypingStatusInfo) obj);
            }
        });
        this.mMessageAdapter.setOnPhotoLongClickListener(this.mOnPhotoLongClickListener);
        this.mMessagesListView.setOnItemClickListener(this.mOnItemClickListener);
        this.mMessagesListView.setOnItemLongClickListener(this.mOnItemLongClickListener);
        this.mMessagesListView.setAdapter((ListAdapter) this.mMessageAdapter);
        refreshMessages();
    }

    @Override
    public void onCreateOptionsMenu(Menu menu, MenuInflater menuInflater) {
        menu.add(1, 65536, 0, getString(R.string.new_message));
        if (MessageUtil.isGroupChatSupported()) {
            menu.add(1, MENU_GROUP, 0, getString(R.string.new_group));
        }
        menu.add(1, MENU_MARK_ALL_READ, 0, getString(R.string.lbl_mark_all_as_read));
        menu.add(1, MENU_CLEAR, 0, getString(R.string.menu_clear_message));
        super.onCreateOptionsMenu(menu, menuInflater);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        switch (menuItem.getItemId()) {
            case 65536:
                onComposeClicked();
                return true;
            case MENU_GROUP:
                onCreateGroupClicked();
                return true;
            case MENU_CLEAR:
                clearMessageHistory();
                return true;
            case MENU_MARK_ALL_READ:
                markAllMessagesRead();
                return true;
            default:
                return super.onOptionsItemSelected(menuItem);
        }
    }

    private void markAllMessagesRead() {
        ((MessageHandler) getService(MessageHandler.class)).markAllMessagesRead();
    }

    public void clearMessageHistory() {
        AlertDialog create = new AlertDialog.Builder(getContext()).setTitle(R.string.delete_all_message).setPositiveButton(android.R.string.ok, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                MessagesFragment.this.m1122x27f71653(dialogInterface, i);
            }
        }).setNegativeButton(android.R.string.cancel, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                dialogInterface.dismiss();
            }
        }).create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public void m1122x27f71653(DialogInterface dialogInterface, int i) {
        deleteAllItems();
        exitEditMode();
        dialogInterface.dismiss();
    }

    @Override
    public void onResume() {
        super.onResume();
        getActivity().invalidateOptionsMenu();
        if (this.mLoadMessages) {
            loadMessages();
        }
    }

    @Override
    protected void onSelected() {
        super.onSelected();
        ((MessageHandler) getService(MessageHandler.class)).clearMessageNotifications();
    }

    @Override
    public void onDestroy() {
        if (Instance.preferences != null && SoftphoneGuiContext.instance().isRegistered(this)) {
            SoftphoneGuiContext.instance().unregister(this);
        }
        super.onDestroy();
    }

    private void onComposeClicked() {
        Intent intent = new Intent(getActivity(), (Class<?>) MessageDetailActivity.class);
        intent.putExtra(MessageDetailActivity.EXTRA_TOP_MODE, 2);
        startActivity(intent);
    }

    public void m1124lambda$new$7$czacrobitssoftphonemessageMessagesFragment(View view) {
        this.mIsPhotoClicked = true;
        this.mMessagesListView.showContextMenuForChild(view);
    }

    public boolean m1125lambda$new$8$czacrobitssoftphonemessageMessagesFragment(AdapterView adapterView, View view, int i, long j) {
        this.mMessageAdapter.handleCheckStateChanged(view);
        return true;
    }

    public void m1126lambda$new$9$czacrobitssoftphonemessageMessagesFragment(AdapterView adapterView, View view, int i, long j) {
        if (this.mIsPhotoClicked) {
            this.mIsPhotoClicked = false;
            return;
        }
        boolean z = view.getId() == R.id.user_photo_cont;
        if (isEditMode()) {
            if (z) {
                view = (View) view.getParent().getParent();
            }
            this.mMessageAdapter.handleCheckStateChanged(view);
        } else {
            if (z) {
                MessageItem messageItem = this.mMessagesList.get(i);
                if (!MessageUtil.isGroup(messageItem.getEventStream()) && messageItem.getRemoteUserCount() == 1) {
                    ContactDetailActivity.startContactDetailActivity(messageItem.getEventStream().getStreamParty(0));
                    return;
                } else {
                    MessageUtil.showPeopleOption(messageItem.getStreamKey());
                    return;
                }
            }
            Intent intent = new Intent(getActivity(), (Class<?>) MessageDetailActivity.class);
            intent.putExtra("streamKey", this.mMessagesList.get(i).getStreamKey());
            startActivity(intent);
            ((MessageHandler) getService(MessageHandler.class)).clearMessageNotifications();
        }
    }

    @Override
    public void onRefresh() {
        this.mMessagesSwipeRefresh.setRefreshing(false);
        refreshMessages();
        if (!((MessageHandler) getService(MessageHandler.class)).isRemoteFetchEnabled() || ((MessageHandler) getService(MessageHandler.class)).getRemoteFetchInProgress().getValue().booleanValue()) {
            return;
        }
        ((MessageHandler) getService(MessageHandler.class)).fetchMessagesRemotely();
    }

    public void refreshMessages() {
        this.mOffset = 0;
        this.mMessagesList.clear();
        loadMessages();
        showHideIcons();
    }

    public void loadMessages() {
        StreamQuery streamQuery = new StreamQuery();
        streamQuery.withoutStreamKeys = new String[]{StreamQuery.legacyCallHistoryStreamKey()};
        StreamPaging streamPaging = new StreamPaging();
        streamPaging.offset = Integer.valueOf(this.mOffset);
        streamPaging.limit = 15;
        streamPaging.order = 1;
        fetchStreams(Instance.Events.fetch(streamQuery, streamPaging).streams);
        refreshDraftsDisplay();
    }

    private void fetchStreams(EventStream[] eventStreamArr) {
        for (EventStream eventStream : eventStreamArr) {
            addMessageEvent(eventStream);
        }
        this.mLoadMessages = true;
        this.mMessagesListView.finishLoading();
        notifyDataSetChanged();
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

    private void insertMessageToMessageList(MessageItem messageItem) {
        int messageIndexIfExists = getMessageIndexIfExists(messageItem);
        if (messageIndexIfExists > -1) {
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

    private void showMessageIfEmpty() {
        if (this.mMessageAdapter != null && !this.mMessagesList.isEmpty()) {
            this.mMessagesListView.setVisibility(0);
            this.mNoMessageView.setVisibility(8);
        } else {
            this.mMessagesListView.setVisibility(8);
            this.mNoMessageView.setVisibility(0);
        }
    }

    @Override
    public void onEventsChanged(ChangedEvents changedEvents, ChangedStreams changedStreams) {
        this.mChangedEventsStreamsAggregator.onNewEvent(new ChangedEventsStreams(changedEvents, changedStreams));
    }

    public void onChangedEventsStreams(ChangedEventsStreams changedEventsStreams) {
        boolean z;
        if (this.mMessageAdapter == null || this.mMessagesListView == null) {
            return;
        }
        ChangedStreams streams = changedEventsStreams.getStreams();
        if (streams.many) {
            refreshMessages();
            return;
        }
        if (streams.streamKeys == null || streams.streamKeys.length == 0) {
            return;
        }
        List list = (List) DesugarArrays.stream(streams.streamKeys).filter(new Predicate() {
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
                return MessagesFragment.lambda$onChangedEventsStreams$10((String) obj);
            }
        }).collect(Collectors.toList());
        if (list.isEmpty()) {
            return;
        }
        StreamQuery streamQuery = new StreamQuery();
        streamQuery.withStreamKeys = (String[]) list.toArray(new String[0]);
        StreamFetchResult fetch = Instance.Events.fetch(streamQuery);
        if (fetch.streams.length > 0) {
            if (streams.streamKeys.length != fetch.streams.length) {
                for (String str : streams.streamKeys) {
                    EventStream[] eventStreamArr = fetch.streams;
                    int length = eventStreamArr.length;
                    int i = 0;
                    while (true) {
                        if (i >= length) {
                            z = false;
                            break;
                        } else {
                            if (str.equals(eventStreamArr[i].key)) {
                                z = true;
                                break;
                            }
                            i++;
                        }
                    }
                    if (!z && !hasAnyDraft(EventStream.load(str))) {
                        removeStream(str);
                    }
                }
            }
            fetchStreams(fetch.streams);
        } else {
            for (String str2 : streams.streamKeys) {
                removeStream(str2);
            }
        }
        notifyDataSetChanged();
        showHideIcons();
    }

    static boolean lambda$onChangedEventsStreams$10(String str) {
        return !str.equals(StreamQuery.legacyCallHistoryStreamKey());
    }

    private boolean removeStream(String str) {
        int i = 0;
        while (true) {
            if (i >= this.mMessagesList.size()) {
                i = -1;
                break;
            }
            if (this.mMessagesList.get(i).getStreamKey().equals(str)) {
                break;
            }
            i++;
        }
        if (i >= 0) {
            this.mMessagesList.remove(i);
        }
        return i >= 0;
    }

    private EventQuery getEventQuery(String str) {
        EventQuery eventQuery = new EventQuery();
        eventQuery.streamKey = str;
        eventQuery.hidden = Boolean.FALSE;
        eventQuery.eventType = MessageEvent.class;
        return eventQuery;
    }

    private EventFetchResult getEventFetchResult(EventQuery eventQuery) {
        EventPaging eventPaging = new EventPaging();
        eventPaging.limit = 1;
        return Instance.Events.fetch(eventQuery, eventPaging);
    }

    private boolean hasAnyDraft(EventStream eventStream) {
        Event[] eventArr = Instance.Events.fetchAllDrafts().events;
        if (eventArr.length > 0) {
            return eventArr[0].getStream().equals(eventStream);
        }
        return false;
    }

    private void addMessageEvent(EventStream eventStream) {
        insertMessageToMessageList(new MessageItem((MessageEvent) DesugarArrays.stream(getEventFetchResult(getEventQuery(eventStream.key)).events).findFirst().map(new MessagesFragment$$ExternalSyntheticLambda7(MessageEvent.class)).orElse(null), eventStream));
    }

    static EventStream[] lambda$refreshDraftsDisplay$11(int i) {
        return new EventStream[i];
    }

    private void refreshDraftsDisplay() {
        EventStream[] eventStreamArr = (EventStream[]) Collection.EL.stream(this.mMessagesList).filter(new Predicate() {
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
                return ((MessageItem) obj).isDraft();
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return ((MessageItem) obj).getEventStream();
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).toArray(new IntFunction() {
            @Override
            public final Object apply(int i) {
                return MessagesFragment.lambda$refreshDraftsDisplay$11(i);
            }
        });
        if (eventStreamArr.length > 0) {
            fetchStreams(eventStreamArr);
        }
        DesugarArrays.stream(Instance.Events.fetchAllDrafts().events).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                MessagesFragment.this.m1131x1c05c9ee((Event) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        notifyDataSetChanged();
    }

    public void m1131x1c05c9ee(Event event) {
        insertDraftsToMessageList(new MessageItem((MessageEvent) event, event.getStream()));
    }

    @Override
    public void loadStreams() {
        loadMessages();
    }

    @Override
    public void onCreateContextMenu(ContextMenu contextMenu, View view, ContextMenu.ContextMenuInfo contextMenuInfo) {
        if (((AdapterView.AdapterContextMenuInfo) contextMenuInfo).position < this.mMessagesList.size()) {
            contextMenu.add(0, 0, 0, getString(R.string.delete));
        }
        super.onCreateContextMenu(contextMenu, view, contextMenuInfo);
    }

    @Override
    public boolean onContextItemSelected(MenuItem menuItem) {
        MessageItem messageItem = this.mMessagesList.get(((AdapterView.AdapterContextMenuInfo) menuItem.getMenuInfo()).position);
        if (menuItem.getItemId() == 0) {
            this.mMessagesList.remove(messageItem);
            Instance.Events.remove(messageItem.getEventStream());
        }
        return super.onContextItemSelected(menuItem);
    }

    @Override
    public void onContactsChanged(ContactSource contactSource) {
        notifyDataSetChanged();
    }

    @Override
    public void onContactSourceIndexChanged(ContactSource contactSource) {
        notifyDataSetChanged();
    }

    private void notifyDataSetChanged() {
        Collections.sort(this.mMessagesList, this.mComparator);
        showMessageIfEmpty();
        MessageAdapter messageAdapter = this.mMessageAdapter;
        if (messageAdapter != null) {
            messageAdapter.notifyDataSetChanged();
        }
    }

    @Override
    protected void markReadSelectedItems() {
        ArrayList arrayList = new ArrayList();
        Iterator<Integer> it = this.mMessageAdapter.getSelectedEvents().iterator();
        while (it.hasNext()) {
            arrayList.add(this.mMessagesList.get(it.next().intValue()).getStreamKey());
        }
        ((MessageHandler) getService(MessageHandler.class)).markMessagesRead(arrayList);
        this.mMessageAdapter.getSelectedEvents().clear();
        this.mMessageAdapter.notifyDataSetChanged();
        exitEditMode();
    }

    @Override
    protected void deleteSelectedItems() {
        Set<String> set = (Set) Collection.EL.stream(this.mMessageAdapter.getSelectedEvents()).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return MessagesFragment.this.m1123xc3942998((Integer) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toSet());
        MessageHandler messageHandler = (MessageHandler) getService(MessageHandler.class);
        if (messageHandler.isDeleteForMeSupported()) {
            messageHandler.deleteStreamsRemotely(set, false);
        } else {
            messageHandler.deleteStreamsLocally(set);
        }
    }

    public String m1123xc3942998(Integer num) {
        return this.mMessagesList.get(num.intValue()).getStreamKey();
    }

    private void deleteAllItems() {
        EventQuery eventQuery = new EventQuery();
        eventQuery.eventType = MessageEvent.class;
        Instance.Events.remove(eventQuery);
    }

    @Override
    protected boolean shouldShowAddContactIconForEvent(Integer num) {
        MessageItem messageItem = this.mMessagesList.get(num.intValue());
        return !MessageUtil.isGroup(messageItem.getEventStream()) && messageItem.getRemoteUserCount() <= 1;
    }

    @Override
    protected boolean shouldShowMarkReadIcon() {
        Iterator<Integer> it = this.mMessageAdapter.getSelectedEvents().iterator();
        while (it.hasNext()) {
            if (this.mMessagesList.get(it.next().intValue()).getEventStream().getUnreadCount() > 0) {
                return true;
            }
        }
        return false;
    }

    @Override
    protected RemoteUser getEventForId(int i) {
        RemoteUser remoteUser = this.mMessagesList.get(i).getRemoteUser();
        return remoteUser != null ? remoteUser : Utils.createDummyRemoteUser();
    }

    @Override
    protected EditModeFragment.EditModeAdapter getAdapter() {
        return this.mMessageAdapter;
    }

    private void onCreateGroupClicked() {
        startActivity(new Intent(getActivity(), (Class<?>) CreateManageGroupChatActivity.class));
    }

    public void showProgress(boolean z) {
        this.mProgress.setVisibility(z ? 0 : 8);
    }

    private void showChatOptionsDialog() {
        if (MessageUtil.isGroupChatSupported()) {
            AlertDialog create = new AlertDialog.Builder(getActivity()).setTitle(R.string.new_conversation).setAdapter(new ChatOptionsAdapter(getActivity(), TextUtil.getStrings(Integer.valueOf(R.string.new_message), Integer.valueOf(R.string.new_group))), new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    MessagesFragment.this.m1132x4eebf08e(dialogInterface, i);
                }
            }).create();
            ViewUtil.setDialogShowListener(create);
            create.show();
            return;
        }
        onComposeClicked();
    }

    public void m1132x4eebf08e(DialogInterface dialogInterface, int i) {
        if (i == 0) {
            onComposeClicked();
        } else if (i == 1) {
            onCreateGroupClicked();
        }
    }

    private void onMessageActivationButtonClicked() {
        if (!TextUtils.isEmpty(MessageUtil.getActivationPageUrl())) {
            if (Util.isWebViewAvailable()) {
                new MessageActivationFragment().show(getActivity().getSupportFragmentManager(), "MessageActivationFragment");
                return;
            } else {
                ToastUtil.longToast(R.string.missing_webview_msg);
                return;
            }
        }
        MessageUtil.activationButtonClicked();
        updateActivationView();
    }

    private void checkActivationAndUpdate() {
        if (!MessageUtil.isActivationAgentAvailable() || MessageUtil.isActivationStateActive()) {
            this.mInactiveView.setVisibility(8);
            this.mConversationsView.setVisibility(0);
        } else {
            this.mInactiveView.setVisibility(0);
            this.mConversationsView.setVisibility(8);
            updateActivationView();
        }
    }

    private void updateActivationView() {
        int i;
        if (MessageUtil.isActivationStateAgentBusy()) {
            updateActivationText(R.string.msg_activation_agent_state_busy_desc, android.R.string.cancel);
            return;
        }
        if (MessageUtil.isActivationStateInActive()) {
            int i2 = R.string.messaging_not_activated_yet;
            if (TextUtils.isEmpty(MessageUtil.getActivationPageUrl())) {
                i = R.string.check_activation_state;
            } else {
                i = R.string.activate;
            }
            updateActivationText(i2, i);
            return;
        }
        if (MessageUtil.isActivationStateDisabled()) {
            updateActivationText(R.string.messaging_has_not_been_enabled, R.string.check_activation_state);
        }
    }

    private void updateActivationText(int i, int i2) {
        this.mActivationDescView.setText(i);
        this.mActivateView.setText(i2);
    }

    @Override
    public void onKeyChanged(Preferences.Key<?> key) {
        if (SoftphoneGuiContext.instance().messageActivationState.hasChanged()) {
            checkActivationAndUpdate();
        }
    }

    public class ChatOptionsAdapter extends ArrayAdapter<String> {
        public ChatOptionsAdapter(Context context, List<String> list) {
            super(context, R.layout.chat_type_item, list);
        }

        @Override
        public View getView(int i, View view, ViewGroup viewGroup) {
            ChatTypeViewHolder chatTypeViewHolder;
            if (view == null) {
                view = MessagesFragment.this.getLayoutInflater().inflate(R.layout.chat_type_item, (ViewGroup) null);
                chatTypeViewHolder = new ChatTypeViewHolder(view);
                view.setTag(chatTypeViewHolder);
            } else {
                chatTypeViewHolder = (ChatTypeViewHolder) view.getTag();
            }
            chatTypeViewHolder.mChatOptionView.setText(getItem(i));
            return view;
        }
    }

    public static class ChatTypeViewHolder {
        TextView mChatOptionView;

        public ChatTypeViewHolder(View view) {
            this.mChatOptionView = (TextView) view.findViewById(R.id.chat_option);
        }
    }
}
