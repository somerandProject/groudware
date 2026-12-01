package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.JNI;

public class InboundComposingInfo extends ComposingInfo {

    @JNI
    public StreamParty party;

    @JNI
    public InboundComposingInfo() {
    }
}
