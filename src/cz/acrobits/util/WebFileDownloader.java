package cz.acrobits.util;

import android.app.DownloadManager;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.database.Cursor;
import android.net.Uri;
import android.text.TextUtils;
import android.webkit.URLUtil;
import androidx.core.content.ContextCompat;
import androidx.core.view.PointerIconCompat;
import com.google.common.net.HttpHeaders;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import j$.util.DesugarArrays;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.io.File;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.Executors;

public class WebFileDownloader extends BroadcastReceiver {
    private final OnDownloadCallback mCallback;
    private final Map<Long, String> mPendingDownloadIds = new HashMap();

    public interface OnDownloadCallback {
        void onDownloadComplete(FileData fileData);

        void onDownloadFailed(String str);
    }

    static String lambda$downloadData$0(String str, String str2) {
        return str2;
    }

    public WebFileDownloader(OnDownloadCallback onDownloadCallback) {
        this.mCallback = onDownloadCallback;
    }

    public void download(DownloadRequest downloadRequest) {
        if (isHttpUri(downloadRequest.getUri())) {
            downloadHttp(downloadRequest);
        } else if (isDataUri(downloadRequest.getUri())) {
            downloadData(downloadRequest);
        } else {
            this.mCallback.onDownloadFailed("Error: wrong url format.");
        }
    }

    private void downloadHttp(DownloadRequest downloadRequest) {
        if (!isHttpUri(downloadRequest.getUri())) {
            throw new IllegalArgumentException("Error: wrong url format.");
        }
        Uri createTargetUri = createTargetUri(downloadRequest.getFileName(), downloadRequest.getContentType());
        Context applicationContext = AndroidUtil.getApplicationContext();
        DownloadManager downloadManager = (DownloadManager) applicationContext.getSystemService("download");
        ContextCompat.registerReceiver(applicationContext, this, new IntentFilter("android.intent.action.DOWNLOAD_COMPLETE"), 2);
        DownloadManager.Request request = new DownloadManager.Request(downloadRequest.getUri());
        request.setDestinationUri(createTargetUri);
        request.setNotificationVisibility(1);
        if (!TextUtils.isEmpty(downloadRequest.getCookie())) {
            request.addRequestHeader(HttpHeaders.COOKIE, downloadRequest.getCookie());
        }
        this.mPendingDownloadIds.put(Long.valueOf(downloadManager.enqueue(request)), downloadRequest.getFileName());
    }

