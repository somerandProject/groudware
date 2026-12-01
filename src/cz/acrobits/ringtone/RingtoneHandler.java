package cz.acrobits.ringtone;

import android.content.Context;
import android.content.res.AssetFileDescriptor;
import android.database.Cursor;
import android.media.AudioAttributes;
import android.media.MediaPlayer;
import android.media.MediaScannerConnection;
import android.media.RingtoneManager;
import android.net.Uri;
import android.os.Build;
import android.os.ParcelFileDescriptor;
import android.provider.Settings;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.content.GuiContext;
import cz.acrobits.data.RingtoneItem;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.filestorage.FileStorage;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.LocaleUtil;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.text.Collator;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;

public class RingtoneHandler {
    public static final int TYPE_NOTIFICATION = 2;
    public static final int TYPE_RINGTONE = 1;
    private static RingtoneHandler mRingtoneHandler;
    RingtoneItem mSilentTone;
    private static final Log LOG = new Log(RingtoneHandler.class);
    public static final File PATH = new File("ringtones");
    public static final File TEXT_TONES_PATH = new File("texttones");
    public static final File CUSTOM_PATH = new File(FileStorageManager.getInstance().getStorageDirectory(2, MediaType.AUDIO, 2));
    public static final String[] RINGTONE_FORMATS = {"mp3", "wav", "opus"};
    private List<RingtoneItem> mRingtones = new ArrayList();
    private RingtoneManager mManager = new RingtoneManager(AndroidUtil.getContext());
    private List<RingtoneItem> mNotificationtones = new ArrayList();
    Comparator<RingtoneItem> mComparator = new Comparator() {
        @Override
        public final int compare(Object obj, Object obj2) {
            return RingtoneHandler.lambda$new$0((RingtoneItem) obj, (RingtoneItem) obj2);
        }
    };

    @Retention(RetentionPolicy.SOURCE)
    public @interface Type {
    }

    public static RingtoneHandler getInstance() {
        if (mRingtoneHandler == null) {
            synchronized (RingtoneHandler.class) {
                if (mRingtoneHandler == null) {
                    mRingtoneHandler = new RingtoneHandler();
                }
            }
        }
        return mRingtoneHandler;
    }

    public static void reload() {
        mRingtoneHandler = null;
    }

