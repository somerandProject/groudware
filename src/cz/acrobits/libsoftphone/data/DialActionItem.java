package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Xml;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.libsoftphone.mergeable.MergeableXml;

public class DialActionItem extends MergeableXml {
    @JNI
    private native void construct(MergeableNodeAttributes mergeableNodeAttributes);

    @JNI
    public native DialActionItem m540clone();

    @JNI
    public native DialAction getAction();

    @JNI
    public native String getCondition();

    @JNI
    public native String getDisplayName();

    @JNI
    public native Xml getRewritingXml();

    public DialActionItem(MergeableNodeAttributes mergeableNodeAttributes) {
        construct(mergeableNodeAttributes);
    }

    @JNI
    protected DialActionItem() {
    }
}
