package cz.acrobits.libsoftphone.account;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Xml;
import cz.acrobits.libsoftphone.mergeable.MergeableFilter;

public final class AccountFilter extends MergeableFilter {
    @JNI
    public static native AccountFilter ruleBased(Xml xml);

    @JNI
    protected AccountFilter() {
    }
}
