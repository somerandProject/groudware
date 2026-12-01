package cz.acrobits.actionbutton;

import cz.acrobits.ali.JNI;

public class Action {

    @JNI
    public Type type;

    @JNI
    public String value;

    @JNI
    public enum Type {
        Invalid,
        Dtmf,
        WebService,
        Special
    }

    @JNI
    Action() {
    }
}
