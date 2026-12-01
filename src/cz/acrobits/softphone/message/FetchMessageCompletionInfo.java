package cz.acrobits.softphone.message;

import cz.acrobits.ali.JNI;

public class FetchMessageCompletionInfo {

    @JNI
    private final int numberOfMessagesFetched;

    @JNI
    private final boolean success;

    @JNI
    public FetchMessageCompletionInfo(boolean z, int i) {
        this.success = z;
        this.numberOfMessagesFetched = i;
    }

    public boolean isSuccess() {
        return this.success;
    }

    public int getNumberOfMessagesFetched() {
        return this.numberOfMessagesFetched;
    }
}
