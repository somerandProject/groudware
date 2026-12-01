package cz.acrobits.softphone.tracking.firebase;

import cz.acrobits.ali.JNI;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\t\u0010\u0003\u001a\u00020\u0004H\u0087 J\t\u0010\u0005\u001a\u00020\u0006H\u0087 J\u0011\u0010\u0007\u001a\u00020\u00062\u0006\u0010\b\u001a\u00020\tH\u0087 ¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;", "", "()V", "isFirebaseEnabled", "", "raiseTestingEvent", "", "recordException", "throwable", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class FirebaseTracking {
    @JNI
    public final native boolean isFirebaseEnabled();

    @JNI
    public final native void raiseTestingEvent();

    @JNI
    public final native void recordException(Throwable throwable);
}
