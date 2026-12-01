package cz.acrobits.softphone.contact;

import android.content.Context;
import android.content.DialogInterface;
import android.graphics.drawable.Drawable;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.PopupMenu;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.appcompat.app.AlertDialog;
import androidx.core.graphics.drawable.DrawableCompat;
import androidx.fragment.app.FragmentActivity;
import com.google.android.material.floatingactionbutton.FloatingActionButton;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.contact.Contact;
import cz.acrobits.contact.ContactFilter;
import cz.acrobits.contact.ContactFilterHelper;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.contacts.ContactSourceState;
import cz.acrobits.libsoftphone.contacts.LoginState;
import cz.acrobits.libsoftphone.internal.ContactsUtil;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.app.HomeActivity$$ExternalSyntheticLambda7;
import cz.acrobits.softphone.app.HomeFragment;
import cz.acrobits.softphone.contact.ContactAdapter;
import cz.acrobits.softphone.contact.ContactListView;
import cz.acrobits.softphone.contact.ContactLoader;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.Permissions;
import cz.acrobits.util.ViewUtil;
import java.util.ArrayList;
import java.util.List;
import java.util.Objects;

public class ContactsFragment extends HomeFragment implements Listeners.OnContactsChanged, Listeners.OnContactSourceStateChanged, Listeners.OnContactSourceLoginStateChanged, GuiContext.OnKeyChanged {
    private static final Log LOG = new Log(ContactsFragment.class);
    private ContactAdapter mAdapter;
    private TextView mContactFilterView;
    private ContactListView mContactListView;
    private ContactLoader mContactLoader;
    private TextView mLoginBtnView;
    private TextView mLoginDescView;
    private RelativeLayout mLoginStatusView;
    private FrameLayout mLoginTextFrameView;
    private TextView mLogoutBtnView;
    private FrameLayout mLogoutStatusView;
    private FloatingActionButton mNewContact;
    private LinearLayout mProgressBarFrameView;
    private TextView mProgressBarTextView;
    private boolean mNeedContactPermission = true;
    private String mQueryString = "";

    @Override
    protected int getSoftInputMode() {
        return 16;
    }

    @Override
    public void onCreate(Bundle bundle) {
        ContactLoader contactLoader;
        super.onCreate(bundle);
        SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
        instance.register(this, instance.contactSortOrder, instance.showContactsWithoutNumber, instance.showContactsPhotoList, instance.contactSources, instance.contactListDialActions, instance.contactListDialActionsSmart);
        this.mNeedContactPermission = ContactFilterHelper.isAddressBookEnabled() && !Permissions.CONTACT.isGranted();
        Context requireContext = requireContext();
        if (instance.showContactsWithoutNumber.get().booleanValue()) {
            contactLoader = new ContactLoader(ContactFilterHelper.getCurrentContactFilter(), new ContactLoader.ContentFilter[0]);
        } else {
            contactLoader = new ContactLoader(ContactFilterHelper.getCurrentContactFilter(), ContactLoader.ContentFilter.HasPhoneNumber);
        }
        this.mContactLoader = contactLoader;
        ContactAdapter contactAdapter = new ContactAdapter(requireContext, getLifecycle(), ImageLoader.CC.create(requireContext), this.mContactLoader);
        this.mAdapter = contactAdapter;
        contactAdapter.setOnContactClicked(new ContactAdapter.OnContactClicked() {
            @Override
            public final void onContactClicked(Contact contact, ContactAdapter.ClickType clickType) {
                ContactsFragment.lambda$onCreate$0(contact, clickType);
            }
        });
        ContactLoader contactLoader2 = this.mContactLoader;
        ContactAdapter contactAdapter2 = this.mAdapter;
        Objects.requireNonNull(contactAdapter2);
        contactLoader2.setListener(new ContactsFragment$$ExternalSyntheticLambda8(contactAdapter2));
    }

    static void lambda$onCreate$0(Contact contact, ContactAdapter.ClickType clickType) {
        if (contact.getContactId() == null) {
            return;
        }
        ContactDetailActivity.startContactDetailActivity(contact.getContactId());
    }

