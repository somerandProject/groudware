package cz.acrobits.libsoftphone.mergeable;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Pointer;
import cz.acrobits.ali.Xml;

public class MergeableXml extends Pointer {
    @JNI
    public native boolean canMergeValue(Xml xml, MergeableNodeAttributes mergeableNodeAttributes, MergeableFilter mergeableFilter);

    @JNI
    public native boolean canMergeValue(String str, String str2, MergeableNodeAttributes mergeableNodeAttributes, MergeableFilter mergeableFilter);

    @JNI
    public native String getId();

    @JNI
    public native String getString(String str);

    @JNI
    public native Xml getXml();

    @JNI
    public native void merge(MergeableXml mergeableXml, MergeableFilter mergeableFilter);

    @JNI
    public native void mergeValue(Xml xml, MergeableNodeAttributes mergeableNodeAttributes, MergeableFilter mergeableFilter);

    @JNI
    public native void mergeValue(String str, String str2, MergeableNodeAttributes mergeableNodeAttributes, MergeableFilter mergeableFilter);

    @JNI
    public native void removeAll(String str, MergeableNodeAttributes mergeableNodeAttributes, MergeableFilter mergeableFilter);

    @JNI
    public native void setId(String str);

    @JNI
    public native String toString(boolean z);

    @Override
    public String toString() {
        return toString(true);
    }

    public void merge(MergeableXml mergeableXml) {
        merge(mergeableXml, null);
    }

    public void mergeValue(String str, String str2) {
        mergeValue(str, str2, null, null);
    }

    public void mergeValue(String str, String str2, MergeableNodeAttributes mergeableNodeAttributes) {
        mergeValue(str, str2, mergeableNodeAttributes, null);
    }

    public void mergeValue(Xml xml) {
        mergeValue(xml, (MergeableNodeAttributes) null, (MergeableFilter) null);
    }

    public void mergeValue(Xml xml, MergeableNodeAttributes mergeableNodeAttributes) {
        mergeValue(xml, mergeableNodeAttributes, (MergeableFilter) null);
    }

    public boolean canMergeValue(String str, String str2) {
        return canMergeValue(str, str2, null, null);
    }

    public boolean canMergeValue(String str, String str2, MergeableNodeAttributes mergeableNodeAttributes) {
        return canMergeValue(str, str2, mergeableNodeAttributes, null);
    }

    public boolean canMergeValue(Xml xml) {
        return canMergeValue(xml, (MergeableNodeAttributes) null, (MergeableFilter) null);
    }

    public boolean canMergeValue(Xml xml, MergeableNodeAttributes mergeableNodeAttributes) {
        return canMergeValue(xml, mergeableNodeAttributes, (MergeableFilter) null);
    }

    public void removeAll(String str) {
        removeAll(str, null, null);
    }

    public void removeAll(String str, MergeableNodeAttributes mergeableNodeAttributes) {
        removeAll(str, mergeableNodeAttributes, null);
    }
}
