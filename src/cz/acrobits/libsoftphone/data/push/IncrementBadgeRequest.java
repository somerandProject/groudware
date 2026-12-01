package cz.acrobits.libsoftphone.data.push;

import cz.acrobits.ali.JNI;

public class IncrementBadgeRequest implements BadgeOperation {

    @JNI
    private int count;

    @JNI
    private IncrementBadgeRequest() {
    }

    public int getCount() {
        return this.count;
    }
}
