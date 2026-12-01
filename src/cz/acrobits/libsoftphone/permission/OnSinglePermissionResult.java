package cz.acrobits.libsoftphone.permission;

import cz.acrobits.libsoftphone.permission.Permission;

@FunctionalInterface
public interface OnSinglePermissionResult {
    void onPermission(Permission.Status status);
}
