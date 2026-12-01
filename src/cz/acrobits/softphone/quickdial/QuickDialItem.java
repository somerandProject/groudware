package cz.acrobits.softphone.quickdial;

import android.text.TextUtils;
import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.libsoftphone.mergeable.MergeableXml;
import cz.acrobits.util.Types;

public class QuickDialItem extends MergeableXml {
    @JNI
    private native void construct(MergeableNodeAttributes mergeableNodeAttributes);

    @JNI
    private native String getBusyLampFieldAccountNative();

    @JNI
    public native QuickDialItem m1256clone();

    @JNI
    public native String getDisplayName();

    @JNI
    public native String getDownloadedPortrait();

    @JNI
    public native String getDownloadedPortraitExt();

    @JNI
    public native String getFileExt();

    @JNI
    public native String getFileId();

    @JNI
    public native int getItemPriority();

    @JNI
    public native String getLabel();

    @JNI
    public native String getUri();

    public QuickDialItem(MergeableNodeAttributes mergeableNodeAttributes) {
        construct(mergeableNodeAttributes);
    }

    @JNI
    protected QuickDialItem() {
    }

    public String getBusyLampFieldAccount() {
        String busyLampFieldAccountNative = getBusyLampFieldAccountNative();
        return TextUtils.isEmpty(busyLampFieldAccountNative) ? Instance.Registration.getDefaultAccountId() : busyLampFieldAccountNative;
    }

    public boolean isBusyLampFieldEnabled() {
        return !TextUtils.isEmpty(getBusyLampFieldAccountNative());
    }

    public boolean isImported() {
        Boolean bool = Types.toBool(getString(QuickDial.IMPORTED));
        return bool != null && bool.booleanValue();
    }
}
