package cz.acrobits.libsoftphone.filestorage;

import android.content.ContentResolver;
import android.content.Context;
import android.content.res.AssetFileDescriptor;
import android.database.Cursor;
import android.database.sqlite.SQLiteException;
import android.graphics.Bitmap;
import android.net.Uri;
import android.os.Build;
import android.provider.DocumentsContract;
import android.text.TextUtils;
import android.webkit.MimeTypeMap;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.softphone.util.MediaUtils;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;

public class FileUtil extends AndroidUtil {
    private static final Log LOG = new Log(FileUtil.class);

    public static String getFileNameWithoutExtension(String str) {
        int lastIndexOf = str.lastIndexOf(46);
        return lastIndexOf == -1 ? str : str.substring(0, lastIndexOf);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0045 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:44:? A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0040 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r2v0, types: [android.net.Uri] */
    /* JADX WARN: Type inference failed for: r2v1 */
    /* JADX WARN: Type inference failed for: r2v3, types: [java.io.InputStream] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    static boolean copy(Uri uri, Uri uri2) {
        InputStream inputStream;
        ContentResolver contentResolver = AndroidUtil.getContext().getContentResolver();
        OutputStream outputStream = null;
        try {
            try {
                inputStream = contentResolver.openInputStream(uri);
                try {
                    outputStream = contentResolver.openOutputStream(uri2);
                    boolean copy = copy(inputStream, outputStream);
                    if (outputStream != null) {
                        try {
                            outputStream.close();
                        } catch (IOException unused) {
                        }
                    }
                    if (inputStream != null) {
                        try {
                            inputStream.close();
                        } catch (IOException unused2) {
                        }
                    }
                    return copy;
                } catch (Exception e) {
                    e = e;
                    LOG.error(e.getMessage());
                    if (outputStream != null) {
                        try {
                            outputStream.close();
                        } catch (IOException unused3) {
                        }
                    }
                    if (inputStream == null) {
                        return false;
                    }
                    try {
                        inputStream.close();
                        return false;
                    } catch (IOException unused4) {
                        return false;
                    }
                }
            } catch (Throwable th) {
                th = th;
                if (0 != 0) {
                    try {
                        outputStream.close();
                    } catch (IOException unused5) {
                    }
                }
                if (uri == 0) {
                    try {
                        uri.close();
                        throw th;
                    } catch (IOException unused6) {
                        throw th;
                    }
                }
                throw th;
            }
        } catch (Exception e2) {
            e = e2;
            inputStream = null;
        } catch (Throwable th2) {
            th = th2;
            uri = 0;
            if (0 != 0) {
            }
            if (uri == 0) {
            }
        }
    }

    static boolean copy(File file, File file2) {
        try {
            FileInputStream fileInputStream = new FileInputStream(file);
            try {
                boolean copy = copy(fileInputStream, file2);
                fileInputStream.close();
                return copy;
            } finally {
            }
        } catch (Exception unused) {
            return false;
        }
    }

    static boolean copy(Uri uri, File file) {
        try {
            InputStream openInputStream = AndroidUtil.getContext().getContentResolver().openInputStream(uri);
            try {
                boolean copy = copy(openInputStream, file);
                if (openInputStream != null) {
                    openInputStream.close();
                }
                return copy;
            } finally {
            }
        } catch (Exception unused) {
            return false;
        }
    }

    static boolean copy(InputStream inputStream, File file) {
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(file);
            if (inputStream != null) {
                try {
                    if (makeParentDirs(file)) {
                        boolean copy = copy(inputStream, fileOutputStream);
                        fileOutputStream.close();
                        return copy;
                    }
                    fileOutputStream.close();
                    return false;
                } finally {
                }
            }
            fileOutputStream.close();
            return false;
        } catch (Exception e) {
            e.printStackTrace();
            return false;
        }
    }

    static boolean copy(InputStream inputStream, OutputStream outputStream) {
        try {
            byte[] bArr = new byte[4096];
            while (true) {
                int read = inputStream.read(bArr);
                if (read <= 0) {
                    return true;
                }
                outputStream.write(bArr, 0, read);
            }
        } catch (Exception unused) {
            return false;
        }
    }

    static boolean savePhoto(Bitmap bitmap, File file) {
        Log log = LOG;
        log.info("savePhoto: Saving photo to file: " + file.getAbsolutePath());
        try {
            if (!makeParentDirs(file)) {
                log.warning("savePhoto: Creating parent directories failed!");
                return false;
            }
            FileOutputStream fileOutputStream = new FileOutputStream(file);
            bitmap.compress(Bitmap.CompressFormat.JPEG, 100, fileOutputStream);
            fileOutputStream.close();
            return true;
        } catch (Exception e) {
            LOG.warning("savePhoto: Saving has thrown an exception: " + e.toString());
            e.printStackTrace();
            return false;
        }
    }

    public static boolean makeParentDirs(File file) {
        File parentFile = file.getAbsoluteFile().getParentFile();
        if (parentFile.exists() || parentFile.mkdirs()) {
            return true;
        }
        LOG.error("makeParentDirs: Failed to make directory %s", parentFile);
        return false;
    }

    public static File getFileAt(String... strArr) {
        if (strArr.length == 0) {
            return null;
        }
        File file = new File(strArr[0]);
        int i = 1;
        while (i < strArr.length) {
            File file2 = new File(file, strArr[i]);
            i++;
            file = file2;
        }
        return file;
    }

    public static int getNativeFileDescriptor(Uri uri, String str) {
        try {
            AssetFileDescriptor openAssetFileDescriptor = AndroidUtil.getContext().getContentResolver().openAssetFileDescriptor(uri, str);
            if (openAssetFileDescriptor == null) {
                if (openAssetFileDescriptor != null) {
                    openAssetFileDescriptor.close();
                }
                return -1;
            }
            try {
                int detachFd = openAssetFileDescriptor.getParcelFileDescriptor().detachFd();
                if (openAssetFileDescriptor != null) {
                    openAssetFileDescriptor.close();
                }
                return detachFd;
            } finally {
            }
        } catch (Exception unused) {
            return -1;
        }
    }

    public static String getMimeType(String str) {
        String fileExtension = getFileExtension(str);
        if (fileExtension.isEmpty()) {
            return "application/octet-stream";
        }
        String substring = fileExtension.substring(1);
        String mimeTypeFromExtension = "ogg".equals(substring) ? MediaUtils.MIME_TYPE_AUDIO_OGG : MimeTypeMap.getSingleton().getMimeTypeFromExtension(substring);
        return !TextUtils.isEmpty(mimeTypeFromExtension) ? mimeTypeFromExtension : "application/octet-stream";
    }

    public static MediaType getMediaType(String str) {
        return MediaType.fromMimeType(getMimeType(str));
    }

    public static String getMimeType(Uri uri) {
        if (Build.VERSION.SDK_INT > 26) {
            return AndroidUtil.getContext().getContentResolver().getType(uri);
        }
        return getMimeType(getFileNameFromUri(AndroidUtil.getContext(), uri));
    }

    public static String getVirtualFileMimeType(Uri uri) {
        String[] streamTypes;
        if (!isVirtualFile(uri) || (streamTypes = AndroidUtil.getContext().getContentResolver().getStreamTypes(uri, "*/*")) == null || streamTypes.length == 0) {
            return null;
        }
        return streamTypes[0];
    }

    public static String getFileExtension(String str) {
        if (TextUtils.isEmpty(str)) {
            return "";
        }
        int lastIndexOf = str.lastIndexOf(".");
        return (lastIndexOf < 0 || lastIndexOf <= str.lastIndexOf(File.pathSeparator)) ? "" : str.substring(lastIndexOf);
    }

    public static String getFileExtension(Uri uri) {
        String extensionFromMimeType = MimeTypeMap.getSingleton().getExtensionFromMimeType(getMimeType(uri));
        return extensionFromMimeType != null ? extensionFromMimeType : getFileExtension(getFileNameFromUri(AndroidUtil.getContext(), uri));
    }

    public static String getVirtualFileExtension(Uri uri) {
        if (isVirtualFile(uri)) {
            return MimeTypeMap.getSingleton().getExtensionFromMimeType(getVirtualFileMimeType(uri));
        }
        return null;
    }

    public static String getFileNameFromUri(Context context, Uri uri) {
        if (FirebaseAnalytics.Param.CONTENT.equals(uri.getScheme())) {
            try {
                Cursor query = context.getContentResolver().query(uri, new String[]{"_display_name"}, null, null, null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            String string = query.getString(query.getColumnIndexOrThrow("_display_name"));
                            String parseFileName = !TextUtils.isEmpty(string) ? parseFileName(string, uri) : null;
                            if (query != null) {
                                query.close();
                            }
                            return parseFileName;
                        }
                    } finally {
                    }
                }
                if (query != null) {
                    query.close();
                }
            } catch (IllegalArgumentException unused) {
            }
        }
        return uri.getLastPathSegment();
    }

    public static String getVirtualFileNameFromUri(Context context, Uri uri) {
        if (!isVirtualFile(uri)) {
            return null;
        }
        try {
            Cursor query = context.getContentResolver().query(uri, new String[]{"_display_name"}, null, null, null);
            if (query != null) {
                try {
                    if (query.moveToFirst()) {
                        String string = query.getString(query.getColumnIndexOrThrow("_display_name"));
                        String parseVirtualFileName = !TextUtils.isEmpty(string) ? parseVirtualFileName(string, uri) : null;
                        if (query != null) {
                            query.close();
                        }
                        return parseVirtualFileName;
                    }
                } finally {
                }
            }
            if (query != null) {
                query.close();
            }
        } catch (IllegalArgumentException unused) {
        }
        return null;
    }

    public static String readFile(File file) {
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
            StringBuilder sb = new StringBuilder();
            while (true) {
                try {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        break;
                    }
                    sb.append(readLine);
                    sb.append("\n");
                } catch (IOException e) {
                    LOG.warning("IOException while reading file %s:\n%s", file.getAbsolutePath(), e);
                }
            }
            return sb.toString();
        } catch (FileNotFoundException unused) {
            LOG.warning("File %s not found", file.getAbsolutePath());
            return null;
        }
    }

    public static boolean isVirtualFile(Uri uri) {
        if (!DocumentsContract.isDocumentUri(AndroidUtil.getContext(), uri)) {
            return false;
        }
        try {
            Cursor query = AndroidUtil.getContext().getContentResolver().query(uri, new String[]{"flags"}, null, null, null);
            int i = query.moveToFirst() ? query.getInt(0) : 0;
            query.close();
            return (i & 512) != 0;
        } catch (SQLiteException unused) {
            return false;
        }
    }

    public static String parseFileName(String str, Uri uri) {
        return str.split("\\.").length < 2 ? parseFileName(str, getMimeType(uri)) : str;
    }

    public static String parseFileName(String str, String str2) {
        if (str.split("\\.").length >= 2) {
            return str;
        }
        String extensionFromMimeType = MimeTypeMap.getSingleton().getExtensionFromMimeType(str2);
        return !TextUtils.isEmpty(extensionFromMimeType) ? String.format("%s.%s", str, extensionFromMimeType) : str;
    }

    private static String parseVirtualFileName(String str, Uri uri) {
        String str2 = str.split("\\.")[0];
        String virtualFileExtension = getVirtualFileExtension(uri);
        if (TextUtils.isEmpty(virtualFileExtension)) {
            return null;
        }
        return String.format("%s.%s", str2, virtualFileExtension);
    }
}