    @Override
    public void onResume() {
        super.onResume();
        updateLoginStatus();
    }

    private void updateViewDrawable(TextView textView, String str, int i) {
        Drawable drawable = Theme.getDrawable(str);
        DrawableCompat.setTint(drawable, i);
        textView.setCompoundDrawablesWithIntrinsicBounds(drawable, (Drawable) null, (Drawable) null, (Drawable) null);
    }

    private void updateLoginStatus() {
        updateLoginStatus(ContactFilterHelper.getCurrentContactFilter().getUnderlyingContactSource());
    }

    private void updateLoginStatus(ContactSource contactSource) {
        LoginState loginState = contactSource != null ? ContactsUtil.getLoginState(contactSource) : LoginState.Undetermined;
        showContactsList(loginState == LoginState.LoggedIn || loginState == LoginState.Undetermined);
        int i = AnonymousClass2.$SwitchMap$cz$acrobits$libsoftphone$contacts$LoginState[loginState.ordinal()];
        if (i == 1) {
            showLoginStatus(contactSource);
            return;
        }
        if (i == 2) {
            showLoggingInStatus(contactSource);
        } else if (i == 3) {
            showLogoutStatus();
        } else {
            hideLoginLogoutStatus();
        }
    }

    private void showLoginStatus(ContactSource contactSource) {
        this.mLogoutStatusView.setVisibility(8);
        this.mLoginStatusView.setVisibility(0);
        this.mLoginTextFrameView.setVisibility(0);
        this.mLoginDescView.setText(getString(R.string.source_sign_in_desc, contactSource.getLabel()));
    }

    private void showLoggingInStatus(ContactSource contactSource) {
        this.mLogoutStatusView.setVisibility(8);
        this.mLoginStatusView.setVisibility(0);
        this.mLoginTextFrameView.setVisibility(8);
        this.mLoginDescView.setText(getString(R.string.source_signing_in_msg, contactSource.getLabel()));
    }

    private void hideLoginLogoutStatus() {
        this.mLoginStatusView.setVisibility(8);
        this.mLogoutStatusView.setVisibility(8);
    }

