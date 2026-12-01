package cz.acrobits.util;

import android.app.Activity;
import android.net.Uri;
import android.text.TextUtils;
import android.text.format.DateFormat;
import com.google.common.net.HttpHeaders;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.filestorage.FileStorage;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.util.Util;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.net.HttpURLConnection;
import java.net.URL;
import java.net.URLConnection;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.collections.ArraysKt;
import kotlin.collections.CollectionsKt;
import kotlin.io.ByteStreamsKt;
import kotlin.io.CloseableKt;
import kotlin.io.TextStreamsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;
import kotlin.jvm.internal.StringCompanionObject;
import kotlin.text.Charsets;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000J\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0010\u0012\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0011\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\b\u0005\u001a\u0006\u0010\t\u001a\u00020\n\u001a\u0006\u0010\u000b\u001a\u00020\u0003\u001a\u0006\u0010\f\u001a\u00020\u0003\u001a\u0006\u0010\r\u001a\u00020\u0003\u001a\u0018\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0003H\u0003\u001a\u0018\u0010\u0013\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u00020\u0003\u001a5\u0010\u0015\u001a\u00020\u00162\u0012\u0010\u0017\u001a\n\u0012\u0006\b\u0001\u0012\u00020\u00030\u0018\"\u00020\u00032\u0006\u0010\u0019\u001a\u00020\u001a2\f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u001d0\u001c¢\u0006\u0002\u0010\u001e\u001a*\u0010\u001f\u001a\u00020\u00052\u0006\u0010 \u001a\u00020\u00032\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00032\b\u0010!\u001a\u0004\u0018\u00010\u0003H\u0007\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082\u0004¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0003X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0004\u001a\u00020\u0005X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0006\u001a\u00020\u0003X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0007\u001a\u00020\u0003X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\b\u001a\u00020\u0003X\u0082T¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"LOG", "Lcz/acrobits/ali/Log;", "LOGCAT_COMMAND", "", "LOGCAT_MAX_LINES", "", "MIME_TYPE", "SEPARATOR", "SUBJECT", "clearDeviceLog", "", "collectLogCatLog", "collectSipLog", "generateDeviceLogDefaultFileName", "preparePostData", "", "uri", "Landroid/net/Uri;", "description", "saveDeviceLog", "fileName", "shareDeviceLog", "", "log", "", "activity", "Landroid/app/Activity;", "options", "", "Lcz/acrobits/util/ShareLogOption;", "([Ljava/lang/String;Landroid/app/Activity;Ljava/util/Collection;)Z", "uploadDeviceLog", "uploadUri", "userAgent", "GUI_release"}, k = 2, mv = {1, 7, 1}, xi = 48)
public final class DeviceLogUtilKt {
    private static final Log LOG = new Log("DeviceLogUtil", new String[0]);
    private static final String LOGCAT_COMMAND = "/system/bin/logcat -d -v threadtime";
    private static final int LOGCAT_MAX_LINES = 4096;
    private static final String MIME_TYPE = "text/plain";
    private static final String SEPARATOR = "\n------------------------------------------------------------\n";
    private static final String SUBJECT = "SIP Log";

    public static final String collectSipLog() {
        String str = Instance.Log.get();
        Intrinsics.checkNotNullExpressionValue(str, "get()");
        if (!(str.length() == 0)) {
            return str;
        }
        String string = AndroidUtil.getResources().getString(R.string.empty_log, AndroidUtil.getResources().getString(R.string.sip));
        Intrinsics.checkNotNullExpressionValue(string, "getResources().getString….getString(R.string.sip))");
        return string;
    }

    /* JADX WARN: Type inference failed for: r4v19, types: [T, java.util.List] */
    /* JADX WARN: Type inference failed for: r5v4, types: [T, java.util.List] */
    public static final String collectLogCatLog() {
        StringBuilder sb = new StringBuilder();
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(Runtime.getRuntime().exec(LOGCAT_COMMAND).getInputStream()));
            final Ref.ObjectRef objectRef = new Ref.ObjectRef();
            objectRef.element = new ArrayList();
            TextStreamsKt.forEachLine(bufferedReader, new Function1<String, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                @Override
                public Unit invoke(String str) {
                    invoke2(str);
                    return Unit.INSTANCE;
                }

                public final void invoke2(String line) {
                    Intrinsics.checkNotNullParameter(line, "line");
                    objectRef.element.add(line);
                }
            });
            if (((List) objectRef.element).size() > 4096) {
                objectRef.element = ((List) objectRef.element).subList(((List) objectRef.element).size() - 4096, ((List) objectRef.element).size());
            }
            Iterator it = ((List) objectRef.element).iterator();
            if (it.hasNext()) {
                sb.append((String) it.next());
            }
            while (it.hasNext()) {
                sb.append("\n");
                sb.append((String) it.next());
            }
            String sb2 = sb.toString();
            Intrinsics.checkNotNullExpressionValue(sb2, "logBuilder.toString()");
            if (!(sb2.length() == 0)) {
                return sb2;
            }
            String string = AndroidUtil.getResources().getString(R.string.empty_log, AndroidUtil.getResources().getString(R.string.logcat));
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…tString(R.string.logcat))");
            return string;
        } catch (Exception e) {
            String string2 = AndroidUtil.getResources().getString(R.string.error_pattern, e.getMessage());
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString…error_pattern, e.message)");
            LOG.warning("Error while collection logcat logs: %s", e.getMessage());
            return string2;
        }
    }

    public static final void clearDeviceLog() {
        try {
            Runtime.getRuntime().exec("/system/bin/logcat -c");
        } catch (IOException e) {
            LOG.error("Failed to clear logcat: %s", e.getMessage());
        }
        Instance.Log.clear();
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0089 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0053 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public static final boolean shareDeviceLog(String[] log, Activity activity, Collection<? extends ShareLogOption> options) {
        ArrayList emptyList;
        String str;
        boolean booleanValue;
        Preferences.Key<Boolean> key;
        Intrinsics.checkNotNullParameter(log, "log");
        Intrinsics.checkNotNullParameter(activity, "activity");
        Intrinsics.checkNotNullParameter(options, "options");
        String logs = TextUtils.join(SEPARATOR, log);
        Intrinsics.checkNotNullExpressionValue(logs, "logs");
        if (logs.length() == 0) {
            return false;
        }
        FileStorage fileStorageManager = FileStorageManager.getInstance();
        byte[] bytes = logs.getBytes(Charsets.UTF_8);
        Intrinsics.checkNotNullExpressionValue(bytes, "this as java.lang.String).getBytes(charset)");
        Uri saveToCache = fileStorageManager.saveToCache(bytes, "sip.txt");
        if (saveToCache == null) {
            return false;
        }
        Collection<? extends ShareLogOption> collection = options;
        ArrayList arrayList = new ArrayList();
        Iterator<T> it = collection.iterator();
        while (true) {
            r6 = null;
            Boolean bool = null;
            if (it.hasNext()) {
                Object next = it.next();
                ShareLogOption shareLogOption = (ShareLogOption) next;
                if (!(shareLogOption instanceof SaveLog)) {
                    if (!(shareLogOption instanceof ReportLog)) {
                        throw new NoWhenBranchMatchedException();
                    }
                    GuiContext peekInstance = GuiContext.peekInstance();
                    if (peekInstance != null && (key = peekInstance.showAcrobits) != null) {
                        bool = key.get();
                    }
                    if (bool != null) {
                        Intrinsics.checkNotNullExpressionValue(bool, "GuiContext.peekInstance(…owAcrobits?.get() ?: true");
                        booleanValue = bool.booleanValue();
                        if (!booleanValue) {
                            arrayList.add(next);
                        }
                    }
                }
                booleanValue = true;
                if (!booleanValue) {
                }
            } else {
                ArrayList arrayList2 = arrayList;
                ArrayList arrayList3 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList2, 10));
                Iterator it2 = arrayList2.iterator();
                while (it2.hasNext()) {
                    arrayList3.add(((ShareLogOption) it2.next()).getLabeledIntent(saveToCache));
                }
                ArrayList arrayList4 = arrayList3;
                if (arrayList4.size() == 1 && options.size() == 1 && (CollectionsKt.first(collection) instanceof ReportLog)) {
                    Object first = CollectionsKt.first(collection);
                    Intrinsics.checkNotNull(first, "null cannot be cast to non-null type cz.acrobits.util.ReportLog");
                    String logUploadUri = ((ReportLog) first).getLogUploadUri();
                    if (logUploadUri != null) {
                        return uploadDeviceLog(logUploadUri, saveToCache, "", null) == 200;
                    }
                }
                SipLogPrefill create = SipLogPrefill.create();
                if (Instance.preferences != null) {
                    List listOf = CollectionsKt.listOf(GuiContext.instance().supportEmail.get());
                    Collection arrayList5 = new ArrayList();
                    for (Object obj : listOf) {
                        String str2 = (String) obj;
                        if (!(str2 == null || StringsKt.isBlank(str2))) {
                            arrayList5.add(obj);
                        }
                    }
                    Collection collection2 = (List) arrayList5;
                    boolean isEmpty = collection2.isEmpty();
                    Collection collection3 = collection2;
                    if (isEmpty) {
                        collection3 = CollectionsKt.listOf(create != null ? create.getRecipient() : null);
                    }
                    ArrayList arrayList6 = new ArrayList();
                    for (Object obj2 : collection3) {
                        String str3 = (String) obj2;
                        if (!(str3 == null || StringsKt.isBlank(str3))) {
                            arrayList6.add(obj2);
                        }
                    }
                    emptyList = arrayList6;
                } else {
                    emptyList = CollectionsKt.emptyList();
                }
                Util.ShareFileRequest.Builder mimeType = new Util.ShareFileRequest.Builder().setUri(saveToCache).setTitle(AndroidUtil.getResources().getString(R.string.sip_log_share)).setMimeType((create != null ? create.getBody() : null) != null ? "message/rfc822" : "text/plain");
                if (create == null || (str = create.getSubject()) == null) {
                    str = SUBJECT;
                }
                Util.shareFile(activity, mimeType.setSubject(str).setEmails(emptyList).setIntents(arrayList4).setExtra(create != null ? create.getBody() : null).build());
                return true;
            }
        }
    }

    public static final int uploadDeviceLog(String uploadUri, Uri uri, String description, String str) {
        Intrinsics.checkNotNullParameter(uploadUri, "uploadUri");
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intrinsics.checkNotNullParameter(description, "description");
        HttpURLConnection httpURLConnection = null;
        try {
            byte[] preparePostData = preparePostData(uri, description);
            URLConnection openConnection = new URL(uploadUri).openConnection();
            Intrinsics.checkNotNull(openConnection, "null cannot be cast to non-null type java.net.HttpURLConnection");
            HttpURLConnection httpURLConnection2 = (HttpURLConnection) openConnection;
            httpURLConnection2.setRequestMethod("POST");
            httpURLConnection2.setRequestProperty(HttpHeaders.CONTENT_TYPE, "text/plain");
            if (str != null) {
                httpURLConnection2.setRequestProperty(HttpHeaders.USER_AGENT, str);
            }
            httpURLConnection2.setDoOutput(true);
            httpURLConnection2.setInstanceFollowRedirects(true);
            httpURLConnection2.setFixedLengthStreamingMode(preparePostData.length);
            httpURLConnection2.getOutputStream().write(preparePostData);
            try {
                int responseCode = httpURLConnection2.getResponseCode();
                LOG.info("Post result: %d", Integer.valueOf(responseCode));
                httpURLConnection2.disconnect();
                return responseCode;
            } catch (Exception unused) {
                httpURLConnection = httpURLConnection2;
                if (httpURLConnection != null) {
                    httpURLConnection.disconnect();
                }
                return 400;
            } catch (Throwable th) {
                httpURLConnection = httpURLConnection2;
                th = th;
                if (httpURLConnection != null) {
                    httpURLConnection.disconnect();
                }
                throw th;
            }
        } catch (Exception unused2) {
        } catch (Throwable th2) {
            th = th2;
        }
    }

    public static final String saveDeviceLog(Uri uri, String fileName) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intrinsics.checkNotNullParameter(fileName, "fileName");
        FileStorage fileStorageManager = FileStorageManager.getInstance();
        String str = fileName;
        if (str.length() == 0) {
            str = generateDeviceLogDefaultFileName();
        }
        if (fileStorageManager.save(uri, str, 7, 0) == null) {
            return null;
        }
        return fileStorageManager.getStorageDirectory(7, MediaType.APPLICATION, 0);
    }

    public static final String generateDeviceLogDefaultFileName() {
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        String format = String.format("%s_sip.txt", Arrays.copyOf(new Object[]{DateFormat.format("yyyy-MM-dd-hh-mm-ss", new Date())}, 1));
        Intrinsics.checkNotNullExpressionValue(format, "format(format, *args)");
        return format;
    }

    private static final byte[] preparePostData(Uri uri, String str) throws Exception {
        InputStream inputStream = FileStorageManager.getInstance().getInputStream(uri);
        Intrinsics.checkNotNull(inputStream);
        InputStream inputStream2 = inputStream;
        try {
            InputStream it = inputStream2;
            Intrinsics.checkNotNullExpressionValue(it, "it");
            byte[] readBytes = ByteStreamsKt.readBytes(it);
            CloseableKt.closeFinally(inputStream2, null);
            byte[] bytes = (str + " \n------------------------------------------------------------\n").getBytes(Charsets.UTF_8);
            Intrinsics.checkNotNullExpressionValue(bytes, "this as java.lang.String).getBytes(charset)");
            return ArraysKt.plus(bytes, readBytes);
        } finally {
        }
    }
}
