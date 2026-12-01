package cz.acrobits.softphone.history.data;

import cz.acrobits.libsoftphone.event.Timestamp;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0012\u0018\u00002\u00020\u0001Be\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\b\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u0003\u0012\b\b\u0002\u0010\u000b\u001a\u00020\b\u0012\b\b\u0002\u0010\f\u001a\u00020\r\u0012\n\b\u0002\u0010\u000e\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010\u000f\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0010R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0013\u0010\u000f\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\u000b\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0012R\u0011\u0010\f\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0013\u0010\n\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0014R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u0014R\u0011\u0010\t\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0012R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u001cR\u0013\u0010\u000e\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001d\u0010\u0014R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u0014¨\u0006\u001f"}, d2 = {"Lcz/acrobits/softphone/history/data/CallLogInfo;", "", "name", "", "time", "Lcz/acrobits/libsoftphone/event/Timestamp;", "uri", "direction", "", "result", "label", "groupSize", "hasRecording", "", "transferredLabel", "forwardedLabel", "(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;Ljava/lang/String;IILjava/lang/String;IZLjava/lang/String;Ljava/lang/String;)V", "getDirection", "()I", "getForwardedLabel", "()Ljava/lang/String;", "getGroupSize", "getHasRecording", "()Z", "getLabel", "getName", "getResult", "getTime", "()Lcz/acrobits/libsoftphone/event/Timestamp;", "getTransferredLabel", "getUri", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class CallLogInfo {
    private final int direction;
    private final String forwardedLabel;
    private final int groupSize;
    private final boolean hasRecording;
    private final String label;
    private final String name;
    private final int result;
    private final Timestamp time;
    private final String transferredLabel;
    private final String uri;

    public CallLogInfo(String name, Timestamp time, String uri, int i, int i2, String str, int i3, boolean z, String str2, String str3) {
        Intrinsics.checkNotNullParameter(name, "name");
        Intrinsics.checkNotNullParameter(time, "time");
        Intrinsics.checkNotNullParameter(uri, "uri");
        this.name = name;
        this.time = time;
        this.uri = uri;
        this.direction = i;
        this.result = i2;
        this.label = str;
        this.groupSize = i3;
        this.hasRecording = z;
        this.transferredLabel = str2;
        this.forwardedLabel = str3;
    }

    public CallLogInfo(String str, Timestamp timestamp, String str2, int i, int i2, String str3, int i3, boolean z, String str4, String str5, int i4, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, timestamp, str2, i, i2, (i4 & 32) != 0 ? null : str3, (i4 & 64) != 0 ? 1 : i3, (i4 & 128) != 0 ? false : z, (i4 & 256) != 0 ? null : str4, (i4 & 512) != 0 ? null : str5);
    }

    public final String getName() {
        return this.name;
    }

    public final Timestamp getTime() {
        return this.time;
    }

    public final String getUri() {
        return this.uri;
    }

    public final int getDirection() {
        return this.direction;
    }

    public final int getResult() {
        return this.result;
    }

    public final String getLabel() {
        return this.label;
    }

    public final int getGroupSize() {
        return this.groupSize;
    }

    public final boolean getHasRecording() {
        return this.hasRecording;
    }

    public final String getTransferredLabel() {
        return this.transferredLabel;
    }

    public final String getForwardedLabel() {
        return this.forwardedLabel;
    }
}
