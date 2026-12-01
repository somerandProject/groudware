package cz.acrobits.softphone.util;

import android.net.Uri;
import cz.acrobits.app.Application;
import cz.acrobits.filestorage.MigrationAwareFileStorageManager;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import java.io.File;

public class RecordingPlayer extends ServiceManager.RuntimeService<Application.Service> implements Application.Service {
    private File mFile;
    private OnStop mOnStopListener;

    public interface OnStop {
        void onStop(boolean z);
    }

    @Override
    public void onServiceCreated() {
    }

    @Override
    public void onServiceStopped() {
        if (Application.isRunning()) {
            stopRecording();
        }
    }

    public boolean start(File file, OnStop onStop) {
        if (MigrationAwareFileStorageManager.getInstance().isMigrationInProgress()) {
            return false;
        }
        this.mFile = file;
        Uri uri = MigrationAwareFileStorageManager.getInstance().getUri(file);
        stop(true);
        if (uri == null || !Instance.Playback.start(uri)) {
            return false;
        }
        this.mOnStopListener = onStop;
        return true;
    }

    public void stop(boolean z) {
        OnStop onStop = this.mOnStopListener;
        if (onStop != null) {
            onStop.onStop(z);
        }
        Instance.Playback.stop();
        this.mOnStopListener = null;
    }

    public void seek(int i) {
        if (isPlaying()) {
            Instance.Playback.seek(i);
        }
    }

    public int getDuration() {
        if (isPlaying()) {
            return Instance.Playback.getDuration();
        }
        return 0;
    }

    public int getPosition() {
        if (isPlaying()) {
            return Instance.Playback.getPosition();
        }
        return 0;
    }

    public boolean isPlaying() {
        return Instance.Playback.isPlaying();
    }

    public void stopRecording() {
        if (isPlaying()) {
            stop(true);
        }
    }

    public boolean isPlaying(File file) {
        return file.equals(this.mFile) && isPlaying();
    }

    public File getFile() {
        return this.mFile;
    }
}
