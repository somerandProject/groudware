package cz.acrobits.softphone.contact;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Pointer;
import cz.acrobits.libsoftphone.event.StreamParty;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0003¢\u0006\u0002\u0010\u0002J\u001c\u0010\u0003\u001a\u00020\u00042\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006H\u0087 ¢\u0006\u0002\u0010\b¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/contact/NativeContactsCallback;", "Lcz/acrobits/ali/Pointer;", "()V", "onContactsSelected", "", "selection", "", "Lcz/acrobits/libsoftphone/event/StreamParty;", "([Lcz/acrobits/libsoftphone/event/StreamParty;)V", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class NativeContactsCallback extends Pointer {
    @JNI
    public final native void onContactsSelected(StreamParty[] selection);

    @JNI
    private NativeContactsCallback() {
    }
}
