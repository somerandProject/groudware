package cz.acrobits.softphone.message.data;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.EventStream;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u000b\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u0019\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u00052\b\u0010\u000f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0010\u001a\u00020\u0011HÖ\u0001J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0014"}, d2 = {"Lcz/acrobits/softphone/message/data/StreamDeleteData;", "", "streamToDelete", "Lcz/acrobits/libsoftphone/event/EventStream;", "deleteLocally", "", "(Lcz/acrobits/libsoftphone/event/EventStream;Z)V", "getDeleteLocally", "()Z", "getStreamToDelete", "()Lcz/acrobits/libsoftphone/event/EventStream;", "component1", "component2", "copy", "equals", "other", "hashCode", "", "toString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class StreamDeleteData {

    @JNI
    private final boolean deleteLocally;

    @JNI
    private final EventStream streamToDelete;

    public static StreamDeleteData copy$default(StreamDeleteData streamDeleteData, EventStream eventStream, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            eventStream = streamDeleteData.streamToDelete;
        }
        if ((i & 2) != 0) {
            z = streamDeleteData.deleteLocally;
        }
        return streamDeleteData.copy(eventStream, z);
    }

    public final EventStream getStreamToDelete() {
        return this.streamToDelete;
    }

    public final boolean getDeleteLocally() {
        return this.deleteLocally;
    }

    public final StreamDeleteData copy(EventStream streamToDelete, boolean deleteLocally) {
        Intrinsics.checkNotNullParameter(streamToDelete, "streamToDelete");
        return new StreamDeleteData(streamToDelete, deleteLocally);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof StreamDeleteData)) {
            return false;
        }
        StreamDeleteData streamDeleteData = (StreamDeleteData) other;
        return Intrinsics.areEqual(this.streamToDelete, streamDeleteData.streamToDelete) && this.deleteLocally == streamDeleteData.deleteLocally;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int hashCode = this.streamToDelete.hashCode() * 31;
        boolean z = this.deleteLocally;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return hashCode + i;
    }

    public String toString() {
        return "StreamDeleteData(streamToDelete=" + this.streamToDelete + ", deleteLocally=" + this.deleteLocally + ")";
    }

    @JNI
    public StreamDeleteData(EventStream streamToDelete, boolean z) {
        Intrinsics.checkNotNullParameter(streamToDelete, "streamToDelete");
        this.streamToDelete = streamToDelete;
        this.deleteLocally = z;
    }

    public StreamDeleteData(EventStream eventStream, boolean z, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(eventStream, (i & 2) != 0 ? true : z);
    }

    public final EventStream getStreamToDelete() {
        return this.streamToDelete;
    }

    public final boolean getDeleteLocally() {
        return this.deleteLocally;
    }
}
