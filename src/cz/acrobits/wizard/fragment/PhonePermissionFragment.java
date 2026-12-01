package cz.acrobits.wizard.fragment;

import android.os.Bundle;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Application;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.R;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.telecom.PhoneAccountService;
import cz.acrobits.util.Permissions;
import java.util.Map;

public class PhonePermissionFragment extends PermissionFragment {
    @Override
    public String getHiveID() {
        return "phone_permission";
    }

    public PhonePermissionFragment() {
        super(Permissions.PHONE, AndroidUtil.getResources().getString(R.string.form_permissions_phone));
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.wizard_phone_title);
        bundle.putString(InputWidget.Type.TEXT, AndroidUtil.getResources().getString(R.string.form_permissions_phone_description));
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_permissions_phone);
        setArguments(bundle);
    }

    @Override
    protected void onPermissionsGrantResult(Map<String, Boolean> map) {
        super.onPermissionsGrantResult(map);
        if (getPermission().isGranted()) {
            ((PhoneAccountService) Application.getService(PhoneAccountService.class)).trySync();
        }
    }
}