    public static File getCustomNotificationPath() {
        try {
            return new File(FileStorageManager.getInstance().getStorageDirectory(3, MediaType.AUDIO, 1));
        } catch (IllegalStateException unused) {
            return null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0057 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0087  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public static Uri getDefaultRingtoneUri(int i) {
        Uri uri;
        Uri uri2;
        Cursor query;
        Uri parse;
        Uri uri3 = null;
        try {
            uri2 = RingtoneManager.getActualDefaultRingtoneUri(AndroidUtil.getApplicationContext(), i);
            if (uri2 == null) {
                try {
                    LOG.info("User selected silent ringtone, not ringing");
                    return null;
                } catch (SecurityException unused) {
                    uri3 = uri2;
                    if (i == 2) {
                        uri = Settings.System.DEFAULT_NOTIFICATION_URI;
                    } else {
                        uri = Settings.System.DEFAULT_RINGTONE_URI;
                    }
                    try {
                        query = AndroidUtil.getApplicationContext().getContentResolver().query(uri, new String[]{"value"}, null, null, null);
                    } catch (Exception e) {
                        e = e;
                        uri2 = uri3;
                        LOG.error("Failed to retrieve actual default tone uri : " + e.getMessage());
                        if (FileStorageManager.getInstance().isUriAccessible(uri2)) {
                        }
                    }
                    if (query != null) {
                        try {
                            if (query.moveToFirst()) {
                                parse = Uri.parse(query.getString(query.getColumnIndexOrThrow("value")));
                                if (query != null) {
                                    try {
                                        query.close();
                                    } catch (Exception e2) {
                                        uri2 = parse;
                                        e = e2;
                                        LOG.error("Failed to retrieve actual default tone uri : " + e.getMessage());
                                        if (FileStorageManager.getInstance().isUriAccessible(uri2)) {
                                        }
                                    }
                                }
                                uri2 = parse;
                                if (FileStorageManager.getInstance().isUriAccessible(uri2)) {
                                }
                            }
                        } catch (Throwable th) {
                            if (query != null) {
                                try {
                                    query.close();
                                } catch (Throwable th2) {
                                    th.addSuppressed(th2);
                                }
                            }
                            throw th;
                        }
                    }
                    parse = uri3;
                    if (query != null) {
                    }
                    uri2 = parse;
                    if (FileStorageManager.getInstance().isUriAccessible(uri2)) {
                    }
                }
            }
        } catch (SecurityException unused2) {
        }
        if (FileStorageManager.getInstance().isUriAccessible(uri2)) {
            return uri2;
        }
        Uri defaultUri = RingtoneManager.getDefaultUri(i);
        LOG.warning("Actual default ringtone uri is not accessible, using relative one %s", defaultUri);
        return defaultUri;
    }

    private RingtoneHandler() {
        loadApplicationRingtones();
        copyApplicationTexttonesOnStorage();
        loadDeviceNotificationTones();
        loadDeviceRingtones();
        sortRingtones();
    }

    private void sortRingtones() {
        Collections.sort(this.mRingtones, this.mComparator);
        Collections.sort(this.mNotificationtones, this.mComparator);
    }

    public List<RingtoneItem> getRingtones(int i) {
        if (i == 1) {
            return this.mRingtones;
        }
        if (i == 2) {
            return this.mNotificationtones;
        }
        throw new IllegalArgumentException("Invalid ringtone type: " + i);
    }

    public RingtoneItem getCurrentTextTone(String str) {
        AccountXml account = TextUtils.isEmpty(str) ? null : Instance.Registration.getAccount(str);
        String string = account != null ? account.getString("notificationTone") : null;
        String str2 = GuiContext.instance().notificationTone.get();
        if (TextUtils.isEmpty(string)) {
            string = str2;
        }
        if ("silent".equals(string)) {
            return new RingtoneItem(AndroidUtil.getResources().getString(R.string.ringtone_silent), "silent");
        }
        return queryRingtone(2, string);
    }

    public RingtoneItem getDefaultTone() {
        Uri defaultRingtoneUri = getDefaultRingtoneUri(1);
        if (defaultRingtoneUri == null) {
            return null;
        }
        return new RingtoneItem(AndroidUtil.getResources().getString(R.string.default_lbl), defaultRingtoneUri);
    }

    public RingtoneItem queryRingtone(int i, String str) {
        for (RingtoneItem ringtoneItem : getRingtones(i)) {
            if (ringtoneItem.getResource().toString().equals(str)) {
                return ringtoneItem;
            }
        }
        return null;
    }

    private void loadDeviceRingtones() {
        RingtoneManager ringtoneManager = new RingtoneManager(AndroidUtil.getContext());
        this.mManager = ringtoneManager;
        ringtoneManager.setType(1);
        try {
            Cursor cursor = this.mManager.getCursor();
            while (cursor.moveToNext()) {
                try {
                    String string = cursor.getString(1);
                    Uri ringtoneUri = this.mManager.getRingtoneUri(cursor.getPosition());
                    if (ringtoneUri != null) {
                        this.mRingtones.add(new RingtoneItem(string, ringtoneUri));
                    }
                } finally {
                }
            }
            if (cursor != null) {
                cursor.close();
            }
        } catch (Exception e) {
            LOG.warning("Exception when loading devices tones " + e.getMessage());
        }
    }

    private void loadDeviceNotificationTones() {
        Uri uri;
        File customNotificationPath = getCustomNotificationPath();
        if (customNotificationPath == null) {
            return;
        }
        RingtoneManager ringtoneManager = new RingtoneManager(AndroidUtil.getContext());
        this.mManager = ringtoneManager;
        ringtoneManager.setType(2);
        try {
            Cursor cursor = this.mManager.getCursor();
            while (cursor.moveToNext()) {
                try {
                    this.mNotificationtones.add(new RingtoneItem(cursor.getString(1), this.mManager.getRingtoneUri(cursor.getPosition())));
                } catch (Throwable th) {
                    if (cursor != null) {
                        try {
                            cursor.close();
                        } catch (Throwable th2) {
                            th.addSuppressed(th2);
                        }
                    }
                    throw th;
                }
            }
            File[] listFiles = customNotificationPath.listFiles();
            if (listFiles != null) {
                for (File file : listFiles) {
                    if (!file.isDirectory() && (uri = FileStorageManager.getInstance().getUri(file)) != null) {
                        RingtoneItem ringtoneItem = new RingtoneItem(FileUtil.getFileNameWithoutExtension(file.getName()), uri);
                        if (!this.mNotificationtones.contains(ringtoneItem)) {
                            this.mNotificationtones.add(ringtoneItem);
                        }
                    }
                }
            }
            if (cursor != null) {
                cursor.close();
            }
        } catch (IllegalArgumentException e) {
            LOG.warning("IllegalArgumentException when loading devices tones " + e.getMessage());
        } catch (NullPointerException e2) {
            LOG.warning("NullPointerException when loading devices tones " + e2.getMessage());
        }
    }

    private void loadApplicationRingtones() {
        for (String str : Theme.instance().getListOfFiles(new File(Application.Path.data(), "cloudtheme"), PATH)) {
            String string = Theme.getString("@ringtone_" + str);
            if (TextUtils.isEmpty(string)) {
                string = str;
            }
            this.mRingtones.add(new RingtoneItem(string, str));
        }
        loadCustomRingtones();
        RingtoneItem ringtoneItem = new RingtoneItem(AndroidUtil.getResources().getString(R.string.ringtone_silent), "silent");
        this.mSilentTone = ringtoneItem;
        this.mRingtones.add(ringtoneItem);
    }

    public void copyApplicationTexttonesOnStorage() {
        File customNotificationPath;
        if ((Build.VERSION.SDK_INT >= 33 || AndroidUtil.checkPermission(Permission.CC.fromStrings("android.permission.READ_EXTERNAL_STORAGE", "android.permission.WRITE_EXTERNAL_STORAGE"))) && (customNotificationPath = getCustomNotificationPath()) != null) {
            if (customNotificationPath.list() == null || customNotificationPath.list().length == 0) {
                Iterator<String> it = Theme.instance().getListOfFilesWithExt(new File(Application.Path.data(), "cloudtheme"), TEXT_TONES_PATH).iterator();
                while (it.hasNext()) {
                    String[] split = it.next().split("\\.");
                    String str = split[0];
                    String string = Theme.getString("@texttone_" + str);
                    if (!TextUtils.isEmpty(string)) {
                        str = string;
                    }
                    if (split.length > 1) {
                        str = str + "." + split[1];
                    }
                    if (FileStorageManager.getInstance().save(getTexttone(split[0]), str, 3, 1) != null) {
                        MediaScannerConnection.scanFile(AndroidUtil.getContext(), new String[]{FileStorageManager.getInstance().getFile(str, 3, 1).getAbsolutePath()}, null, null);
                    }
                }
            }
        }
    }

    private void loadCustomRingtones() {
        File file = CUSTOM_PATH;
        if (file.list() == null || file.list().length <= 0) {
            return;
        }
        for (String str : file.list()) {
            this.mRingtones.add(new RingtoneItem(FileUtil.getFileNameWithoutExtension(str), str));
        }
    }

    public InputStream getTexttone(String str) {
        return Theme.instance().open(TEXT_TONES_PATH, str, RINGTONE_FORMATS);
    }

    public InputStream getRingtone(String str) {
        InputStream open = Theme.instance().open(PATH, str, RINGTONE_FORMATS);
        if (open != null) {
            return open;
        }
        try {
            FileStorage fileStorageManager = FileStorageManager.getInstance();
            File file = fileStorageManager.getFile(str, 2, 2);
            if (file == null) {
                throw new FileNotFoundException("File " + str + "not exist");
            }
            Uri uri = fileStorageManager.getUri(file);
            if (uri == null) {
                throw new FileNotFoundException("Can't get uri from file " + str);
            }
            return fileStorageManager.getInputStream(uri);
        } catch (FileNotFoundException e) {
            e.printStackTrace();
            return open;
        }
    }

    public MediaPlayer getRingtonePlayer(Context context, Object obj) {
        return getMediaPlayer(context, PATH, obj, AndroidUtil.getRingtoneAttributes());
    }

    public MediaPlayer getMediaPlayer(Context context, File file, Object obj, AudioAttributes audioAttributes) {
        MediaPlayer mediaPlayer;
        try {
            mediaPlayer = new MediaPlayer();
        } catch (IOException | RuntimeException unused) {
        }
        if (obj instanceof Uri) {
            mediaPlayer.setDataSource(context, (Uri) obj);
        } else {
            if (obj instanceof String) {
                AssetFileDescriptor ringtoneFd = getRingtoneFd(file, String.valueOf(obj));
                if (ringtoneFd != null) {
                    mediaPlayer.setDataSource(ringtoneFd.getFileDescriptor(), ringtoneFd.getStartOffset(), ringtoneFd.getLength());
                    ringtoneFd.close();
                } else {
                    throw new IOException("bad file descriptor");
                }
            }
            return null;
        }
        if (audioAttributes != null) {
            mediaPlayer.setAudioAttributes(audioAttributes);
        }
        mediaPlayer.prepare();
        return mediaPlayer;
    }

    public AssetFileDescriptor getRingtoneFd(String str) {
        return getRingtoneFd(PATH, str);
    }

    public AssetFileDescriptor getRingtoneFd(File file, String str) {
        AssetFileDescriptor assetFileDescriptor;
        IOException e;
        AssetFileDescriptor openFd = Theme.instance().openFd(file, str, RINGTONE_FORMATS);
        if (openFd != null) {
            return openFd;
        }
        try {
            FileInputStream fileInputStream = new FileInputStream(new File(CUSTOM_PATH, str));
            try {
                ParcelFileDescriptor dup = ParcelFileDescriptor.dup(fileInputStream.getFD());
                assetFileDescriptor = new AssetFileDescriptor(dup, 0L, dup.getStatSize());
                try {
                    fileInputStream.close();
                } catch (IOException e2) {
                    e = e2;
                    LOG.error("Failed to get FD for %s with exception: %s", str, e.getMessage());
                    return assetFileDescriptor;
                }
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
                throw th;
            }
        } catch (IOException e3) {
            assetFileDescriptor = openFd;
            e = e3;
        }
        return assetFileDescriptor;
    }

    public boolean isHandlerCopiedTextTonesOnStorage() {
        File customNotificationPath = getCustomNotificationPath();
        return (customNotificationPath == null || customNotificationPath.list() == null) ? false : true;
    }

    public RingtoneItem getSilentTone() {
        return this.mSilentTone;
    }

    public void reset() {
        FileStorageManager.getInstance().delete(CUSTOM_PATH);
        FileStorageManager.getInstance().delete(getCustomNotificationPath());
    }

    static int lambda$new$0(RingtoneItem ringtoneItem, RingtoneItem ringtoneItem2) {
        Collator collator = Collator.getInstance(LocaleUtil.getDefaultDisplayLocale());
        collator.setStrength(0);
        return collator.compare(ringtoneItem.getTitle(), ringtoneItem2.getTitle());
    }
}
