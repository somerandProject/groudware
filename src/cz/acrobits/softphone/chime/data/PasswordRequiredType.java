package cz.acrobits.softphone.chime.data;

import cz.acrobits.ali.JNI;
import kotlin.Metadata;

@JNI
@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\b\u0087\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\t\u0010\u0003\u001a\u00020\u0004H\u0087 j\u0002\b\u0005j\u0002\b\u0006j\u0002\b\u0007j\u0002\b\b¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/chime/data/PasswordRequiredType;", "", "(Ljava/lang/String;I)V", "displayName", "", "All", "Guests", "NotRequired", "Unknown", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public enum PasswordRequiredType {
    All,
    Guests,
    NotRequired,
    Unknown;

    @JNI
    public final native String displayName();
}
