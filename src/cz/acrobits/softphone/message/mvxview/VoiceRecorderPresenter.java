package cz.acrobits.softphone.message.mvxview;

import android.net.Uri;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import cz.acrobits.app.Application;
import cz.acrobits.camera.CameraFileNameFormatter;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.softphone.util.RecordingPlayer;
import cz.acrobits.util.ToastUtil;
import j$.time.Instant;
import java.io.File;
import java.util.Iterator;

public class VoiceRecorderPresenter extends BaseObservablePresenterMvx<Listener> {
    private final MutableLiveData<Boolean> mIsRecording;
    private final Permission mRecorderPermission;
    private File mTempRecordingFile;

    public interface Listener {
        void onRecordingComplete(Uri uri);
    }

    public VoiceRecorderPresenter(LifecycleOwner lifecycleOwner) {
        super(lifecycleOwner);
        this.mIsRecording = new MutableLiveData<>(false);
        this.mRecorderPermission = Permission.CC.fromStrings("android.permission.RECORD_AUDIO", "android.permission.READ_EXTERNAL_STORAGE", "android.permission.WRITE_EXTERNAL_STORAGE");
    }

    @Override
    public void onLifecycleEvent(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
        if (event.equals(Lifecycle.Event.ON_DESTROY)) {
            stopVoiceRecording();
        }
    }

    public boolean isVoiceRecording() {
        return Instance.Recording.isRecording();
    }

    public LiveData<Boolean> getIsVoiceRecording() {
        return this.mIsRecording;
    }

    public void startVoiceRecording() {
        if (isVoiceRecording()) {
            return;
        }
        if (!this.mRecorderPermission.isGranted()) {
            this.mRecorderPermission.request(new OnPermissionResult() {
                @Override
                public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                    VoiceRecorderPresenter.this.m1211x945d5b06(aggregatePermissionResult);
                }
            });
            return;
        }
        File createCacheFile = FileStorageManager.getInstance().createCacheFile(CameraFileNameFormatter.getCapturedRecordingName(Instant.now()) + ".ogg");
        this.mTempRecordingFile = createCacheFile;
        createCacheFile.deleteOnExit();
        if (Instance.Recording.start(this.mTempRecordingFile, "opus")) {
            this.mIsRecording.setValue(true);
            ((RecordingPlayer) Application.getService(RecordingPlayer.class)).stop(false);
        } else {
            this.mIsRecording.setValue(false);
            Iterator<Listener> it = getListeners().iterator();
            while (it.hasNext()) {
                it.next().onRecordingComplete(null);
            }
        }
    }

    public void m1211x945d5b06(AggregatePermissionResult aggregatePermissionResult) {
        if (!aggregatePermissionResult.allGranted()) {
            this.mIsRecording.setValue(false);
            ToastUtil.longToast(R.string.missing_permission);
        } else if (this.mRecorderPermission.isGranted()) {
            startVoiceRecording();
        }
    }

    public void stopVoiceRecording() {
        if (isVoiceRecording()) {
            Uri save = FileStorageManager.getInstance().save(this.mTempRecordingFile, 1, !Instance.preferences.recordingStorage.get().contains("recording(internal)") ? 0 : 2);
            Instance.Recording.stop();
            this.mIsRecording.setValue(false);
            Iterator<Listener> it = getListeners().iterator();
            while (it.hasNext()) {
                it.next().onRecordingComplete(save);
            }
        }
    }
}
