package cz.acrobits.blf;

import cz.acrobits.ali.JNI;

public class BlfHelpers {
    public static final String BroadsoftXsi = "broadsoft xsi";
    public static final String Contacts = "contacts";
    public static final String ExternalProvisioning = "extProv";
    public static final String QuickDial = "qd";

    @JNI
    public static native void addBlfUri(String str, String str2, String str3, String str4);

    @JNI
    public static native String[] getAllBlfUris(String str);

    @JNI
    public static native String isEnabled(String str);

    @JNI
    public static native boolean isReadOnly(String str);

    @JNI
    public static native void removeBlfUri(String str, String str2, String str3, String str4);
}
