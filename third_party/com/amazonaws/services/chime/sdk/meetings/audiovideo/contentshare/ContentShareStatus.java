package com.amazonaws.services.chime.sdk.meetings.audiovideo.contentshare;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\f\u001a\u00020\rHÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareStatus;", "", "statusCode", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareStatusCode;", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareStatusCode;)V", "getStatusCode", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareStatusCode;", "component1", "copy", "equals", "", "other", "hashCode", "", "toString", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class ContentShareStatus {
    private final ContentShareStatusCode statusCode;

    public static ContentShareStatus copy$default(ContentShareStatus contentShareStatus, ContentShareStatusCode contentShareStatusCode, int i, Object obj) {
        if ((i & 1) != 0) {
            contentShareStatusCode = contentShareStatus.statusCode;
        }
        return contentShareStatus.copy(contentShareStatusCode);
    }

    public final ContentShareStatusCode getStatusCode() {
        return this.statusCode;
    }

    public final ContentShareStatus copy(ContentShareStatusCode statusCode) {
        Intrinsics.checkParameterIsNotNull(statusCode, "statusCode");
        return new ContentShareStatus(statusCode);
    }

    public boolean equals(Object other) {
        if (this != other) {
            return (other instanceof ContentShareStatus) && Intrinsics.areEqual(this.statusCode, ((ContentShareStatus) other).statusCode);
        }
        return true;
    }

    public int hashCode() {
        ContentShareStatusCode contentShareStatusCode = this.statusCode;
        if (contentShareStatusCode != null) {
            return contentShareStatusCode.hashCode();
        }
        return 0;
    }

    public String toString() {
        return "ContentShareStatus(statusCode=" + this.statusCode + ")";
    }

    public ContentShareStatus(ContentShareStatusCode statusCode) {
        Intrinsics.checkParameterIsNotNull(statusCode, "statusCode");
        this.statusCode = statusCode;
    }

    public final ContentShareStatusCode getStatusCode() {
        return this.statusCode;
    }
}
