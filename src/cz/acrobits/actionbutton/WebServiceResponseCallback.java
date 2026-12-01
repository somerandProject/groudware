package cz.acrobits.actionbutton;

import cz.acrobits.ali.JNI;

public interface WebServiceResponseCallback {
    @JNI
    void onResponse(String str);
}
