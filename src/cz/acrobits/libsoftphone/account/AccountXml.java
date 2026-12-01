package cz.acrobits.libsoftphone.account;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Xml;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.libsoftphone.mergeable.MergeableXml;

public final class AccountXml extends MergeableXml {
    @JNI
    private native void construct(String str, Xml xml, MergeableNodeAttributes mergeableNodeAttributes);

    @JNI
    public native AccountXml m531clone();

    @JNI
    public native String getTypeId();

    @JNI
    public native boolean isEnabled();

    @JNI
    public native boolean isImportPending();

    @JNI
    public native void setEnabled(boolean z);

    @JNI
    public native void setImportPending(boolean z);

    @JNI
    protected AccountXml() {
    }

    public AccountXml(AccountType accountType) {
        construct(accountType.toString(), null, null);
    }

    public AccountXml(Xml xml) {
        String attribute = xml.getAttribute("type");
        construct(attribute == null ? AccountType.SIP.toString() : attribute, xml, MergeableNodeAttributes.defaults());
    }

    public AccountXml(Xml xml, MergeableNodeAttributes mergeableNodeAttributes) {
        String attribute = xml.getAttribute("type");
        construct(attribute == null ? AccountType.SIP.toString() : attribute, xml, mergeableNodeAttributes);
    }

    public AccountType getType() {
        return AccountType.fromString(getTypeId());
    }

    public void setEnabled() {
        setEnabled(true);
    }

    public void setImportPending() {
        setImportPending(true);
    }
}
