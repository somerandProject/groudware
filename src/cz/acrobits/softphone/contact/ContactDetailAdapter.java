package cz.acrobits.softphone.contact;

import android.content.Context;
import android.content.Intent;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.text.TextUtils;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.core.net.MailTo;
import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.app.Activity;
import cz.acrobits.contact.Contact;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.DialAction;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.libsoftphone.data.ResolvedPeerAddress;
import cz.acrobits.softphone.app.DetailActivityAdapter;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.GestureDetector;
import java.util.ArrayList;
import java.util.Iterator;

public class ContactDetailAdapter extends DetailActivityAdapter<EntryHolder> {
    public static final int TYPE_ADDRESS = 5;
    public static final int TYPE_BIRTHDAY = 6;
    public static final int TYPE_COMPANY = 4;
    public static final int TYPE_EMAIL = 1;
    public static final int TYPE_NICK_NAME = 8;
    public static final int TYPE_NOTES = 7;
    public static final int TYPE_PHONE = 2;
    public static final int TYPE_URL = 3;
    private final int mColorCode;
    private final Contact mContactData;
    private final ArrayList<ContactEntry> mEntries;
    private final ArrayList<DialAction> mItemDialActions;
    private final ArrayList<DialAction> mSmartItemDialActions;

    public ContactDetailAdapter(Context context, Contact contact) {
        super(context);
        this.mContactData = contact;
        this.mEntries = new ArrayList<>();
        this.mColorCode = Theme.getColor("@contact_detail_number_color").intValue();
        Iterator<Contact.Entry> it = contact.getPhones().iterator();
        while (it.hasNext()) {
            Contact.Entry next = it.next();
            this.mEntries.add(new ContactEntry(2, next.cUri, next.label, new ResolvedPeerAddress(next.uri).getHumanReadable()));
        }
        Iterator<Contact.Entry> it2 = contact.getEmails().iterator();
        while (it2.hasNext()) {
            Contact.Entry next2 = it2.next();
            this.mEntries.add(new ContactEntry(1, next2.cUri, next2.label));
        }
        Iterator<Contact.Entry> it3 = contact.getUrls().iterator();
        while (it3.hasNext()) {
            Contact.Entry next3 = it3.next();
            this.mEntries.add(new ContactEntry(3, next3.cUri, next3.label));
        }
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList(2);
        String company = this.mContactData.getCompany();
        String jobTitle = this.mContactData.getJobTitle();
        String nickName = this.mContactData.getNickName();
        String department = this.mContactData.getDepartment();
        if (!TextUtils.isEmpty(company) && !TextUtils.equals(company, this.mContactData.getDisplayName())) {
            arrayList.add(company);
        }
        if (!TextUtils.isEmpty(jobTitle)) {
            arrayList.add(jobTitle);
        }
        if (!TextUtils.isEmpty(department)) {
            arrayList.add(department);
        }
        if (!TextUtils.isEmpty(nickName)) {
            arrayList2.add(nickName);
        }
        if (!arrayList2.isEmpty()) {
            this.mEntries.add(new ContactEntry(8, TextUtils.join("\n", arrayList2), null));
        }
        if (!arrayList.isEmpty()) {
            this.mEntries.add(new ContactEntry(4, TextUtils.join("\n", arrayList), null));
        }
        if (!TextUtils.isEmpty(this.mContactData.getBirthday())) {
            this.mEntries.add(new ContactEntry(6, this.mContactData.getBirthday(), null));
        }
        Iterator<Contact.AddressEntry> it4 = this.mContactData.getAddress().iterator();
        while (it4.hasNext()) {
            Contact.AddressEntry next4 = it4.next();
            this.mEntries.add(new ContactEntry(5, next4.address, next4.label));
        }
        if (!TextUtils.isEmpty(this.mContactData.getNotes())) {
            this.mEntries.add(new ContactEntry(7, this.mContactData.getNotes(), null));
        }
        this.mItemDialActions = Utils.loadDialActions(SoftphoneGuiContext.instance().contactDetailDialActions);
        this.mSmartItemDialActions = Utils.loadDialActions(SoftphoneGuiContext.instance().contactDetailDialActionsSmart);
    }

