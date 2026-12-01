package cz.acrobits.actionbutton;

import cz.acrobits.ali.JNI;

public class Condition {

    @JNI
    public Type type;

    @JNI
    public String value;

    @JNI
    public enum Type {
        Invalid,
        CallState,
        NetworkType
    }

    @JNI
    Condition() {
    }
}
