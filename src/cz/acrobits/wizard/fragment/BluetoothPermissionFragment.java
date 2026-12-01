package cz.acrobits.wizard.fragment;

import android.os.Build;
import android.os.Bundle;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.util.Permissions;

public class BluetoothPermissionFragment extends PermissionFragment {
    @Override
    public String getHiveID() {
        return "bluetooth_permission";
    }

    public BluetoothPermissionFragment() {
        super(Permissions.BLUETOOTH, AndroidUtil.getResources().getString(R.string.wizard_bluetooth_title));
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.wizard_bluetooth_title);
        bundle.putString(InputWidget.Type.TEXT, AndroidUtil.getResources().getString(R.string.form_permissions_bluetooth_description));
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_permissions_bluetooth);
        setArguments(bundle);
    }

    @Override
    public boolean shouldBeShown() {
        if (Build.VERSION.SDK_INT < 31) {
            return false;
        }
        return super.shouldBeShown();
    }
}
