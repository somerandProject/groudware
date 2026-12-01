package cz.acrobits.softphone.chime.data;

import androidx.core.app.NotificationCompat;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.Timestamp;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0012\n\u0002\u0010\u000b\n\u0002\b\u0004\b\u0086\b\u0018\u00002\u00020\u0001B9\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\b\b\u0002\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bJ\t\u0010\u0015\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0016\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0017\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0018\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0019\u001a\u00020\bHÆ\u0003J\t\u0010\u001a\u001a\u00020\nHÆ\u0003JE\u0010\u001b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00032\b\b\u0002\u0010\u0007\u001a\u00020\b2\b\b\u0002\u0010\t\u001a\u00020\nHÆ\u0001J\u0013\u0010\u001c\u001a\u00020\u001d2\b\u0010\u001e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001f\u001a\u00020\nHÖ\u0001J\t\u0010 \u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\rR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\rR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\rR\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014¨\u0006!"}, d2 = {"Lcz/acrobits/softphone/chime/data/ChimeChatMessage;", "", "id", "", "senderAccountId", "displayName", FirebaseAnalytics.Param.CONTENT, "createdAt", "Lcz/acrobits/libsoftphone/event/Timestamp;", NotificationCompat.CATEGORY_STATUS, "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;I)V", "getContent", "()Ljava/lang/String;", "getCreatedAt", "()Lcz/acrobits/libsoftphone/event/Timestamp;", "getDisplayName", "getId", "getSenderAccountId", "getStatus", "()I", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "", "other", "hashCode", "toString", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeChatMessage {
    private final String content;
    private final Timestamp createdAt;
    private final String displayName;
    private final String id;
    private final String senderAccountId;
    private final int status;

    public static ChimeChatMessage copy$default(ChimeChatMessage chimeChatMessage, String str, String str2, String str3, String str4, Timestamp timestamp, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            str = chimeChatMessage.id;
        }
        if ((i2 & 2) != 0) {
            str2 = chimeChatMessage.senderAccountId;
        }
        String str5 = str2;
        if ((i2 & 4) != 0) {
            str3 = chimeChatMessage.displayName;
        }
        String str6 = str3;
        if ((i2 & 8) != 0) {
            str4 = chimeChatMessage.content;
        }
        String str7 = str4;
        if ((i2 & 16) != 0) {
            timestamp = chimeChatMessage.createdAt;
        }
        Timestamp timestamp2 = timestamp;
        if ((i2 & 32) != 0) {
            i = chimeChatMessage.status;
        }
        return chimeChatMessage.copy(str, str5, str6, str7, timestamp2, i);
    }

    public final String getId() {
        return this.id;
    }

    public final String getSenderAccountId() {
        return this.senderAccountId;
    }

    public final String getDisplayName() {
        return this.displayName;
    }

    public final String getContent() {
        return this.content;
    }

    public final Timestamp getCreatedAt() {
        return this.createdAt;
    }

    public final int getStatus() {
        return this.status;
    }

    public final ChimeChatMessage copy(String id, String senderAccountId, String displayName, String content, Timestamp createdAt, int status) {
        Intrinsics.checkNotNullParameter(id, "id");
        Intrinsics.checkNotNullParameter(senderAccountId, "senderAccountId");
        Intrinsics.checkNotNullParameter(displayName, "displayName");
        Intrinsics.checkNotNullParameter(content, "content");
        Intrinsics.checkNotNullParameter(createdAt, "createdAt");
        return new ChimeChatMessage(id, senderAccountId, displayName, content, createdAt, status);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof ChimeChatMessage)) {
            return false;
        }
        ChimeChatMessage chimeChatMessage = (ChimeChatMessage) other;
        return Intrinsics.areEqual(this.id, chimeChatMessage.id) && Intrinsics.areEqual(this.senderAccountId, chimeChatMessage.senderAccountId) && Intrinsics.areEqual(this.displayName, chimeChatMessage.displayName) && Intrinsics.areEqual(this.content, chimeChatMessage.content) && Intrinsics.areEqual(this.createdAt, chimeChatMessage.createdAt) && this.status == chimeChatMessage.status;
    }

    public int hashCode() {
        return (((((((((this.id.hashCode() * 31) + this.senderAccountId.hashCode()) * 31) + this.displayName.hashCode()) * 31) + this.content.hashCode()) * 31) + this.createdAt.hashCode()) * 31) + this.status;
    }

    public String toString() {
        return "ChimeChatMessage(id=" + this.id + ", senderAccountId=" + this.senderAccountId + ", displayName=" + this.displayName + ", content=" + this.content + ", createdAt=" + this.createdAt + ", status=" + this.status + ")";
    }

    @JNI
    public ChimeChatMessage(String id, String senderAccountId, String displayName, String content, Timestamp createdAt, int i) {
        Intrinsics.checkNotNullParameter(id, "id");
        Intrinsics.checkNotNullParameter(senderAccountId, "senderAccountId");
        Intrinsics.checkNotNullParameter(displayName, "displayName");
        Intrinsics.checkNotNullParameter(content, "content");
        Intrinsics.checkNotNullParameter(createdAt, "createdAt");
        this.id = id;
        this.senderAccountId = senderAccountId;
        this.displayName = displayName;
        this.content = content;
        this.createdAt = createdAt;
        this.status = i;
    }

    public ChimeChatMessage(String str, String str2, String str3, String str4, Timestamp timestamp, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, str2, str3, str4, timestamp, (i2 & 32) != 0 ? 0 : i);
    }

    public final String getId() {
        return this.id;
    }

    public final String getSenderAccountId() {
        return this.senderAccountId;
    }

    public final String getDisplayName() {
        return this.displayName;
    }

    public final String getContent() {
        return this.content;
    }

    public final Timestamp getCreatedAt() {
        return this.createdAt;
    }

    public final int getStatus() {
        return this.status;
    }
}
