package cz.acrobits.softphone.message;

import android.graphics.Bitmap;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.contact.Contact;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.ResolvedPeerAddress;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.softphone.contact.ContactDetailActivity;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.theme.Theme;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

public class PeopleOptionsAdapter extends RecyclerView.Adapter<ContactViewHolder> {
    private final ImageLoader mImageLoader;
    private final LayoutInflater mInflater;
    private final List<StreamParty> mStreamParties = new ArrayList();

    public PeopleOptionsAdapter(LayoutInflater layoutInflater, ImageLoader imageLoader) {
        this.mInflater = layoutInflater;
        this.mImageLoader = imageLoader;
    }

    public void setStreamParties(List<StreamParty> list) {
        this.mStreamParties.clear();
        this.mStreamParties.addAll(list);
        notifyDataSetChanged();
    }

    protected static class ContactViewHolder extends RecyclerView.ViewHolder {
        public ImageView contactIcon;
        public TextView contactName;
        public TextView contactPhoneNumber;
        public RelativeLayout contactRow;
        private final TextView mAdminView;

        public ContactViewHolder(View view) {
            super(view);
            this.contactName = (TextView) view.findViewById(R.id.contact_name);
            this.contactPhoneNumber = (TextView) view.findViewById(R.id.contact_number);
            this.contactIcon = (ImageView) view.findViewById(R.id.contact_icon);
            this.contactRow = (RelativeLayout) view.findViewById(R.id.contact_row);
            this.mAdminView = (TextView) view.findViewById(R.id.admin_view);
        }
    }

    @Override
    public ContactViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new ContactViewHolder(this.mInflater.inflate(R.layout.people_options_row, viewGroup, false));
    }

    @Override
    public void onBindViewHolder(final ContactViewHolder contactViewHolder, int i) {
        final StreamParty streamParty = this.mStreamParties.get(i);
        String humanReadable = new ResolvedPeerAddress(streamParty.getCurrentTransportUri()).getHumanReadable();
        contactViewHolder.mAdminView.setVisibility(MessageUtil.isAdminOfGroup(streamParty) ? 0 : 8);
        contactViewHolder.contactPhoneNumber.setText(humanReadable);
        contactViewHolder.contactName.setText(streamParty.displayName);
        this.mImageLoader.loadStreamPartyAvatar(streamParty, false, new ImageLoader.BitmapLoadListener() {
            @Override
            public final void onBitmapLoadFinished(Bitmap bitmap) {
                contactViewHolder.contactIcon.setImageDrawable(DrawableUtil.applyAvatarFunctions(StreamParty.this, bitmap));
            }
        });
        if (isSmart(streamParty)) {
            contactViewHolder.contactName.setTextColor(Theme.getColorInt("@contact_smart"));
        } else {
            contactViewHolder.contactName.setTextColor(AndroidUtil.getColor(R.color.contact_text_color));
        }
        contactViewHolder.contactRow.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                PeopleOptionsAdapter.this.m1133x2677350e(contactViewHolder, view);
            }
        });
    }

    public void m1133x2677350e(ContactViewHolder contactViewHolder, View view) {
        viewContactDetail(contactViewHolder.getAdapterPosition());
    }

    private void viewContactDetail(int i) {
        StreamParty streamParty = this.mStreamParties.get(i);
        if (streamParty == null) {
            return;
        }
        ContactDetailActivity.startContactDetailActivity(streamParty);
    }

    @Override
    public int getItemCount() {
        return this.mStreamParties.size();
    }

    private boolean isSmart(StreamParty streamParty) {
        if (streamParty.contactId == null) {
            return isSmart(streamParty.getCurrentTransportUri());
        }
        ArrayList<Contact.Entry> phones = Contact.create(streamParty.contactId, streamParty.displayName, streamParty.getCurrentTransportUri()).getPhones();
        if (phones == null || phones.isEmpty()) {
            return false;
        }
        Iterator<Contact.Entry> it = phones.iterator();
        while (it.hasNext()) {
            if (isSmart(it.next().cUri)) {
                return true;
            }
        }
        return false;
    }

    private boolean isSmart(String str) {
        return Instance.Contacts.Smart.find(str) != null;
    }
}
