package cz.acrobits.softphone.message.data;

import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.softphone.message.handler.AttachmentWorker;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\t\u0010\u0012\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0013\u001a\u00020\u0006HÆ\u0003J\u001d\u0010\u0014\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0006HÆ\u0001J\t\u0010\u0015\u001a\u00020\u0016HÖ\u0001J\u0013\u0010\u0017\u001a\u00020\u00182\b\u0010\u0019\u001a\u0004\u0018\u00010\u001aHÖ\u0003J\t\u0010\u001b\u001a\u00020\u0016HÖ\u0001J\t\u0010\u001c\u001a\u00020\u0006HÖ\u0001J\u0019\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 2\u0006\u0010!\u001a\u00020\u0016HÖ\u0001R\u0017\u0010\b\u001a\u00020\t¢\u0006\u000e\n\u0000\u0012\u0004\b\n\u0010\u000b\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011¨\u0006\""}, d2 = {"Lcz/acrobits/softphone/message/data/GalleryItem;", "Landroid/os/Parcelable;", "uri", "Landroid/net/Uri;", "(Landroid/net/Uri;)V", AttachmentWorker.MIME_TYPE, "", "(Landroid/net/Uri;Ljava/lang/String;)V", "mediaType", "Lcz/acrobits/libsoftphone/internal/MediaType;", "getMediaType$annotations", "()V", "getMediaType", "()Lcz/acrobits/libsoftphone/internal/MediaType;", "getMimeType", "()Ljava/lang/String;", "getUri", "()Landroid/net/Uri;", "component1", "component2", "copy", "describeContents", "", "equals", "", "other", "", "hashCode", "toString", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class GalleryItem implements Parcelable {
    public static final Parcelable.Creator<GalleryItem> CREATOR = new Creator();
    private final MediaType mediaType;
    private final String mimeType;
    private final Uri uri;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class Creator implements Parcelable.Creator<GalleryItem> {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final GalleryItem createFromParcel(Parcel parcel) {
            Intrinsics.checkNotNullParameter(parcel, "parcel");
            return new GalleryItem((Uri) parcel.readParcelable(GalleryItem.class.getClassLoader()), parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final GalleryItem[] newArray(int i) {
            return new GalleryItem[i];
        }
    }

    public static GalleryItem copy$default(GalleryItem galleryItem, Uri uri, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            uri = galleryItem.uri;
        }
        if ((i & 2) != 0) {
            str = galleryItem.mimeType;
        }
        return galleryItem.copy(uri, str);
    }

    public static void getMediaType$annotations() {
    }

    public final Uri getUri() {
        return this.uri;
    }

    public final String getMimeType() {
        return this.mimeType;
    }

    public final GalleryItem copy(Uri uri, String mimeType) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intrinsics.checkNotNullParameter(mimeType, "mimeType");
        return new GalleryItem(uri, mimeType);
    }

    @Override
    public int describeContents() {
        return 0;
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof GalleryItem)) {
            return false;
        }
        GalleryItem galleryItem = (GalleryItem) other;
        return Intrinsics.areEqual(this.uri, galleryItem.uri) && Intrinsics.areEqual(this.mimeType, galleryItem.mimeType);
    }

    public int hashCode() {
        return (this.uri.hashCode() * 31) + this.mimeType.hashCode();
    }

    public String toString() {
        return "GalleryItem(uri=" + this.uri + ", mimeType=" + this.mimeType + ")";
    }

    @Override
    public void writeToParcel(Parcel parcel, int flags) {
        Intrinsics.checkNotNullParameter(parcel, "out");
        parcel.writeParcelable(this.uri, flags);
        parcel.writeString(this.mimeType);
    }

    public GalleryItem(Uri uri, String mimeType) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intrinsics.checkNotNullParameter(mimeType, "mimeType");
        this.uri = uri;
        this.mimeType = mimeType;
        MediaType fromMimeType = MediaType.fromMimeType(mimeType);
        Intrinsics.checkNotNullExpressionValue(fromMimeType, "fromMimeType(mimeType)");
        this.mediaType = fromMimeType;
    }

    public final String getMimeType() {
        return this.mimeType;
    }

    public final Uri getUri() {
        return this.uri;
    }

    public final MediaType getMediaType() {
        return this.mediaType;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public GalleryItem(Uri uri) {
        this(uri, r0);
        Intrinsics.checkNotNullParameter(uri, "uri");
        String mimeType = FileUtil.getMimeType(uri);
        Intrinsics.checkNotNullExpressionValue(mimeType, "getMimeType(uri)");
    }
}
