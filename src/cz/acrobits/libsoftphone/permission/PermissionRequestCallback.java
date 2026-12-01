package cz.acrobits.libsoftphone.permission;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Pointer;

public class PermissionRequestCallback extends Pointer {
    @JNI
    public native void invoke(String str, PermissionCallback permissionCallback);

    @JNI
    public PermissionRequestCallback() {
    }
}
