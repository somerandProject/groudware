package cz.acrobits.wizard.fragment;

import android.os.Bundle;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.contact.ContactFilterHelper;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.util.Permissions;
import java.util.Map;

public class ContactsPermissionFragment extends PermissionFragment {
    @Override
    public String getHiveID() {
        return "contacts_permission";
    }

    public ContactsPermissionFragment() {
        super(Permissions.CONTACT, AndroidUtil.getResources().getString(R.string.form_permissions_contacts));
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.contacts_permission);
        bundle.putString(InputWidget.Type.TEXT, AndroidUtil.getResources().getString(R.string.wizard_contacts_description));
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_permissions_contacts);
        setArguments(bundle);
    }

    @Override
    public boolean shouldBeShown() {
        return ContactFilterHelper.isAddressBookEnabled() && super.shouldBeShown();
    }

    @Override
    protected void onPermissionsGrantResult(Map<String, Boolean> map) {
        super.onPermissionsGrantResult(map);
        if (getPermission().isGranted()) {
            Instance.Contacts.ensureValidState(ContactSource.ADDRESS_BOOK);
        }
    }
}
