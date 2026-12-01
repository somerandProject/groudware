package cz.acrobits.libsoftphone.filestorage;

import android.content.ContentUris;
import android.content.ContentValues;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.os.ParcelFileDescriptor;
import android.provider.MediaStore;
import android.util.Pair;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.action.LinkAction;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.libsoftphone.internal.OEMUtil;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;

final class MediaStoreManager {
    private static final Log LOG = new Log(MediaStoreManager.class);
    private final Api21 API;

    /* JADX WARN: Multi-variable type inference failed */
    MediaStoreManager() {
        this.API = Build.VERSION.SDK_INT >= 29 ? new Api29() : new Api21();
    }

    private static class Api21 {
        private Api21() {
        }

        public ContentValues getInitMediaContentValues(String str, String str2, String str3, String str4) {
            String constructPath = FilePathManager.constructPath(Environment.getExternalStoragePublicDirectory(str3).getAbsolutePath(), str4, str);
            FileUtil.makeParentDirs(new File(constructPath));
            return getMediaContentValues(str, str2, constructPath);
        }

        public ContentValues getUpdateMediaContentValues(String str, boolean z) {
            ContentValues contentValues = new ContentValues();
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.fromMimeType(str).ordinal()];
            if (i == 1) {
                contentValues.put("mime_type", str);
            } else if (i == 2) {
                contentValues.put("mime_type", str);
            } else if (i == 3) {
                contentValues.put("mime_type", str);
            } else if (i == 4 || i == 5) {
                contentValues.put("mime_type", str);
            }
            return contentValues;
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Code restructure failed: missing block: B:7:0x0042, code lost:
        
            return r0;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        protected ContentValues getMediaContentValues(String str, String str2, String str3) {
            ContentValues contentValues = new ContentValues();
            switch (AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.fromMimeType(str2).ordinal()]) {
                case 1:
                    contentValues.put("_display_name", str);
                    contentValues.put("mime_type", str2);
                    contentValues.put("_data", str3);
                    break;
                case 2:
                    contentValues.put("_display_name", str);
                    contentValues.put("mime_type", str2);
                    contentValues.put("_data", str3);
                    break;
                case 3:
                    contentValues.put("_display_name", str);
                    contentValues.put("mime_type", str2);
                    contentValues.put("_data", str3);
                    break;
                case 4:
                case 5:
                case 6:
                    contentValues.put("_display_name", str);
                    contentValues.put("mime_type", str2);
                    contentValues.put("_data", str3);
                    break;
            }
        }

