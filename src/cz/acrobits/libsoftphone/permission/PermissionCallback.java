package cz.acrobits.libsoftphone.permission;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Pointer;
import cz.acrobits.libsoftphone.permission.Permission;

public class PermissionCallback extends Pointer {
    @JNI
    public native void onResult(Permission.Status status);

    @JNI
    public PermissionCallback() {
    }
}
