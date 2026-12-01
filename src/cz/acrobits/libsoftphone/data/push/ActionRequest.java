package cz.acrobits.libsoftphone.data.push;

import cz.acrobits.ali.JNI;

public class ActionRequest {

    @JNI
    private String appPath;

    @JNI
    private ActionRequest() {
    }

    public String getAppPath() {
        return this.appPath;
    }
}