    private void enableLogoutStatus() {
        setLoginButtonState(this.mLogoutBtnView, true);
        this.mLogoutStatusView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ContactsFragment.this.m975x612c66(view);
            }
        });
    }

    public void m975x612c66(View view) {
        confirmLogout();
    }

    private void disableLogoutStatus() {
        setLoginButtonState(this.mLogoutBtnView, false);
        this.mLogoutStatusView.setOnClickListener(null);
    }

    private void enableLoginStatus() {
        setLoginButtonState(this.mLoginBtnView, true);
        this.mLoginTextFrameView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ContactsFragment.this.m974x1d7bdbc6(view);
            }
        });
    }

    public void m974x1d7bdbc6(View view) {
        onLoginClicked();
    }

    private void disableLoginStatus() {
        setLoginButtonState(this.mLoginBtnView, false);
        this.mLoginTextFrameView.setOnClickListener(null);
    }

    private void setLoginButtonState(TextView textView, boolean z) {
        ((FrameLayout) textView.getParent()).setBackgroundColor(getLoginButtonBackgroundColor(z));
        textView.setBackgroundColor(getLoginButtonBackgroundColor(z));
        textView.setTextColor(getLoginButtonTextColor(z));
        updateViewDrawable(textView, "@ic_logout", getLoginButtonTextColor(z));
    }

    private int getLoginButtonBackgroundColor(boolean z) {
        return AndroidUtil.getColor(z ? R.color.contacts_source_login_btn_color : R.color.contacts_source_login_btn_disabled_color);
    }

    private int getLoginButtonTextColor(boolean z) {
        return AndroidUtil.getColor(z ? R.color.contacts_source_login_text_color : R.color.contacts_source_login_text_disabled_color);
    }

    private void showLogoutStatus() {
        this.mLoginStatusView.setVisibility(8);
        this.mLogoutStatusView.setVisibility(0);
    }

    private void showContactsList(boolean z) {
        this.mContactListView.setVisibility(z ? 0 : 8);
    }

    private void showProgressBar(ContactSource contactSource) {
        this.mProgressBarFrameView.setVisibility(0);
        this.mProgressBarTextView.setText(getString(R.string.loading));
    }

    private void hideProgressBar() {
        this.mProgressBarFrameView.setVisibility(8);
    }

    private void onLoginClicked() {
        onLoginClicked(ContactFilterHelper.getCurrentContactFilter().getUnderlyingContactSource());
    }

    private void onLoginClicked(ContactSource contactSource) {
        ContactsUtil.logIn(contactSource);
    }

    private void confirmLogout() {
        final ContactSource underlyingContactSource = ContactFilterHelper.getCurrentContactFilter().getUnderlyingContactSource();
        AlertDialog create = new AlertDialog.Builder(getActivity()).setTitle(cz.acrobits.gui.R.string.source_sign_out).setMessage(cz.acrobits.gui.R.string.source_sign_out_msg).setPositiveButton(android.R.string.ok, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                ContactsFragment.lambda$confirmLogout$3(ContactSource.this, dialogInterface, i);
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

    static void lambda$confirmLogout$3(ContactSource contactSource, DialogInterface dialogInterface, int i) {
        ContactsUtil.logOut(contactSource);
        dialogInterface.dismiss();
    }

    private void setUpContactSource() {
        if (getHomeActionBarAdapter() == null) {
            return;
        }
        ContactFilter currentContactFilter = ContactFilterHelper.getCurrentContactFilter();
        updateLoginStatus(currentContactFilter.getUnderlyingContactSource());
        updateNewContactButton(currentContactFilter);
        onContactFilterSelection(currentContactFilter);
    }

    private void setupContactFilterView() {
        TextView contactFilter = getHomeActionBarAdapter().getContactFilter();
        this.mContactFilterView = contactFilter;
        if (contactFilter == null) {
            return;
        }
        contactFilter.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ContactsFragment.this.m979x79f0420(view);
            }
        });
        updateContactFilterView(ContactFilterHelper.getCurrentContactFilter());
    }

    public void m979x79f0420(View view) {
        if (ContactFilterHelper.isMultipleContactSources()) {
            PopupMenu popupMenu = new PopupMenu(getActivity(), view);
            ContactFilterHelper.populateMenu(popupMenu.getMenu());
            ViewUtil.API.applyFontToMenu(popupMenu.getMenu(), true);
            popupMenu.setOnMenuItemClickListener(new PopupMenu.OnMenuItemClickListener() {
                @Override
                public final boolean onMenuItemClick(MenuItem menuItem) {
                    return ContactsFragment.this.m978xcdd46241(menuItem);
                }
            });
            popupMenu.show();
        }
    }

    public boolean m978xcdd46241(MenuItem menuItem) {
        ContactFilter filterFromMenuItemId = ContactFilterHelper.filterFromMenuItemId(menuItem.getItemId());
        onContactFilterSelection(filterFromMenuItemId);
        this.mContactFilterView.setText(menuItem.toString());
        updateNewContactButton(filterFromMenuItemId);
        updateLoginStatus(filterFromMenuItemId.getUnderlyingContactSource());
        return true;
    }

    private void updateContactFilterView(ContactFilter contactFilter) {
        if (this.mContactFilterView == null) {
            return;
        }
        if (ContactFilterHelper.isMultipleContactSources()) {
            this.mContactFilterView.setVisibility(isSelected() ? 0 : 8);
            this.mContactFilterView.setText(contactFilter.getLabel());
        } else {
            this.mContactFilterView.setVisibility(8);
        }
    }

    @Override
    public void onDestroy() {
        if (Instance.preferences != null) {
            GuiContext.instance().unregister(this);
        }
        super.onDestroy();
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        FrameLayout frameLayout = (FrameLayout) layoutInflater.inflate(R.layout.fragment_contacts, viewGroup, false);
        this.mContactListView = (ContactListView) frameLayout.findViewById(R.id.contactListView);
        this.mNewContact = (FloatingActionButton) frameLayout.findViewById(R.id.action_button);
        this.mProgressBarFrameView = (LinearLayout) frameLayout.findViewById(R.id.contacts_progress_bar);
        this.mProgressBarTextView = (TextView) frameLayout.findViewById(R.id.contacts_progress_bar_msg);
        RelativeLayout relativeLayout = (RelativeLayout) layoutInflater.inflate(R.layout.contact_login_status, (ViewGroup) frameLayout, false);
        this.mLoginStatusView = relativeLayout;
        this.mLoginTextFrameView = (FrameLayout) relativeLayout.findViewById(R.id.login_text_frame);
        this.mLoginDescView = (TextView) this.mLoginStatusView.findViewById(R.id.login_desc);
        this.mLoginBtnView = (TextView) this.mLoginStatusView.findViewById(R.id.login_text);
        FrameLayout frameLayout2 = (FrameLayout) layoutInflater.inflate(R.layout.contact_logout_status, this.mContactListView.getContactListView(), false);
        this.mLogoutStatusView = frameLayout2;
        this.mLogoutBtnView = (TextView) frameLayout2.findViewById(R.id.logout_text);
        frameLayout.addView(this.mLoginStatusView);
        this.mContactListView.getContactListView().addFooterView(this.mLogoutStatusView);
        if (Permissions.CONTACT.isGranted() && ContactFilterHelper.isAddressBookEnabled() && ContactIntentHelper.canAddNewContact(requireContext())) {
            this.mNewContact.show();
        } else {
            this.mNewContact.hide();
        }
        this.mNewContact.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ContactsFragment.this.m977xaa768a3f(view);
            }
        });
        this.mContactListView.setAdapter(this.mAdapter);
        this.mContactListView.enableSwipeRefresh();
        this.mContactListView.setListener(new ContactListView.Listener() {
            @Override
            public void onRefresh() {
                ContactsFragment.this.syncSelectedContactSource();
            }

            @Override
            public void onReload() {
                ContactsFragment.this.syncSelectedContactSource();
            }
        });
        enableLoginStatus();
        enableLogoutStatus();
        setupContactFilterView();
        return frameLayout;
    }

    public void m977xaa768a3f(View view) {
        onAddNewContactClicked();
    }

    @Override
    public void updateQueryString(String str) {
        if ((ContactFilterHelper.getCurrentContactFilter() == ContactFilter.ADDRESS_BOOK && this.mNeedContactPermission) || this.mContactListView == null || this.mQueryString.equals(str)) {
            return;
        }
        this.mContactLoader.searchContacts(str, 100);
        this.mQueryString = str;
    }

    @Override
    public void onContactsChanged(ContactSource contactSource) {
        if (this.mContactListView != null) {
            this.mContactLoader.reloadContacts();
        }
    }

    @Override
    public void onContactSourceLoginStateChanged(ContactSource contactSource) {
        updateLoginStatus(contactSource);
    }

    private void updateNewContactButton(ContactFilter contactFilter) {
        if (Permissions.CONTACT.isGranted() && ContactFilterHelper.isAddressBookEnabled() && contactFilter == ContactFilter.ADDRESS_BOOK) {
            this.mNewContact.show();
        } else {
            this.mNewContact.hide();
        }
    }

    static class AnonymousClass2 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSourceState;
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$contacts$LoginState;

        static {
            int[] iArr = new int[ContactSourceState.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSourceState = iArr;
            try {
                iArr[ContactSourceState.QueryPending.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSourceState[ContactSourceState.Idle.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSourceState[ContactSourceState.Error.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSourceState[ContactSourceState.Initial.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSourceState[ContactSourceState.Invalid.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            int[] iArr2 = new int[LoginState.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$contacts$LoginState = iArr2;
            try {
                iArr2[LoginState.LoggedOut.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$contacts$LoginState[LoginState.LoggingIn.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$contacts$LoginState[LoginState.LoggedIn.ordinal()] = 3;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    @Override
    public void onContactSourceStateChanged(ContactSource contactSource) {
        int i = AnonymousClass2.$SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSourceState[Instance.Contacts.getContactSourceState(contactSource).ordinal()];
        if (i == 1) {
            showProgressBar(contactSource);
            disableLogoutStatus();
        } else if (i == 2 || i == 3) {
            hideProgressBar();
            enableLogoutStatus();
        }
    }

    @Override
    public void onKeyChanged(Preferences.Key<?> key) {
        SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
        if (key.equals(instance.contactSources)) {
            this.mNeedContactPermission = ContactFilterHelper.isAddressBookEnabled() && !Permissions.CONTACT.isGranted();
            setUpContactSource();
        }
        if (key.equals(instance.showContactsWithoutNumber)) {
            this.mContactLoader.setContentFilter(instance.showContactsWithoutNumber.get().booleanValue() ? new ContactLoader.ContentFilter[0] : new ContactLoader.ContentFilter[]{ContactLoader.ContentFilter.HasPhoneNumber});
        } else {
            if (key.equals(instance.showContactsPhotoList)) {
                this.mAdapter.setShowContactsPhotoList(instance.showContactsPhotoList.get().booleanValue());
                return;
            }
            if (key.equals(instance.enableBlf)) {
                this.mAdapter.setBlfEnabled(instance.enableBlf.get().booleanValue());
            } else if (!key.equals(instance.contactSortOrder)) {
                if (key.equals(instance.contactSources)) {
                    if (this.mContactFilterView != null) {
                        setUpContactSource();
                        return;
                    }
                } else if (key.equals(instance.contactListDialActions) || key.equals(instance.contactDetailDialActionsSmart)) {
                    this.mAdapter.onKeyChanged(key);
                }
            }
        }
        this.mContactLoader.reloadContacts();
    }

    @Override
    public void onSelected() {
        super.onSelected();
        setUpContactSource();
    }

    @Override
    protected List<Permission> getNeededPermissions() {
        ArrayList arrayList = new ArrayList();
        if (ContactFilterHelper.isAddressBookEnabled() && ContactFilterHelper.getCurrentContactFilter() == ContactFilter.ADDRESS_BOOK) {
            arrayList.add(Permissions.CONTACT);
        }
        return arrayList;
    }

    private Runnable getDeniedAction() {
        if (!this.mNeedContactPermission) {
            return null;
        }
        FragmentActivity activity = getActivity();
        if (activity != null && Permission.CC.shouldShowPermissionRationale("android.permission.READ_CONTACTS", activity)) {
            return new Runnable() {
                @Override
                public final void run() {
                    ContactsFragment.this.m976xe3fa3d31();
                }
            };
        }
        return HomeActivity$$ExternalSyntheticLambda7.INSTANCE;
    }

    public void m976xe3fa3d31() {
        Permissions.CONTACT.request(this);
    }

    public void onContactFilterSelection(ContactFilter contactFilter) {
        ContactFilterHelper.setCurrentContactFilter(contactFilter);
        this.mContactLoader.setGuiFilter(contactFilter);
        updateContactFilterView(contactFilter);
        handlePermissionState();
    }

    private void onAddNewContactClicked() {
        startActivity(ContactIntentHelper.getAddContactIntent());
    }

    @Override
    public void onPermission(AggregatePermissionResult aggregatePermissionResult) {
        super.onPermission(aggregatePermissionResult);
        if (Permissions.CONTACT.isGranted() && ContactFilterHelper.isAddressBookEnabled() && aggregatePermissionResult.allGranted()) {
            Instance.Contacts.ensureValidState(ContactSource.ADDRESS_BOOK);
            this.mContactListView.refreshViews(true, true, ContactSource.ADDRESS_BOOK);
            this.mNeedContactPermission = false;
        }
    }

    public void syncSelectedContactSource() {
        ContactFilter currentContactFilter = ContactFilterHelper.getCurrentContactFilter();
        if (currentContactFilter == null) {
            LOG.warning("Cannot sync null source!");
            return;
        }
        ContactSource underlyingContactSource = currentContactFilter.getUnderlyingContactSource();
        if (underlyingContactSource == null || Instance.Contacts.getContactSourceState(underlyingContactSource) == ContactSourceState.QueryPending) {
            return;
        }
        Instance.Contacts.ensureValidState(underlyingContactSource);
    }
}
