package cz.acrobits.softphone.message;

import cz.acrobits.ali.JNI;

@FunctionalInterface
public interface FetchMessageCompletionCallback {
    @JNI
    void onComplete(FetchMessageCompletionInfo fetchMessageCompletionInfo);
}