    private void bindMiscHolder(ContactEntry contactEntry, EntryHolder entryHolder) {
        entryHolder.phoneNumber.setText(contactEntry.data);
        entryHolder.actionsView.setVisibility(8);
        entryHolder.flagView.setVisibility(4);
        entryHolder.itemView.setClickable(false);
        switch (contactEntry.type) {
            case 4:
                entryHolder.phoneLabel.setText(AndroidUtil.getResources().getString(R.string.contact_company));
                break;
            case 5:
                entryHolder.phoneLabel.setText(AndroidUtil.getResources().getString(R.string.contact_address, contactEntry.label));
                break;
            case 6:
                entryHolder.phoneLabel.setText(AndroidUtil.getResources().getString(R.string.contact_birthday));
                break;
            case 7:
                entryHolder.phoneLabel.setText(AndroidUtil.getResources().getString(R.string.contact_notes));
                break;
            case 8:
                entryHolder.phoneLabel.setText(AndroidUtil.getResources().getString(R.string.nickname));
                break;
        }
    }

    private void bindUriHolder(ContactEntry contactEntry, EntryHolder entryHolder) {
        Drawable smartContactDrawable;
        entryHolder.itemView.setClickable(true);
        final String str = contactEntry.data;
        int i = contactEntry.type;
        if (i == 1) {
            entryHolder.phoneNumber.setText(str);
            entryHolder.phoneLabel.setText(AndroidUtil.getResources().getString(R.string.email));
            entryHolder.flagView.setVisibility(4);
            addSingleActionView(entryHolder.actionsView, R.drawable.ic_email_white_24px, new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    ContactDetailAdapter.this.m960x27703660(str, view);
                }
            });
            return;
        }
        if (i != 2) {
            if (i != 3) {
                return;
            }
            entryHolder.phoneNumber.setText(str);
            entryHolder.phoneLabel.setText(AndroidUtil.getResources().getString(R.string.cd_website));
            entryHolder.flagView.setVisibility(4);
            addSingleActionView(entryHolder.actionsView, R.drawable.web, new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    ContactDetailAdapter.this.m961x5548d0bf(str, view);
                }
            });
            return;
        }
        entryHolder.phoneNumber.setText(contactEntry.uri);
        entryHolder.phoneLabel.setText(contactEntry.label);
        boolean z = Instance.Contacts.Smart.find(str) != null;
        if (z) {
            entryHolder.phoneNumber.setTextColor(Theme.getColorInt("@contact_smart"));
        }
        if (this.mContactData.getPhones().size() < 2) {
            entryHolder.actionsView.setVisibility(8);
        } else {
            Utils.addActionViews(entryHolder.actionsView, str, z, z ? this.mSmartItemDialActions : this.mItemDialActions, this.mInflater, R.layout.contact_detail_list_action, z ? Theme.getColorInt("@contact_smart") : this.mColorCode, "contact_detail_list");
        }
        ResolvedPeerAddress resolvedPeerAddress = new ResolvedPeerAddress(str);
        if (!resolvedPeerAddress.isCountryResolved() || (smartContactDrawable = Utils.getSmartContactDrawable(resolvedPeerAddress.getCountryOlympicCode())) == null) {
            return;
        }
        entryHolder.flagView.setImageDrawable(smartContactDrawable);
        entryHolder.flagView.setVisibility(0);
    }

    public void m960x27703660(String str, View view) {
        sendEmail(str);
    }

    public void m961x5548d0bf(String str, View view) {
        openUrl(str);
    }

    private void addSingleActionView(LinearLayout linearLayout, int i, View.OnClickListener onClickListener) {
        if (linearLayout.getChildCount() == 0) {
            this.mInflater.inflate(R.layout.contact_detail_list_action, linearLayout);
        }
        ImageView imageView = (ImageView) linearLayout.getChildAt(0);
        imageView.setVisibility(0);
        Drawable drawable = AndroidUtil.getDrawable(i);
        imageView.setImageDrawable(drawable);
        DrawableUtil.setDrawableColor(drawable, this.mColorCode);
        imageView.setOnClickListener(onClickListener);
        for (int i2 = 1; i2 < linearLayout.getChildCount(); i2++) {
            linearLayout.getChildAt(i2).setVisibility(8);
        }
    }

    public void performAction(ContactEntry contactEntry, DialActionSet dialActionSet) {
        if (contactEntry == null) {
            return;
        }
        int i = contactEntry.type;
        if (i == 1) {
            sendEmail(contactEntry.data);
            return;
        }
        if (i == 2) {
            Utils.performCallAction(contactEntry.uri, dialActionSet, "contact_detail", (Json.Dict) null);
        } else if (i == 3) {
            openUrl(contactEntry.data);
        } else {
            if (i != 5) {
                return;
            }
            openAddress(contactEntry.data);
        }
    }

    private void performCallActionForNumber(DialAction dialAction, ContactEntry contactEntry) {
        if (contactEntry == null || !isUriType(contactEntry)) {
            return;
        }
        performAction(contactEntry, DialActionSet.dialActionSetForDialAction(dialAction));
    }

    private void sendEmail(String str) {
        if (str == null) {
            return;
        }
        Intent intent = new Intent("android.intent.action.SENDTO");
        intent.setData(Uri.parse(MailTo.MAILTO_SCHEME));
        intent.putExtra("android.intent.extra.EMAIL", new String[]{str});
        Context context = AndroidUtil.getContext();
        if (intent.resolveActivity(context.getPackageManager()) != null) {
            context.startActivity(intent);
        }
    }

    public void openUrl(String str) {
        if (str == null) {
            return;
        }
        if (str.indexOf(58) < 0) {
            str = "http://" + str;
        }
        Intent intent = new Intent(Activity.ACTION_VIEW, Uri.parse(str));
        Context context = AndroidUtil.getContext();
        if (intent.resolveActivity(context.getPackageManager()) != null) {
            context.startActivity(intent);
        }
    }

    public void openAddress(String str) {
        if (str == null) {
            return;
        }
        Intent intent = new Intent(Activity.ACTION_VIEW, Uri.parse("geo:0,0?q=" + str));
        Context context = AndroidUtil.getContext();
        if (intent.resolveActivity(context.getPackageManager()) != null) {
            context.startActivity(intent);
        }
    }

    @Override
    public EntryHolder onCreateEntryViewHolder(ViewGroup viewGroup) {
        return new EntryHolder(this.mInflater.inflate(R.layout.contact_detail_row, viewGroup, false));
    }

    @Override
    public void onBindEntryViewHolder(EntryHolder entryHolder, int i) {
        ContactEntry contactEntry = this.mEntries.get(i);
        entryHolder.entry = contactEntry;
        if (isUriType(contactEntry)) {
            bindUriHolder(contactEntry, entryHolder);
        } else {
            bindMiscHolder(contactEntry, entryHolder);
        }
        boolean z = true;
        boolean z2 = i > 0 && i < this.mEntries.size() + (-2) && this.mEntries.get(i + 1).type != contactEntry.type;
        if (i != 0 && this.mEntries.get(i - 1).type == contactEntry.type) {
            z = false;
        }
        entryHolder.topDivider.setVisibility(z ? 0 : 8);
        entryHolder.bottomDivider.setVisibility(z2 ? 0 : 8);
    }

    @Override
    protected int getEntriesCount() {
        return this.mEntries.size();
    }

    private boolean isUriType(ContactEntry contactEntry) {
        int i = contactEntry.type;
        return i == 1 || i == 2 || i == 3;
    }

    public static class ContactEntry {
        public String data;
        private final String label;
        public int type;
        private final String uri;

        public ContactEntry(int i, String str, String str2) {
            this.type = i;
            this.data = str;
            this.label = str2;
            this.uri = "";
        }

        public ContactEntry(int i, String str, String str2, String str3) {
            this.type = i;
            this.data = str;
            this.label = str2;
            this.uri = str3;
        }
    }

    public class EntryHolder extends RecyclerView.ViewHolder {
        LinearLayout actionsView;
        View bottomDivider;
        ContactEntry entry;
        ImageView flagView;
        TextView phoneLabel;
        TextView phoneNumber;
        View topDivider;

        public EntryHolder(View view) {
            super(view);
            this.phoneNumber = (TextView) view.findViewById(R.id.txt_phone);
            this.phoneLabel = (TextView) view.findViewById(R.id.txt_label);
            this.flagView = (ImageView) view.findViewById(R.id.flag);
            this.topDivider = view.findViewById(R.id.top_divider);
            this.bottomDivider = view.findViewById(R.id.bottom_divider);
            this.actionsView = (LinearLayout) view.findViewById(R.id.contact_actions);
            new GestureDetector("Contact detail", new GestureDetector.GestureListener() {
                @Override
                public void onClick(View view2) {
                    ContactDetailAdapter.this.performAction(EntryHolder.this.entry, DialActionSet.dialActionSetForSingleTap());
                }

                @Override
                public void onDoubleClick(View view2) {
                    ContactDetailAdapter.this.performAction(EntryHolder.this.entry, DialActionSet.dialActionSetForDoubleTap());
                }

                @Override
                public boolean onLongClick(View view2) {
                    ContactDetailAdapter.this.performAction(EntryHolder.this.entry, DialActionSet.dialActionSetForLongPress());
                    return true;
                }
            }).setToView(view);
        }
    }
}
