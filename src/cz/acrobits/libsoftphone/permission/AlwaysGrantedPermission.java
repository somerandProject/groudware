package cz.acrobits.libsoftphone.permission;

import android.text.TextUtils;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;

public class AlwaysGrantedPermission implements Permission {
    public static final Permission INSTANCE = new AlwaysGrantedPermission();
    private static final String[] EMPTY_PERMISSION_STRINGS = new String[0];

    @Override
    public boolean isGranted() {
        return true;
    }

    @Override
    public String[] getPermissionStrings() {
        return EMPTY_PERMISSION_STRINGS;
    }

    @Override
    public Permission.Status checkCurrentStatus() {
        return Permission.Status.Granted;
    }

    @Override
    public void request(OnPermissionResult onPermissionResult) {
        if (onPermissionResult != null) {
            onPermissionResult.onPermission(AggregatePermissionResult.CC.granted());
        }
    }

    @Override
    public boolean contains(String str) {
        return TextUtils.isEmpty(str);
    }
}
