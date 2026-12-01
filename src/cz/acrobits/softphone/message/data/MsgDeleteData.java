package cz.acrobits.softphone.message.data;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom$$ExternalSyntheticBackport0;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u000e\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B#\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0007HÆ\u0003J'\u0010\u0012\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u0007HÆ\u0001J\u0013\u0010\u0013\u001a\u00020\u00072\b\u0010\u0014\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0015\u001a\u00020\u0016HÖ\u0001J\t\u0010\u0017\u001a\u00020\u0018HÖ\u0001R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0016\u0010\u0006\u001a\u00020\u00078\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u0019"}, d2 = {"Lcz/acrobits/softphone/message/data/MsgDeleteData;", "", "eventToDelete", "Lcz/acrobits/libsoftphone/event/MessageEvent;", "attachmentId", "", "deleteLocally", "", "(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V", "getAttachmentId", "()J", "getDeleteLocally", "()Z", "getEventToDelete", "()Lcz/acrobits/libsoftphone/event/MessageEvent;", "component1", "component2", "component3", "copy", "equals", "other", "hashCode", "", "toString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MsgDeleteData {

    @JNI
    private final long attachmentId;

    @JNI
    private final boolean deleteLocally;

    @JNI
    private final MessageEvent eventToDelete;

    public static MsgDeleteData copy$default(MsgDeleteData msgDeleteData, MessageEvent messageEvent, long j, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            messageEvent = msgDeleteData.eventToDelete;
        }
        if ((i & 2) != 0) {
            j = msgDeleteData.attachmentId;
        }
        if ((i & 4) != 0) {
            z = msgDeleteData.deleteLocally;
        }
        return msgDeleteData.copy(messageEvent, j, z);
    }

    public final MessageEvent getEventToDelete() {
        return this.eventToDelete;
    }

    public final long getAttachmentId() {
        return this.attachmentId;
    }

    public final boolean getDeleteLocally() {
        return this.deleteLocally;
    }

    public final MsgDeleteData copy(MessageEvent eventToDelete, long attachmentId, boolean deleteLocally) {
        Intrinsics.checkNotNullParameter(eventToDelete, "eventToDelete");
        return new MsgDeleteData(eventToDelete, attachmentId, deleteLocally);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof MsgDeleteData)) {
            return false;
        }
        MsgDeleteData msgDeleteData = (MsgDeleteData) other;
        return Intrinsics.areEqual(this.eventToDelete, msgDeleteData.eventToDelete) && this.attachmentId == msgDeleteData.attachmentId && this.deleteLocally == msgDeleteData.deleteLocally;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int hashCode = ((this.eventToDelete.hashCode() * 31) + ChimeMeetingRoom$$ExternalSyntheticBackport0.m(this.attachmentId)) * 31;
        boolean z = this.deleteLocally;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return hashCode + i;
    }

    public String toString() {
        return "MsgDeleteData(eventToDelete=" + this.eventToDelete + ", attachmentId=" + this.attachmentId + ", deleteLocally=" + this.deleteLocally + ")";
    }

    @JNI
    public MsgDeleteData(MessageEvent eventToDelete, long j, boolean z) {
        Intrinsics.checkNotNullParameter(eventToDelete, "eventToDelete");
        this.eventToDelete = eventToDelete;
        this.attachmentId = j;
        this.deleteLocally = z;
    }

    public MsgDeleteData(MessageEvent messageEvent, long j, boolean z, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(messageEvent, (i & 2) != 0 ? -1L : j, (i & 4) != 0 ? true : z);
    }

    public final MessageEvent getEventToDelete() {
        return this.eventToDelete;
    }

    public final long getAttachmentId() {
        return this.attachmentId;
    }

    public final boolean getDeleteLocally() {
        return this.deleteLocally;
    }
}
