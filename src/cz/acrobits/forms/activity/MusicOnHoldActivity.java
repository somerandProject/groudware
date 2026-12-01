package cz.acrobits.forms.activity;

import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.MenuItem;
import android.view.View;
import android.widget.LinearLayout;
import androidx.core.view.ViewCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.activity.MusicOnHoldActivity;
import cz.acrobits.forms.storage.PreferencesStorage;
import cz.acrobits.forms.widget.FilePickerWidget;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.filestorage.FileStorage;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import cz.acrobits.nfc.NfcConstants;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Types;
import cz.acrobits.util.Units;
import cz.acrobits.widget.SwitchBar;
import j$.util.function.Predicate;
import j$.util.stream.Stream;
import java.io.File;
import java.util.Objects;

public class MusicOnHoldActivity extends Activity {
    private FilePickerWidget mFilePicker;
    private View mFilePickerView;
    private final PreferencesStorage mStorage = new PreferencesStorage();
    private SwitchBar mSwitch;
    private static final String KEY_FILE = GuiContext.instance().musicOnHold.name;
    private static final String KEY_ENABLED = GuiContext.instance().musicOnHoldEnabled.name;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.music_on_hold);
        ViewCompat.setElevation(findViewById(R.id.toolbar), Units.dp(2.0f));
        SwitchBar switchBar = (SwitchBar) findViewById(R.id.switch_bar);
        this.mSwitch = switchBar;
        switchBar.setOnCheckedChangedListener(new SwitchBar.OnCheckedChangedListener() {
            @Override
            public final void onCheckedChanged(boolean z) {
                MusicOnHoldActivity.this.m414lambda$onCreate$0$czacrobitsformsactivityMusicOnHoldActivity(z);
            }
        });
        Json.Dict dict = new Json.Dict();
        dict.put("title", AndroidUtil.getResources().getString(R.string.select_moh_file));
        dict.put("description", AndroidUtil.getResources().getString(R.string.music_on_hold_file_desc));
        dict.put("type", NfcConstants.audioMime);
        FilePickerWidget filePickerWidget = new FilePickerWidget(dict);
        this.mFilePicker = filePickerWidget;
        this.mFilePickerView = filePickerWidget.getView(this);
        ((LinearLayout) findViewById(R.id.content)).addView(this.mFilePickerView);
        this.mSwitch.setChecked(loadEnabled());
        this.mFilePicker.bindListener(new AnonymousClass1());
        updatePicker();
    }

    public void m414lambda$onCreate$0$czacrobitsformsactivityMusicOnHoldActivity(boolean z) {
        saveEnabled(z);
        updatePicker();
    }

    class AnonymousClass1 implements Widget.OnValueChangedListener {
        AnonymousClass1() {
        }

        @Override
        public void onValueChanged(final Object obj) {
            AndroidUtil.handler.post(new Runnable() {
                @Override
                public final void run() {
                    MusicOnHoldActivity.AnonymousClass1.this.m415xfe065e4a(obj);
                }
            });
        }

        public void m415xfe065e4a(Object obj) {
            if (!MusicOnHoldActivity.this.saveFile((Uri) obj)) {
                ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.file_corrupted));
            }
            MusicOnHoldActivity.this.updatePicker();
        }

        @Override
        public boolean onBeforeValueChanged(Object obj, Object obj2) {
            return MusicOnHoldActivity.this.validateFile((Uri) obj2);
        }
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            finish();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    @Override
    protected void onPause() {
        Instance.Playback.stop();
        super.onPause();
    }

    public void updatePicker() {
        boolean loadEnabled = loadEnabled();
        if (!loadEnabled) {
            clearFile();
        }
        this.mFilePicker.showFileName(loadFile());
        this.mFilePickerView.setAlpha(loadEnabled ? 1.0f : 0.5f);
        this.mFilePickerView.setClickable(loadEnabled);
    }

    private boolean loadEnabled() {
        Boolean bool = Types.toBool(this.mStorage.load(KEY_ENABLED));
        if (bool != null) {
            return bool.booleanValue();
        }
        return false;
    }

    private void saveEnabled(boolean z) {
        this.mStorage.save(KEY_ENABLED, Boolean.valueOf(z), null);
    }

    private File loadFile() {
        String types = Types.toString(this.mStorage.load(KEY_FILE));
        if (TextUtils.isEmpty(types)) {
            return null;
        }
        Objects.requireNonNull(types);
        return new File(types);
    }

    public boolean validateFile(Uri uri) {
        final String fileNameFromUri = FileUtil.getFileNameFromUri(this, uri);
        if (TextUtils.isEmpty(fileNameFromUri)) {
            ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.cant_use_file));
            return false;
        }
        boolean anyMatch = Stream.CC.of((Object[]) new String[]{"wav", "opus", "mp3", "ogg"}).anyMatch(new Predicate() {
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
                return MusicOnHoldActivity.lambda$validateFile$1(fileNameFromUri, (String) obj);
            }
        });
        if (!anyMatch) {
            ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.ftype_not_supported));
        }
        return anyMatch;
    }

    static boolean lambda$validateFile$1(String str, String str2) {
        Objects.requireNonNull(str);
        return str.endsWith(str2);
    }

    boolean saveFile(Uri uri) {
        String fileNameFromUri = FileUtil.getFileNameFromUri(this, uri);
        if (TextUtils.isEmpty(fileNameFromUri)) {
            return false;
        }
        FileStorage fileStorageManager = FileStorageManager.getInstance();
        Objects.requireNonNull(fileNameFromUri);
        fileStorageManager.save(uri, fileNameFromUri, 0, 2);
        File file = fileStorageManager.getFile(fileNameFromUri, 0, 2);
        if (file == null) {
            return false;
        }
        if (!GuiContext.instance().isSupportedAudioFile(file)) {
            if (file.exists()) {
                file.delete();
            }
            return false;
        }
        if (!file.equals(loadFile())) {
            clearFile();
        }
        this.mStorage.save(KEY_FILE, file.getAbsolutePath(), null);
        return true;
    }

    private void clearFile() {
        File loadFile = loadFile();
        if (loadFile != null && loadFile.exists()) {
            loadFile.delete();
        }
        this.mStorage.save(KEY_FILE, null, null);
    }
}
