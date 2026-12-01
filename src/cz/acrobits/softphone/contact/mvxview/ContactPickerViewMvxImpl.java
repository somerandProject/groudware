package cz.acrobits.softphone.contact.mvxview;

import android.graphics.Bitmap;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.PopupMenu;
import android.widget.TextView;
import androidx.appcompat.widget.SearchView;
import androidx.appcompat.widget.Toolbar;
import androidx.core.view.MenuItemCompat;
import androidx.lifecycle.Lifecycle;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.contact.Contact;
import cz.acrobits.contact.ContactFilter;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.softphone.contact.ContactAdapter;
import cz.acrobits.softphone.contact.ContactListView;
import cz.acrobits.softphone.contact.ContactLoader;
import cz.acrobits.softphone.contact.ContactPickerFilters;
import cz.acrobits.softphone.contact.ContactsFragment$$ExternalSyntheticLambda8;
import cz.acrobits.softphone.contact.mvxview.ContactPickerViewMvx;
import cz.acrobits.softphone.contact.mvxview.ContactPickerViewMvxImpl;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.message.data.Participant;
import cz.acrobits.util.ViewUtil;
import java.util.Iterator;

public class ContactPickerViewMvxImpl extends BaseObservableViewMvx<ContactPickerViewMvx.Listener> implements ContactPickerViewMvx, ContactAdapter.OnContactClicked, SearchView.OnQueryTextListener {
    private final TextView mContactFilter;
    private final LayoutInflater mInflater;
    private MenuItem mMenuItemAdd;
    private MenuItem mMenuItemDone;
    private final RecyclerView mParticipantRecyclerView;
    private final ParticipantPickerAdapter mParticipantsAdapter;
    private ContactPickerViewMvx.ParticipantList mParticipantsList;
    private SearchView mSearchView;
    private final Toolbar mToolbar;

    @Override
    public boolean onQueryTextSubmit(String str) {
        return false;
    }

