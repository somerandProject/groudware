package cz.acrobits.softphone.media;

import android.content.Context;
import android.content.Intent;
import android.os.Parcelable;
import androidx.activity.result.contract.ActivityResultContract;
import cz.acrobits.softphone.message.data.GalleryItem;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\u0018\u00002\u0014\u0012\u0004\u0012\u00020\u0002\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00040\u00030\u0001:\u0001\u000fB\u0005¢\u0006\u0002\u0010\u0005J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0002H\u0016J \u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\u0006\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0007H\u0016¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/media/MediaRequestContract;", "Landroidx/activity/result/contract/ActivityResultContract;", "Lcz/acrobits/softphone/media/MediaRequestContract$Params;", "", "Lcz/acrobits/softphone/message/data/GalleryItem;", "()V", "createIntent", "Landroid/content/Intent;", "context", "Landroid/content/Context;", "input", "parseResult", "resultCode", "", "intent", "Params", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MediaRequestContract extends ActivityResultContract<Params, List<? extends GalleryItem>> {
    @Override
    public Intent createIntent(Context context, Params input) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(input, "input");
        Intent intent = new Intent(context, (Class<?>) MediaActivity.class);
        input.setup(intent);
        return intent;
    }

    @Override
    public List<? extends GalleryItem> parseResult(int resultCode, Intent intent) {
        ArrayList arrayList;
        Parcelable[] parcelableArrayExtra;
        if (intent == null || (parcelableArrayExtra = intent.getParcelableArrayExtra(MediaActivity.RESULT_EXTRA_GALLERY_ITEMS)) == null) {
            arrayList = null;
        } else {
            ArrayList arrayList2 = new ArrayList(parcelableArrayExtra.length);
            for (Parcelable parcelable : parcelableArrayExtra) {
                Intrinsics.checkNotNull(parcelable, "null cannot be cast to non-null type cz.acrobits.softphone.message.data.GalleryItem");
                arrayList2.add((GalleryItem) parcelable);
            }
            arrayList = arrayList2;
        }
        return arrayList == null ? CollectionsKt.emptyList() : arrayList;
    }

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bv\u0018\u00002\u00020\u0001:\u0003\u0006\u0007\bJ\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&\u0082\u0001\u0003\t\n\u000b¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/media/MediaRequestContract$Params;", "", "setup", "", "intent", "Landroid/content/Intent;", "Camera", "Document", "Gallery", "Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;", "Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;", "Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Params {
        void setup(Intent intent);

        @Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0013\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B7\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0005\u0012\b\b\u0002\u0010\b\u001a\u00020\u0005¢\u0006\u0002\u0010\tJ\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0013\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0014\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0015\u001a\u00020\u0005HÆ\u0003J;\u0010\u0016\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\u00052\b\b\u0002\u0010\b\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u0017\u001a\u00020\u00052\b\u0010\u0018\u001a\u0004\u0018\u00010\u0019HÖ\u0003J\t\u0010\u001a\u001a\u00020\u001bHÖ\u0001J\u0010\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016J\t\u0010 \u001a\u00020\u0003HÖ\u0001R\u0011\u0010\b\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0011\u0010\u0006\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u000bR\u0011\u0010\u0007\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010¨\u0006!"}, d2 = {"Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;", "Lcz/acrobits/softphone/media/MediaRequestContract$Params;", "title", "", "singleImage", "", "enableImage", "enableVideo", "cropAfter", "(Ljava/lang/String;ZZZZ)V", "getCropAfter", "()Z", "getEnableImage", "getEnableVideo", "getSingleImage", "getTitle", "()Ljava/lang/String;", "component1", "component2", "component3", "component4", "component5", "copy", "equals", "other", "", "hashCode", "", "setup", "", "intent", "Landroid/content/Intent;", "toString", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class Gallery implements Params {
            private final boolean cropAfter;
            private final boolean enableImage;
            private final boolean enableVideo;
            private final boolean singleImage;
            private final String title;

            public Gallery() {
                this(null, false, false, false, false, 31, null);
            }

            public static Gallery copy$default(Gallery gallery, String str, boolean z, boolean z2, boolean z3, boolean z4, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = gallery.title;
                }
                if ((i & 2) != 0) {
                    z = gallery.singleImage;
                }
                boolean z5 = z;
                if ((i & 4) != 0) {
                    z2 = gallery.enableImage;
                }
                boolean z6 = z2;
                if ((i & 8) != 0) {
                    z3 = gallery.enableVideo;
                }
                boolean z7 = z3;
                if ((i & 16) != 0) {
                    z4 = gallery.cropAfter;
                }
                return gallery.copy(str, z5, z6, z7, z4);
            }

            public final String getTitle() {
                return this.title;
            }

            public final boolean getSingleImage() {
                return this.singleImage;
            }

            public final boolean getEnableImage() {
                return this.enableImage;
            }

            public final boolean getEnableVideo() {
                return this.enableVideo;
            }

            public final boolean getCropAfter() {
                return this.cropAfter;
            }

            public final Gallery copy(String title, boolean singleImage, boolean enableImage, boolean enableVideo, boolean cropAfter) {
                Intrinsics.checkNotNullParameter(title, "title");
                return new Gallery(title, singleImage, enableImage, enableVideo, cropAfter);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof Gallery)) {
                    return false;
                }
                Gallery gallery = (Gallery) other;
                return Intrinsics.areEqual(this.title, gallery.title) && this.singleImage == gallery.singleImage && this.enableImage == gallery.enableImage && this.enableVideo == gallery.enableVideo && this.cropAfter == gallery.cropAfter;
            }

            /* JADX WARN: Multi-variable type inference failed */
            public int hashCode() {
                int hashCode = this.title.hashCode() * 31;
                boolean z = this.singleImage;
                int i = z;
                if (z != 0) {
                    i = 1;
                }
                int i2 = (hashCode + i) * 31;
                boolean z2 = this.enableImage;
                int i3 = z2;
                if (z2 != 0) {
                    i3 = 1;
                }
                int i4 = (i2 + i3) * 31;
                boolean z3 = this.enableVideo;
                int i5 = z3;
                if (z3 != 0) {
                    i5 = 1;
                }
                int i6 = (i4 + i5) * 31;
                boolean z4 = this.cropAfter;
                return i6 + (z4 ? 1 : z4 ? 1 : 0);
            }

            public String toString() {
                return "Gallery(title=" + this.title + ", singleImage=" + this.singleImage + ", enableImage=" + this.enableImage + ", enableVideo=" + this.enableVideo + ", cropAfter=" + this.cropAfter + ")";
            }

            public Gallery(String title, boolean z, boolean z2, boolean z3, boolean z4) {
                Intrinsics.checkNotNullParameter(title, "title");
                this.title = title;
                this.singleImage = z;
                this.enableImage = z2;
                this.enableVideo = z3;
                this.cropAfter = z4;
            }

            public Gallery(String str, boolean z, boolean z2, boolean z3, boolean z4, int i, DefaultConstructorMarker defaultConstructorMarker) {
                this((i & 1) != 0 ? "" : str, (i & 2) != 0 ? false : z, (i & 4) != 0 ? true : z2, (i & 8) == 0 ? z3 : true, (i & 16) == 0 ? z4 : false);
            }

            public final String getTitle() {
                return this.title;
            }

            public final boolean getSingleImage() {
                return this.singleImage;
            }

            public final boolean getEnableImage() {
                return this.enableImage;
            }

            public final boolean getEnableVideo() {
                return this.enableVideo;
            }

            public final boolean getCropAfter() {
                return this.cropAfter;
            }

            @Override
            public void setup(Intent intent) {
                Intrinsics.checkNotNullParameter(intent, "intent");
                intent.putExtra(MediaActivity.EXTRA_MEDIA_SOURCE_TYPE, 1);
                intent.putExtra(MediaActivity.EXTRA_ENABLE_IMAGE, this.enableImage);
                intent.putExtra(MediaActivity.EXTRA_ENABLE_VIDEO, this.enableVideo);
                intent.putExtra(MediaActivity.EXTRA_SINGLE_IMAGE, this.singleImage);
                intent.putExtra(MediaActivity.EXTRA_CROP_AFTER, this.cropAfter);
                intent.putExtra(MediaActivity.EXTRA_TITLE, this.title);
            }
        }

        @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\r\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B#\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J'\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00032\b\u0010\u0010\u001a\u0004\u0018\u00010\u0011HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\u0010\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\t\u0010\u0018\u001a\u00020\u0019HÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\b¨\u0006\u001a"}, d2 = {"Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;", "Lcz/acrobits/softphone/media/MediaRequestContract$Params;", "enableImage", "", "enableVideo", "cropAfter", "(ZZZ)V", "getCropAfter", "()Z", "getEnableImage", "getEnableVideo", "component1", "component2", "component3", "copy", "equals", "other", "", "hashCode", "", "setup", "", "intent", "Landroid/content/Intent;", "toString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class Camera implements Params {
            private final boolean cropAfter;
            private final boolean enableImage;
            private final boolean enableVideo;

            public Camera() {
                this(false, false, false, 7, null);
            }

            public static Camera copy$default(Camera camera, boolean z, boolean z2, boolean z3, int i, Object obj) {
                if ((i & 1) != 0) {
                    z = camera.enableImage;
                }
                if ((i & 2) != 0) {
                    z2 = camera.enableVideo;
                }
                if ((i & 4) != 0) {
                    z3 = camera.cropAfter;
                }
                return camera.copy(z, z2, z3);
            }

            public final boolean getEnableImage() {
                return this.enableImage;
            }

            public final boolean getEnableVideo() {
                return this.enableVideo;
            }

            public final boolean getCropAfter() {
                return this.cropAfter;
            }

            public final Camera copy(boolean enableImage, boolean enableVideo, boolean cropAfter) {
                return new Camera(enableImage, enableVideo, cropAfter);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof Camera)) {
                    return false;
                }
                Camera camera = (Camera) other;
                return this.enableImage == camera.enableImage && this.enableVideo == camera.enableVideo && this.cropAfter == camera.cropAfter;
            }

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r0v1, types: [int] */
            /* JADX WARN: Type inference failed for: r0v6 */
            /* JADX WARN: Type inference failed for: r0v7 */
            /* JADX WARN: Type inference failed for: r2v0, types: [boolean] */
            public int hashCode() {
                boolean z = this.enableImage;
                ?? r0 = z;
                if (z) {
                    r0 = 1;
                }
                int i = r0 * 31;
                ?? r2 = this.enableVideo;
                int i2 = r2;
                if (r2 != 0) {
                    i2 = 1;
                }
                int i3 = (i + i2) * 31;
                boolean z2 = this.cropAfter;
                return i3 + (z2 ? 1 : z2 ? 1 : 0);
            }

            public String toString() {
                return "Camera(enableImage=" + this.enableImage + ", enableVideo=" + this.enableVideo + ", cropAfter=" + this.cropAfter + ")";
            }

            public Camera(boolean z, boolean z2, boolean z3) {
                this.enableImage = z;
                this.enableVideo = z2;
                this.cropAfter = z3;
            }

            public Camera(boolean z, boolean z2, boolean z3, int i, DefaultConstructorMarker defaultConstructorMarker) {
                this((i & 1) != 0 ? true : z, (i & 2) != 0 ? true : z2, (i & 4) != 0 ? false : z3);
            }

            public final boolean getEnableImage() {
                return this.enableImage;
            }

            public final boolean getEnableVideo() {
                return this.enableVideo;
            }

            public final boolean getCropAfter() {
                return this.cropAfter;
            }

            @Override
            public void setup(Intent intent) {
                Intrinsics.checkNotNullParameter(intent, "intent");
                intent.putExtra(MediaActivity.EXTRA_MEDIA_SOURCE_TYPE, 2);
                intent.putExtra(MediaActivity.EXTRA_ENABLE_IMAGE, this.enableImage);
                intent.putExtra(MediaActivity.EXTRA_ENABLE_VIDEO, this.enableVideo);
                intent.putExtra(MediaActivity.EXTRA_CROP_AFTER, this.cropAfter);
            }
        }

        @Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\n\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u00052\b\u0010\u000f\u001a\u0004\u0018\u00010\u0010HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\u0010\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0016J\t\u0010\u0017\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0018"}, d2 = {"Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;", "Lcz/acrobits/softphone/media/MediaRequestContract$Params;", "title", "", "enableAudio", "", "(Ljava/lang/String;Z)V", "getEnableAudio", "()Z", "getTitle", "()Ljava/lang/String;", "component1", "component2", "copy", "equals", "other", "", "hashCode", "", "setup", "", "intent", "Landroid/content/Intent;", "toString", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class Document implements Params {
            private final boolean enableAudio;
            private final String title;

            public static Document copy$default(Document document, String str, boolean z, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = document.title;
                }
                if ((i & 2) != 0) {
                    z = document.enableAudio;
                }
                return document.copy(str, z);
            }

            public final String getTitle() {
                return this.title;
            }

            public final boolean getEnableAudio() {
                return this.enableAudio;
            }

            public final Document copy(String title, boolean enableAudio) {
                Intrinsics.checkNotNullParameter(title, "title");
                return new Document(title, enableAudio);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof Document)) {
                    return false;
                }
                Document document = (Document) other;
                return Intrinsics.areEqual(this.title, document.title) && this.enableAudio == document.enableAudio;
            }

            /* JADX WARN: Multi-variable type inference failed */
            public int hashCode() {
                int hashCode = this.title.hashCode() * 31;
                boolean z = this.enableAudio;
                int i = z;
                if (z != 0) {
                    i = 1;
                }
                return hashCode + i;
            }

            public String toString() {
                return "Document(title=" + this.title + ", enableAudio=" + this.enableAudio + ")";
            }

            public Document(String title, boolean z) {
                Intrinsics.checkNotNullParameter(title, "title");
                this.title = title;
                this.enableAudio = z;
            }

            public final String getTitle() {
                return this.title;
            }

            public final boolean getEnableAudio() {
                return this.enableAudio;
            }

            @Override
            public void setup(Intent intent) {
                Intrinsics.checkNotNullParameter(intent, "intent");
                intent.putExtra(MediaActivity.EXTRA_MEDIA_SOURCE_TYPE, 0);
                intent.putExtra(MediaActivity.EXTRA_ENABLE_AUDIO, this.enableAudio);
                intent.putExtra(MediaActivity.EXTRA_TITLE, this.title);
            }
        }
    }
}
