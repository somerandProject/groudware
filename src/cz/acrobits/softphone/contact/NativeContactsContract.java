package cz.acrobits.softphone.contact;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.StreamParty;
import kotlin.Metadata;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0011\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0002\b\u0007\u0018\u00002\u00020\u0001B\u0007\b\u0003¢\u0006\u0002\u0010\u0002R\u0016\u0010\u0003\u001a\u00020\u00048\u0006X\u0087D¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u001e\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\b8\u0006X\u0087\u0004¢\u0006\n\n\u0002\u0010\f\u001a\u0004\b\n\u0010\u000bR\u001e\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000e0\b8\u0006X\u0087\u0004¢\u0006\n\n\u0002\u0010\u0011\u001a\u0004\b\u000f\u0010\u0010R\u0016\u0010\u0012\u001a\u00020\u00138\u0006X\u0087D¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015R\u0016\u0010\u0016\u001a\u00020\u00048\u0006X\u0087D¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0006R\u0016\u0010\u0018\u001a\u00020\u00048\u0006X\u0087D¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u0006¨\u0006\u001a"}, d2 = {"Lcz/acrobits/softphone/contact/NativeContactsContract;", "", "()V", "allowMultipleSelection", "", "getAllowMultipleSelection", "()Z", "allowedContactSourcesArray", "", "", "getAllowedContactSourcesArray", "()[Ljava/lang/String;", "[Ljava/lang/String;", "defaultSelection", "Lcz/acrobits/libsoftphone/event/StreamParty;", "getDefaultSelection", "()[Lcz/acrobits/libsoftphone/event/StreamParty;", "[Lcz/acrobits/libsoftphone/event/StreamParty;", "maxNumberOfContactsToPick", "", "getMaxNumberOfContactsToPick", "()I", "shouldReturnCloudUsername", "getShouldReturnCloudUsername", "shouldReturnUri", "getShouldReturnUri", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class NativeContactsContract {

    @JNI
    private final boolean allowMultipleSelection;

    @JNI
    private final boolean shouldReturnCloudUsername;

    @JNI
    private final boolean shouldReturnUri;

    @JNI
    private final StreamParty[] defaultSelection = new StreamParty[0];

    @JNI
    private final String[] allowedContactSourcesArray = new String[0];

    @JNI
    private final int maxNumberOfContactsToPick = 1;

    @JNI
    private NativeContactsContract() {
    }

    public final StreamParty[] getDefaultSelection() {
        return this.defaultSelection;
    }

    public final String[] getAllowedContactSourcesArray() {
        return this.allowedContactSourcesArray;
    }

    public final boolean getShouldReturnCloudUsername() {
        return this.shouldReturnCloudUsername;
    }

    public final boolean getShouldReturnUri() {
        return this.shouldReturnUri;
    }

    public final boolean getAllowMultipleSelection() {
        return this.allowMultipleSelection;
    }

    public final int getMaxNumberOfContactsToPick() {
        return this.maxNumberOfContactsToPick;
    }
}
