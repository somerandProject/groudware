package cz.acrobits.softphone.chime.data;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Json;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u0017\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lcz/acrobits/softphone/chime/data/FieldChange;", "", "key", "", "value", "Lcz/acrobits/ali/Json;", "(Ljava/lang/String;Lcz/acrobits/ali/Json;)V", "getKey", "()Ljava/lang/String;", "getValue", "()Lcz/acrobits/ali/Json;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class FieldChange {

    @JNI
    private final String key;

    @JNI
    private final Json value;

    @JNI
    public FieldChange(String key, Json value) {
        Intrinsics.checkNotNullParameter(key, "key");
        Intrinsics.checkNotNullParameter(value, "value");
        this.key = key;
        this.value = value;
    }

    public final String getKey() {
        return this.key;
    }

    public final Json getValue() {
        return this.value;
    }
}
