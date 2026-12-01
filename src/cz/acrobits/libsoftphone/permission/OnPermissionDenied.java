package cz.acrobits.libsoftphone.permission;

@FunctionalInterface
public interface OnPermissionDenied {
    void onPermissionDenied(String str);
}