        public Uri getExternalStorageUri(MediaType mediaType) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[mediaType.ordinal()];
            if (i == 1) {
                return MediaStore.Images.Media.EXTERNAL_CONTENT_URI;
            }
            if (i == 2) {
                return MediaStore.Video.Media.EXTERNAL_CONTENT_URI;
            }
            if (i == 3) {
                return MediaStore.Audio.Media.EXTERNAL_CONTENT_URI;
            }
            if (i == 4 || i == 5) {
                return MediaStore.Files.getContentUri(LinkAction.Attributes.EXTERNAL);
            }
            return null;
        }

        public Uri getExternalStorageDownloadsUri() {
            return MediaStore.Files.getContentUri(LinkAction.Attributes.EXTERNAL);
        }

        public Pair<String, String[]> getMediaStoreUriSelection(String str, String str2, MediaType mediaType) {
            String[] strArr = {str2, str};
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[mediaType.ordinal()];
            if (i == 1) {
                return new Pair<>(String.format("%1$s=? AND %2$s=?", "_data", "_display_name"), strArr);
            }
            if (i == 2) {
                return new Pair<>(String.format("%1$s=? AND %2$s=?", "_data", "_display_name"), strArr);
            }
            if (i == 3) {
                return new Pair<>(String.format("%1$s=? AND %2$s=?", "_data", "_display_name"), strArr);
            }
            if (i == 4 || i == 5) {
                return new Pair<>(String.format("%1$s=? AND %2$s=?", "_data", "_display_name"), strArr);
            }
            return null;
        }

        public String[] getMediaStoreUriProjection(MediaType mediaType) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[mediaType.ordinal()];
            if (i == 1) {
                return new String[]{"_id"};
            }
            if (i == 2) {
                return new String[]{"_id"};
            }
            if (i == 3) {
                return new String[]{"_id"};
            }
            return new String[]{"_id"};
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType;

        static {
            int[] iArr = new int[MediaType.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType = iArr;
            try {
                iArr[MediaType.IMAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.VIDEO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.AUDIO.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.TEXT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.APPLICATION.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.UNKNOWN.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    private static class Api29 extends Api21 {
        private Api29() {
            super();
        }

        @Override
        public ContentValues getInitMediaContentValues(String str, String str2, String str3, String str4) {
            return getMediaContentValues(str, str2, FilePathManager.constructPath(str3, str4));
        }

        @Override
        public ContentValues getUpdateMediaContentValues(String str, boolean z) {
            if (!OEMUtil.supportsMediaStoreIsPending()) {
                return null;
            }
            ContentValues contentValues = new ContentValues();
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.fromMimeType(str).ordinal()];
            if (i == 1) {
                contentValues.put("is_pending", Integer.valueOf(z ? 1 : 0));
            } else if (i == 2) {
                contentValues.put("is_pending", Integer.valueOf(z ? 1 : 0));
            } else if (i == 3) {
                contentValues.put("is_pending", Integer.valueOf(z ? 1 : 0));
            } else if (i == 4 || i == 5) {
                contentValues.put("is_pending", Integer.valueOf(z ? 1 : 0));
            }
            return contentValues;
        }

        @Override
        protected ContentValues getMediaContentValues(String str, String str2, String str3) {
            ContentValues contentValues = new ContentValues();
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.fromMimeType(str2).ordinal()];
            if (i == 1) {
                contentValues.put("_display_name", str);
                contentValues.put("mime_type", str2);
                contentValues.put("relative_path", str3);
            } else if (i == 2) {
                contentValues.put("_display_name", str);
                contentValues.put("mime_type", str2);
                contentValues.put("relative_path", str3);
            } else if (i == 3) {
                contentValues.put("_display_name", str);
                contentValues.put("mime_type", str2);
                contentValues.put("relative_path", str3);
            } else if (i == 4 || i == 5) {
                contentValues.put("_display_name", str);
                contentValues.put("mime_type", str2);
                contentValues.put("relative_path", str3);
            }
            return contentValues;
        }

        @Override
        public Pair<String, String[]> getMediaStoreUriSelection(String str, String str2, MediaType mediaType) {
            String[] strArr = {str2, str};
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[mediaType.ordinal()];
            if (i == 1) {
                return new Pair<>(String.format("%1$s=? AND %2$s=?", "relative_path", "_display_name"), strArr);
            }
            if (i == 2) {
                return new Pair<>(String.format("%1$s=? AND %2$s=?", "relative_path", "_display_name"), strArr);
            }
            if (i == 3) {
                return new Pair<>(String.format("%1$s=? AND %2$s=?", "relative_path", "_display_name"), strArr);
            }
            if (i == 4 || i == 5) {
                return new Pair<>(String.format("%1$s=? AND %2$s=?", "relative_path", "_display_name"), strArr);
            }
            return null;
        }

        @Override
        public Uri getExternalStorageUri(MediaType mediaType) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[mediaType.ordinal()];
            if (i == 1) {
                return MediaStore.Images.Media.getContentUri("external_primary");
            }
            if (i == 2) {
                return MediaStore.Video.Media.getContentUri("external_primary");
            }
            if (i == 3) {
                return MediaStore.Audio.Media.getContentUri("external_primary");
            }
            if (i == 4 || i == 5) {
                return MediaStore.Files.getContentUri("external_primary");
            }
            return null;
        }

        @Override
        public Uri getExternalStorageDownloadsUri() {
            return MediaStore.Downloads.getContentUri("external_primary");
        }
    }

    private ContentValues getInitMediaContentValues(String str, String str2, String str3, String str4) {
        return this.API.getInitMediaContentValues(str, str2, str3, str4);
    }

    private ContentValues getUpdateMediaContentValues(String str, boolean z) {
        return this.API.getUpdateMediaContentValues(str, z);
    }

    Uri getExternalStorageUri(MediaType mediaType) {
        return this.API.getExternalStorageUri(mediaType);
    }

    Uri getExternalStorageDownloadsUri() {
        return this.API.getExternalStorageDownloadsUri();
    }

    Uri createMediaStoreFile(String str, String str2, String str3, String str4) {
        Uri externalStorageUri;
        if (str3.equals(Environment.DIRECTORY_DOWNLOADS)) {
            externalStorageUri = getExternalStorageDownloadsUri();
        } else {
            externalStorageUri = getExternalStorageUri(MediaType.fromMimeType(str2));
        }
        try {
            return AndroidUtil.getContext().getContentResolver().insert(externalStorageUri, getInitMediaContentValues(str, str2, str3, str4));
        } catch (Exception e) {
            LOG.error(String.format("MediaStore insertion error , file name : %s, reason : %s ", str, e.getMessage()));
            return null;
        }
    }

    int updateMediaStoreFile(Uri uri, boolean z) {
        if (!isMediaStoreUri(uri)) {
            return -1;
        }
        try {
            ContentValues updateMediaContentValues = getUpdateMediaContentValues(FileUtil.getMimeType(uri), z);
            if (updateMediaContentValues == null) {
                return 0;
            }
            return AndroidUtil.getContext().getContentResolver().update(uri, updateMediaContentValues, null, null);
        } catch (Exception e) {
            LOG.error(String.format("MediaStore update error , uri : %s, reason : %s ", uri, e.getMessage()));
            return 0;
        }
    }

    int deleteMediaStoreFile(Uri uri, String str, String[] strArr) {
        try {
            return AndroidUtil.getContext().getContentResolver().delete(uri, str, strArr);
        } catch (Exception e) {
            LOG.error(String.format("MediaStore delete error , uri : %s, reason : %s ", uri, e.getMessage()));
            return 0;
        }
    }

    synchronized Uri saveToMediaStore(Uri uri, String str, String str2, String str3) {
        Uri createMediaStoreFile = createMediaStoreFile(str, FileUtil.getMimeType(uri), str2, str3);
        if (createMediaStoreFile == null) {
            return null;
        }
        if (FileUtil.copy(uri, createMediaStoreFile)) {
            return createMediaStoreFile;
        }
        deleteMediaStoreFile(createMediaStoreFile, null, null);
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:36:0x0053, code lost:
    
        if (r2 == null) goto L32;
     */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0068 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:52:? A[Catch: all -> 0x006c, SYNTHETIC, TRY_ENTER, TRY_LEAVE, TryCatch #7 {, blocks: (B:3:0x0001, B:9:0x000e, B:29:0x0030, B:19:0x0033, B:23:0x005a, B:38:0x0050, B:54:0x0063, B:47:0x0068, B:48:0x006b), top: B:2:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0063 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    synchronized Uri saveToMediaStore(Bitmap bitmap, String str, String str2) {
        FileOutputStream fileOutputStream;
        ParcelFileDescriptor parcelFileDescriptor;
        Uri createMediaStoreFile = createMediaStoreFile(str, "image/jpg", Environment.DIRECTORY_PICTURES, str2);
        ParcelFileDescriptor parcelFileDescriptor2 = null;
        if (createMediaStoreFile == null) {
            return null;
        }
        boolean z = false;
        try {
            parcelFileDescriptor = AndroidUtil.getContext().getContentResolver().openFileDescriptor(createMediaStoreFile, "w");
            try {
                fileOutputStream = new FileOutputStream(parcelFileDescriptor.getFileDescriptor());
                try {
                    try {
                        z = bitmap.compress(Bitmap.CompressFormat.JPEG, 100, fileOutputStream);
                        if (parcelFileDescriptor != null) {
                            try {
                                parcelFileDescriptor.close();
                            } catch (IOException unused) {
                            }
                        }
                    } catch (Exception e) {
                        e = e;
                        LOG.error(e.getMessage());
                        if (parcelFileDescriptor != null) {
                            try {
                                parcelFileDescriptor.close();
                            } catch (IOException unused2) {
                            }
                        }
                    }
                } catch (Throwable th) {
                    th = th;
                    parcelFileDescriptor2 = parcelFileDescriptor;
                    if (parcelFileDescriptor2 != null) {
                        try {
                            parcelFileDescriptor2.close();
                        } catch (IOException unused3) {
                        }
                    }
                    if (fileOutputStream != null) {
                        try {
                            fileOutputStream.close();
                            throw th;
                        } catch (IOException unused4) {
                            throw th;
                        }
                    }
                    throw th;
                }
            } catch (Exception e2) {
                e = e2;
                fileOutputStream = null;
            } catch (Throwable th2) {
                th = th2;
                fileOutputStream = null;
                parcelFileDescriptor2 = parcelFileDescriptor;
                if (parcelFileDescriptor2 != null) {
                }
                if (fileOutputStream != null) {
                }
            }
        } catch (Exception e3) {
            e = e3;
            parcelFileDescriptor = null;
            fileOutputStream = null;
        } catch (Throwable th3) {
            th = th3;
            fileOutputStream = null;
            if (parcelFileDescriptor2 != null) {
            }
            if (fileOutputStream != null) {
            }
        }
        try {
            fileOutputStream.close();
        } catch (IOException unused5) {
        }
        if (z) {
            return createMediaStoreFile;
        }
        deleteMediaStoreFile(createMediaStoreFile, null, null);
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0082, code lost:
    
        if (r8 == null) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0084, code lost:
    
        r8.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x00a9, code lost:
    
        return r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x00a6, code lost:
    
        if (r8 == null) goto L28;
     */
    /* JADX WARN: Not initialized variable reg: 8, insn: 0x00ab: MOVE (r7 I:??[OBJECT, ARRAY]) = (r8 I:??[OBJECT, ARRAY]), block:B:27:0x00ab */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00ae  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    Uri getMediaStoreUri(String str, String str2, MediaType mediaType) {
        Cursor cursor;
        Cursor cursor2;
        Uri withAppendedId;
        String[] mediaStoreUriProjection = this.API.getMediaStoreUriProjection(mediaType);
        Pair<String, String[]> mediaStoreUriSelection = this.API.getMediaStoreUriSelection(str, str2, mediaType);
        String str3 = (String) mediaStoreUriSelection.first;
        String[] strArr = (String[]) mediaStoreUriSelection.second;
        Cursor cursor3 = null;
        r7 = null;
        r7 = null;
        r7 = null;
        Uri uri = null;
        try {
            try {
                cursor = AndroidUtil.getContext().getContentResolver().query(this.API.getExternalStorageUri(mediaType), mediaStoreUriProjection, str3, strArr, null);
                if (cursor != null) {
                    try {
                        if (cursor.moveToFirst()) {
                            withAppendedId = ContentUris.withAppendedId(this.API.getExternalStorageUri(mediaType), cursor.getLong(cursor.getColumnIndexOrThrow(mediaStoreUriProjection[0])));
                            uri = withAppendedId;
                        }
                    } catch (Exception e) {
                        e = e;
                        LOG.error("Error while getting media store uri : " + e.getMessage());
                    }
                }
                if (cursor != null) {
                    cursor.close();
                }
                cursor = AndroidUtil.getContext().getContentResolver().query(this.API.getExternalStorageDownloadsUri(), mediaStoreUriProjection, str3, strArr, null);
                if (cursor != null && cursor.moveToFirst()) {
                    withAppendedId = ContentUris.withAppendedId(getExternalStorageDownloadsUri(), cursor.getLong(cursor.getColumnIndexOrThrow("_id")));
                    uri = withAppendedId;
                }
            } catch (Throwable th) {
                th = th;
                cursor3 = cursor2;
                if (cursor3 != null) {
                    cursor3.close();
                }
                throw th;
            }
        } catch (Exception e2) {
            e = e2;
            cursor = null;
        } catch (Throwable th2) {
            th = th2;
            if (cursor3 != null) {
            }
            throw th;
        }
    }

    boolean isMediaStoreUri(Uri uri) {
        return uri != null && FirebaseAnalytics.Param.CONTENT.equals(uri.getScheme()) && "media".equals(uri.getAuthority());
    }
}