    private void downloadData(final DownloadRequest downloadRequest) {
        if (!isDataUri(downloadRequest.getUri())) {
            throw new IllegalArgumentException("Error: wrong url format.");
        }
        final String str = (String) DesugarArrays.stream(downloadRequest.getUri().toString().split(",", 2)).reduce(new BinaryOperator() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                return WebFileDownloader.lambda$downloadData$0((String) obj, (String) obj2);
            }
        }).orElse("");
        if (str.isEmpty()) {
            this.mCallback.onDownloadFailed("Error: wrong url format.");
            return;
        }
        Map<String, String> schemeParams = getSchemeParams(downloadRequest.getUri());
        final Charset forName = schemeParams.containsKey("charset") ? Charset.forName(schemeParams.get("charset")) : StandardCharsets.UTF_8;
        Executors.newSingleThreadExecutor().execute(new Runnable() {
            @Override
            public final void run() {
                WebFileDownloader.this.m1338lambda$downloadData$2$czacrobitsutilWebFileDownloader(str, forName, downloadRequest);
            }
        });
    }

    public void m1338lambda$downloadData$2$czacrobitsutilWebFileDownloader(String str, Charset charset, final DownloadRequest downloadRequest) {
        final Uri save = FileStorageManager.getInstance().save(URLUtil.decode(str.getBytes(charset)), downloadRequest.getFileName(), downloadRequest.getContentType(), 0);
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                WebFileDownloader.this.m1337lambda$downloadData$1$czacrobitsutilWebFileDownloader(save, downloadRequest);
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void m1337lambda$downloadData$1$czacrobitsutilWebFileDownloader(Uri uri, DownloadRequest downloadRequest) {
        this.mCallback.onDownloadComplete(uri != null ? new FileData(downloadRequest.getFileName(), uri) : null);
    }

    @Override
    public void onReceive(Context context, Intent intent) {
        long longExtra = intent.getLongExtra("extra_download_id", -1L);
        if (this.mPendingDownloadIds.containsKey(Long.valueOf(longExtra))) {
            DownloadManager downloadManager = (DownloadManager) context.getSystemService("download");
            Uri uriForDownloadedFile = downloadManager.getUriForDownloadedFile(longExtra);
            if (uriForDownloadedFile != null) {
                this.mCallback.onDownloadComplete(new FileData(this.mPendingDownloadIds.get(Long.valueOf(longExtra)), uriForDownloadedFile));
            } else {
                this.mCallback.onDownloadFailed(getFailureReason(downloadManager, longExtra));
            }
            this.mPendingDownloadIds.remove(Long.valueOf(longExtra));
        }
        if (this.mPendingDownloadIds.isEmpty()) {
            tearDown(context);
        }
    }

    private String getFailureReason(DownloadManager downloadManager, long j) {
        DownloadManager.Query query = new DownloadManager.Query();
        query.setFilterById(j);
        query.setFilterByStatus(16);
        Cursor query2 = downloadManager.query(query);
        try {
            if (!query2.moveToFirst()) {
                if (query2 != null) {
                    query2.close();
                }
                return "Error: unknown reason.";
            }
            int columnIndex = query2.getColumnIndex("reason");
            if (columnIndex < 0) {
                if (query2 != null) {
                    query2.close();
                }
                return "Error: unknown reason.";
            }
            int i = query2.getInt(columnIndex);
            if (i < 0) {
                if (query2 != null) {
                    query2.close();
                }
                return "Error: unknown reason.";
            }
            if (i < 1000) {
                String str = "HTTP status: " + i;
                if (query2 != null) {
                    query2.close();
                }
                return str;
            }
            switch (i) {
                case 1001:
                    if (query2 != null) {
                        query2.close();
                    }
                    return "Error: File error.";
                case 1002:
                    if (query2 != null) {
                        query2.close();
                    }
                    return "Error: Unhandled HTTP code.";
                case 1003:
                default:
                    if (query2 != null) {
                        query2.close();
                    }
                    return "Error: unknown reason.";
                case 1004:
                    if (query2 != null) {
                        query2.close();
                    }
                    return "Error: HTTP data error.";
                case 1005:
                    if (query2 != null) {
                        query2.close();
                    }
                    return "Error: Too many redirects.";
                case PointerIconCompat.TYPE_CELL:
                    if (query2 != null) {
                        query2.close();
                    }
                    return "Error: Insufficient space.";
                case PointerIconCompat.TYPE_CROSSHAIR:
                    if (query2 != null) {
                        query2.close();
                    }
                    return "Error: Device not found.";
                case PointerIconCompat.TYPE_TEXT:
                    if (query2 != null) {
                        query2.close();
                    }
                    return "Error: Cannot resume.";
                case PointerIconCompat.TYPE_VERTICAL_TEXT:
                    if (query2 != null) {
                        query2.close();
                    }
                    return "Error: File already exists.";
            }
        } catch (Throwable th) {
            if (query2 != null) {
                try {
                    query2.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
            }
            throw th;
        }
    }

    private Uri createTargetUri(String str, int i) {
        return Uri.fromFile(new File(FileStorageManager.getInstance().getStorageDirectory(i, FileUtil.getMediaType(str), 0), str));
    }

    public void tearDown(Context context) {
        this.mPendingDownloadIds.clear();
        context.unregisterReceiver(this);
    }

    private boolean isHttpUri(Uri uri) {
        return URLUtil.isHttpsUrl(uri.toString()) || URLUtil.isHttpUrl(uri.toString());
    }

    private boolean isDataUri(Uri uri) {
        return URLUtil.isDataUrl(uri.toString());
    }

    private Map<String, String> getSchemeParams(Uri uri) {
        return (Map) DesugarArrays.stream(((String) DesugarArrays.stream(uri.getSchemeSpecificPart().split(",", 2)).findFirst().orElse("")).split(";")).filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return WebFileDownloader.lambda$getSchemeParams$3((String) obj);
            }
        }).collect(Collectors.toMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return WebFileDownloader.lambda$getSchemeParams$4((String) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }, new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return WebFileDownloader.lambda$getSchemeParams$5((String) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }));
    }

    static boolean lambda$getSchemeParams$3(String str) {
        return str.split("=").length == 2;
    }

    static String lambda$getSchemeParams$4(String str) {
        return str.split("=")[0];
    }

    static String lambda$getSchemeParams$5(String str) {
        return str.split("=")[1];
    }

    public static class DownloadRequest {
        private final int mContentType;
        private final String mCookie;
        private final String mFileName;
        private final Uri mUri;

        public static class Builder {
            private final String mFileName;
            private final Uri mUri;
            private String mCookie = "";
            private int mContentType = 4;

            public Builder(Uri uri, String str) {
                this.mUri = uri;
                this.mFileName = str;
            }

            public DownloadRequest build() {
                return new DownloadRequest(this);
            }

            public Builder setCookie(String str) {
                this.mCookie = str;
                return this;
            }

            public Builder setContentType(int i) {
                this.mContentType = i;
                return this;
            }
        }

        private DownloadRequest(Builder builder) {
            this.mUri = builder.mUri;
            this.mFileName = builder.mFileName;
            this.mCookie = builder.mCookie;
            this.mContentType = builder.mContentType;
        }

        public Uri getUri() {
            return this.mUri;
        }

        public String getCookie() {
            return this.mCookie;
        }

        public String getFileName() {
            return this.mFileName;
        }

        public int getContentType() {
            return this.mContentType;
        }
    }

    public static class FileData {
        private final String fileName;
        private final Uri uri;

        private FileData(String str, Uri uri) {
            this.fileName = str;
            this.uri = uri;
        }

        public String getFileName() {
            return this.fileName;
        }

        public Uri getUri() {
            return this.uri;
        }
    }
}