    public ContactPickerViewMvxImpl(LayoutInflater layoutInflater, Lifecycle lifecycle, ImageLoader imageLoader, ContactLoader contactLoader, final ContactPickerFilters contactPickerFilters) {
        this.mInflater = layoutInflater;
        setRootView(layoutInflater.inflate(R.layout.contact_picker, (ViewGroup) null));
        TextView textView = (TextView) findViewById(R.id.button_contact_filter);
        this.mContactFilter = textView;
        Toolbar toolbar = (Toolbar) findViewById(cz.acrobits.gui.R.id.toolbar);
        this.mToolbar = toolbar;
        toolbar.setTitle(AndroidUtil.getResources().getString(R.string.contact_pick));
        ContactListView contactListView = (ContactListView) findViewById(R.id.contactListView);
        ContactAdapter contactAdapter = new ContactAdapter(getContext(), lifecycle, imageLoader, contactLoader);
        contactLoader.setListener(new ContactsFragment$$ExternalSyntheticLambda8(contactAdapter));
        contactAdapter.setShowActions(false);
        contactAdapter.setOnContactClicked(this);
        contactListView.setAdapter(contactAdapter);
        ContactFilter guiFilter = contactLoader.getGuiFilter();
        if (contactPickerFilters.isMultipleContactSources()) {
            textView.setVisibility(0);
            textView.setText(guiFilter.getLabel());
            textView.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    ContactPickerViewMvxImpl.this.m991xb2af62b1(contactPickerFilters, view);
                }
            });
        } else {
            textView.setVisibility(8);
        }
        RecyclerView recyclerView = (RecyclerView) findViewById(R.id.participants_list_view);
        this.mParticipantRecyclerView = recyclerView;
        recyclerView.setHasFixedSize(true);
        LinearLayoutManager linearLayoutManager = new LinearLayoutManager(getContext());
        linearLayoutManager.setOrientation(0);
        recyclerView.setLayoutManager(linearLayoutManager);
        ParticipantPickerAdapter participantPickerAdapter = new ParticipantPickerAdapter(imageLoader);
        this.mParticipantsAdapter = participantPickerAdapter;
        recyclerView.setAdapter(participantPickerAdapter);
        ContactPickerViewMvx.ParticipantList participantList = this.mParticipantsList;
        recyclerView.setVisibility((participantList == null || participantList.getCount() <= 0) ? 8 : 0);
    }

    public void m991xb2af62b1(final ContactPickerFilters contactPickerFilters, View view) {
        PopupMenu popupMenu = new PopupMenu(getContext(), view);
        contactPickerFilters.populateMenu(popupMenu.getMenu());
        ViewUtil.API.applyFontToMenu(popupMenu.getMenu(), true);
        popupMenu.setOnMenuItemClickListener(new PopupMenu.OnMenuItemClickListener() {
            @Override
            public final boolean onMenuItemClick(MenuItem menuItem) {
                return ContactPickerViewMvxImpl.this.m990x344e5ed2(contactPickerFilters, menuItem);
            }
        });
        popupMenu.show();
    }

    public boolean m990x344e5ed2(ContactPickerFilters contactPickerFilters, MenuItem menuItem) {
        onContactFilterSelected(contactPickerFilters.filterFromMenuItemId(menuItem.getItemId()));
        this.mContactFilter.setText(menuItem.toString());
        return true;
    }

    private void onContactFilterSelected(ContactFilter contactFilter) {
        Iterator<ContactPickerViewMvx.Listener> it = getListeners().iterator();
        while (it.hasNext()) {
            it.next().onContactFilterSelected(contactFilter);
        }
    }

    @Override
    public void onContactClicked(Contact contact, ContactAdapter.ClickType clickType) {
        Iterator<ContactPickerViewMvx.Listener> it = getListeners().iterator();
        while (it.hasNext()) {
            it.next().onContactClicked(contact);
        }
    }

    public void onDeleteParticipantClicked(Participant participant) {
        Iterator<ContactPickerViewMvx.Listener> it = getListeners().iterator();
        while (it.hasNext()) {
            it.next().onDeleteParticipantClicked(participant);
        }
    }

    private void onBackPressed() {
        Iterator<ContactPickerViewMvx.Listener> it = getListeners().iterator();
        while (it.hasNext()) {
            it.next().onBackPressed();
        }
    }

    private void onDoneClicked() {
        Iterator<ContactPickerViewMvx.Listener> it = getListeners().iterator();
        while (it.hasNext()) {
            it.next().onDoneClicked();
        }
    }

    @Override
    public Toolbar getSupportActionBar() {
        return this.mToolbar;
    }

    @Override
    public void setTitle(String str) {
        this.mToolbar.setTitle(str);
    }

    @Override
    public boolean onCreateOptionsMenu(MenuInflater menuInflater, Menu menu) {
        menuInflater.inflate(cz.acrobits.gui.R.menu.search_menu, menu);
        SearchView searchView = (SearchView) MenuItemCompat.getActionView(menu.findItem(cz.acrobits.gui.R.id.menu_item_search));
        this.mSearchView = searchView;
        searchView.setOnQueryTextListener(this);
        boolean z = false;
        this.mSearchView.setSubmitButtonEnabled(false);
        this.mSearchView.setQueryHint(AndroidUtil.getResources().getString(cz.acrobits.gui.R.string.search));
        TextView textView = (TextView) this.mSearchView.findViewById(cz.acrobits.gui.R.id.search_src_text);
        if (textView != null) {
            textView.setTextColor(-1);
            textView.setHintTextColor(-1);
        }
        this.mMenuItemDone = menu.findItem(R.id.menu_action_done);
        this.mMenuItemAdd = menu.findItem(R.id.menu_action_add);
        MenuItem menuItem = this.mMenuItemDone;
        ContactPickerViewMvx.ParticipantList participantList = this.mParticipantsList;
        if (participantList != null && participantList.getCount() > 0) {
            z = true;
        }
        menuItem.setVisible(z);
        return true;
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        int itemId = menuItem.getItemId();
        if (itemId == 16908332) {
            onBackPressed();
            return true;
        }
        if (itemId == R.id.menu_action_done) {
            onDoneClicked();
            return true;
        }
        if (itemId != R.id.menu_action_add) {
            return false;
        }
        onContactClicked(Contact.create(this.mSearchView.getQuery().toString()), ContactAdapter.ClickType.SingleTapConfirmed);
        this.mSearchView.setQuery("", false);
        return true;
    }

    @Override
    public void onParticipantsChanged(ContactPickerViewMvx.ParticipantList participantList) {
        this.mParticipantsList = participantList;
        this.mParticipantsAdapter.notifyDataSetChanged();
        this.mParticipantRecyclerView.setVisibility(this.mParticipantsList.getCount() > 0 ? 0 : 8);
        MenuItem menuItem = this.mMenuItemDone;
        if (menuItem != null) {
            menuItem.setVisible(this.mParticipantsList.getCount() > 0);
        }
    }

    @Override
    public boolean onQueryTextChange(String str) {
        Iterator<ContactPickerViewMvx.Listener> it = getListeners().iterator();
        while (it.hasNext()) {
            it.next().onSearchQueryChanged(str);
        }
        this.mMenuItemAdd.setVisible((this.mParticipantsList == null || TextUtils.isEmpty(str)) ? false : true);
        return true;
    }

    public class ParticipantPickerAdapter extends RecyclerView.Adapter<ViewHolder> {
        private final ImageLoader mImageLoader;

        public ParticipantPickerAdapter(ImageLoader imageLoader) {
            this.mImageLoader = imageLoader;
        }

        @Override
        public ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
            return new ViewHolder(ContactPickerViewMvxImpl.this.mInflater.inflate(R.layout.participant_picker_view, viewGroup, false));
        }

        @Override
        public void onBindViewHolder(final ViewHolder viewHolder, int i) {
            final Participant participant = ContactPickerViewMvxImpl.this.mParticipantsList.getParticipant(i);
            this.mImageLoader.loadContactAvatar(participant.getContact().getContactId(), false, new ImageLoader.BitmapLoadListener() {
                @Override
                public final void onBitmapLoadFinished(Bitmap bitmap) {
                    ContactPickerViewMvxImpl.ParticipantPickerAdapter.lambda$onBindViewHolder$0(ContactPickerViewMvxImpl.ParticipantPickerAdapter.ViewHolder.this, participant, bitmap);
                }
            });
            viewHolder.mDelParticipantView.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    ContactPickerViewMvxImpl.ParticipantPickerAdapter.this.m992xb3211ee8(participant, view);
                }
            });
            viewHolder.mParticipantName.setText(participant.getContact().getDisplayName());
        }

        static void lambda$onBindViewHolder$0(ViewHolder viewHolder, Participant participant, Bitmap bitmap) {
            if (bitmap != null) {
                viewHolder.mParticipantView.setImageBitmap(bitmap);
            } else {
                viewHolder.mParticipantView.setImageDrawable(DrawableUtil.getDefaultAvatarForContact(participant.getContact()));
            }
        }

        public void m992xb3211ee8(Participant participant, View view) {
            ContactPickerViewMvxImpl.this.onDeleteParticipantClicked(participant);
        }

        @Override
        public int getItemCount() {
            if (ContactPickerViewMvxImpl.this.mParticipantsList == null) {
                return 0;
            }
            return ContactPickerViewMvxImpl.this.mParticipantsList.getCount();
        }

        class ViewHolder extends RecyclerView.ViewHolder {
            ImageView mDelParticipantView;
            TextView mParticipantName;
            ImageView mParticipantView;

            public ViewHolder(View view) {
                super(view);
                this.mDelParticipantView = (ImageView) view.findViewById(R.id.delete_participant);
                this.mParticipantView = (ImageView) view.findViewById(R.id.participant_view);
                this.mParticipantName = (TextView) view.findViewById(R.id.participant_name);
            }
        }
    }
}
