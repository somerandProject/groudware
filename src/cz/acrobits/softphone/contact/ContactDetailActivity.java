package cz.acrobits.softphone.contact;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.AdapterView;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.TextView;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.contact.Contact;
import cz.acrobits.forms.storage.ContactRingtoneStorage;
import cz.acrobits.forms.widget.RingtoneWidget;
import cz.acrobits.forms.widget.SoundWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.contacts.ContactId;
import cz.acrobits.libsoftphone.contacts.ContactKeyword;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.softphone.app.DetailActivity;
import cz.acrobits.softphone.contact.ContactContract;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.invite.InviteFriendsActivity;
import cz.acrobits.softphone.quickdial.QuickDial;
import cz.acrobits.softphone.quickdial.QuickDialItem;
import cz.acrobits.softphone.quickdial.QuickDialUtil;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.Units;
import cz.acrobits.util.ViewUtil;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Objects;

public class ContactDetailActivity extends DetailActivity<ContactDetailAdapter> {
    private ActivityResultLauncher<ContactId> mEditContactLauncher;
    private RingtoneWidget mRingtoneWidget;
    private ContactRingtoneStorage mStorage;
    public static final Log LOG = new Log(ContactDetailActivity.class);
    public static final int RINGTONE_WIDGET_PADDING = AndroidUtil.getDimension(R.dimen.contact_detail_label_start_padding);
    public static final int DIVIDER_PADDING = Units.dp(1.0f);

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (!isFinishing()) {
            this.mStorage = new ContactRingtoneStorage(getContact());
            loadRingtone();
        }
        this.mEditContactLauncher = registerForActivityResult(new ContactContract.EditContact(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                ContactDetailActivity.this.m958x2b51a638((Boolean) obj);
            }
        });
    }

    public void m958x2b51a638(Boolean bool) {
        finish();
    }

    @Override
    protected DetailActivity<ContactDetailAdapter>.DetailInfo loadDetailInfo() {
        if (getIntent().getStringExtra(QuickDial.INTENT_EXTRA_QUICKDIAL) != null) {
            QuickDialItem item = QuickDialUtil.getStorage().getItem(getIntent().getStringExtra(QuickDial.INTENT_EXTRA_QUICKDIAL));
            if (item == null) {
                LOG.error("Extras contain invalid QuickDial id?");
                finish();
                return null;
            }
            return new DetailActivity.QuickdialDetailInfo(item);
        }
        Contact resolveContact = resolveContact(getIntent());
        if (resolveContact == null) {
            LOG.error("Extras contain invalid contact?");
            finish();
            return null;
        }
        return new DetailActivity.ContactDetailInfo(resolveContact);
    }

    @Override
    public ContactDetailAdapter createAdapter() {
        return new ContactDetailAdapter(this, getContact());
    }

    @Override
    public boolean onMenuItemClick(MenuItem menuItem) {
        int itemId = menuItem.getItemId();
        if (itemId == 0) {
            this.mEditContactLauncher.launch(getContact().getContactId());
            return true;
        }
        if (itemId == 3) {
            chooseContactAndSendInvite();
            return true;
        }
        return super.onMenuItemClick(menuItem);
    }

    @Override
    protected void initializeMenu() {
        super.initializeMenu();
        if (Instance.Contacts.Smart.isEnabled() && Instance.Contacts.Smart.isInvitationCreatedServiceConfigured()) {
            Iterator<Contact.Entry> it = getContact().getPhones().iterator();
            boolean z = true;
            while (it.hasNext()) {
                z = Instance.Contacts.Smart.find(it.next().cUri) != null;
                if (z) {
                    break;
                }
            }
            if (!z) {
                MenuItem add = getToolbar().getMenu().add(0, 3, 0, "");
                add.setIcon(Theme.getDrawable("@contact_invite"));
                add.setTitle(getResources().getString(R.string.contact_invite));
                add.setShowAsAction(1);
            }
        }
        if (getContact().getContactId() != null && getContact().getContactId().source.equals(ContactSource.ADDRESS_BOOK)) {
            MenuItem add2 = getToolbar().getMenu().add(0, 0, 0, "");
            add2.setIcon(Theme.getDrawable("@contact_edit"));
            add2.setTitle(getResources().getString(R.string.contact_edit));
            add2.setShowAsAction(1);
        }
        ViewUtil.API.applyFontToMenu(getToolbar().getMenu(), false);
    }

    @Override
    protected void initializeHeader(ViewGroup viewGroup) {
        super.initializeHeader(viewGroup);
        initializeDialActions(viewGroup);
        initializeRingtoneWidget(viewGroup);
    }

    private void initializeDialActions(View view) {
        Preferences.Key<String> key;
        if (getContact().getPhones().size() != 1) {
            view.findViewById(R.id.quick_actions).setVisibility(8);
            return;
        }
        LinearLayout linearLayout = (LinearLayout) view.findViewById(R.id.actions_container);
        boolean z = Instance.Contacts.Smart.find(getContact().getFirstPhone().cUri) != null;
        if (z) {
            key = SoftphoneGuiContext.instance().contactDetailDialActionsSmart;
        } else {
            key = SoftphoneGuiContext.instance().contactDetailDialActions;
        }
        Utils.addActionViews(linearLayout, getContact().getFirstPhone().uri, z, Utils.loadDialActions(key), getInflater(), R.layout.contact_detail_action, AndroidUtil.getColor(R.color.contact_text_color), "contact_detail_header");
    }

    private static void startContactDetailActivity(String str, String str2) {
        Context context = AndroidUtil.getContext();
        if (context instanceof Activity) {
            context.startActivity(new Intent(context, (Class<?>) ContactDetailActivity.class).putExtra("displayName", str).putExtra("uri", str2));
        } else {
            LOG.warning("Starting contact detail without an activity?");
        }
    }

    public static void startContactDetailActivity(StreamParty streamParty) {
        String resolveContactPriority = streamParty.resolveContactPriority(null);
        resolveContactPriority.hashCode();
        switch (resolveContactPriority) {
            case "smartContacts":
            case "contacts":
                startContactDetailActivity(streamParty.contactId);
                break;
            case "qd":
                startContactDetailActivity(streamParty.quickDialRecordId);
                break;
            default:
                startContactDetailActivity(streamParty.displayName, streamParty.getCurrentOriginalTransportUri());
                break;
        }
    }

    public static void startContactDetailActivity(ContactId contactId) {
        Context context = AndroidUtil.getContext();
        if (context instanceof Activity) {
            Json.Dict dict = Instance.Contacts.get(contactId);
            if (dict != null) {
                Contact contact = new Contact(dict);
                context.startActivity(new Intent(context, (Class<?>) ContactDetailActivity.class).putExtra(Contact.INTENT_EXTRA_CONTACT, contact.getContactId()).putExtra("displayName", contact.getDisplayName()).putExtra("uri", contact.getFirstPhone() != null ? contact.getFirstPhone().uri : null));
                return;
            }
            return;
        }
        LOG.warning("Starting contact detail without an activity?");
    }

    public static void startContactDetailActivity(String str) {
        Context context = AndroidUtil.getContext();
        if (context instanceof Activity) {
            context.startActivity(new Intent(context, (Class<?>) ContactDetailActivity.class).putExtra(QuickDial.INTENT_EXTRA_QUICKDIAL, str));
        } else {
            LOG.warning("Starting contact detail without an activity?");
        }
    }

    private void chooseContactAndSendInvite() {
        ArrayList<Contact.Entry> phones = getContact().getPhones();
        if (phones.size() > 1) {
            AlertDialog.Builder builder = new AlertDialog.Builder(this);
            View inflate = getLayoutInflater().inflate(R.layout.contact_select, (ViewGroup) null);
            builder.setView(inflate);
            ListView listView = (ListView) inflate.findViewById(R.id.phone_list);
            TextView textView = (TextView) inflate.findViewById(R.id.contact_name);
            ((TextView) inflate.findViewById(R.id.contact_description)).setVisibility(8);
            textView.setText(getContact().getDisplayName());
            listView.setAdapter((ListAdapter) new PhoneNumberAdapter(this, getContact(), false, false));
            final AlertDialog create = builder.create();
            listView.setOnItemClickListener(new AdapterView.OnItemClickListener() {
                @Override
                public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
                    ContactDetailActivity.this.m957xcf858a1d(create, adapterView, view, i, j);
                }
            });
            ViewUtil.setDialogShowListener(create);
            create.show();
            return;
        }
        if (phones.size() == 1) {
            sendInvite(null, phones.get(0).uri);
        }
    }

    public void m957xcf858a1d(AlertDialog alertDialog, AdapterView adapterView, View view, int i, long j) {
        sendInvite(alertDialog, getContact().getPhones().get(i).uri);
    }

    private void sendInvite(AlertDialog alertDialog, String str) {
        if (alertDialog != null) {
            alertDialog.dismiss();
        }
        InviteFriendsActivity.startInviteActivity(str);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            onBackPressed();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    @Override
    public void onBackPressed() {
        save();
        super.onBackPressed();
    }

    private void initializeRingtoneWidget(ViewGroup viewGroup) {
        if (this.mRingtoneWidget == null) {
            Json.Dict dict = new Json.Dict();
            dict.put("key", ContactKeyword.RINGTONE);
            dict.put("title", AndroidUtil.getResources().getString(R.string.ringtone));
            dict.put(SoundWidget.Attributes.GLOBAL, true);
            this.mRingtoneWidget = new RingtoneWidget(dict);
            View view = new View(this);
            view.setBackgroundColor(getResources().getColor(R.color.contact_item_divider_color));
            View view2 = this.mRingtoneWidget.getView(this);
            int i = RINGTONE_WIDGET_PADDING;
            view2.setPadding(i, 0, i, 0);
            viewGroup.addView(view2);
            viewGroup.addView(view, new LinearLayout.LayoutParams(-1, DIVIDER_PADDING));
        }
    }

    private void loadRingtone() {
        this.mRingtoneWidget.load(this.mStorage);
    }

    private void save() {
        this.mRingtoneWidget.save(this.mStorage);
    }

    private Contact resolveContact(Intent intent) {
        return from(intent.getExtras());
    }

    private Contact from(Bundle bundle) {
        ContactId contactId;
        if (bundle == null) {
            LOG.error("Bundle is null");
            return null;
        }
        if (bundle.containsKey(Contact.INTENT_EXTRA_CONTACT)) {
            contactId = (ContactId) bundle.getParcelable(Contact.INTENT_EXTRA_CONTACT);
        } else {
            contactId = new StreamParty(bundle.getString("uri")).match(null).contactId;
        }
        if (contactId == null) {
            String string = bundle.getString("displayName");
            if (string == null) {
                LOG.error("Missing display name");
                return null;
            }
            return new Contact(string, bundle.getString("uri"));
        }
        Json.Dict dict = Instance.Contacts.get(contactId);
        if (dict != null) {
            return new Contact(dict);
        }
        StreamParty match = new StreamParty(bundle.getString("uri")).match(null);
        ContactId contactId2 = match.contactId;
        String str = match.displayName;
        Objects.requireNonNull(str);
        return Contact.create(contactId2, str, match.getCurrentTransportUri());
    }
}
