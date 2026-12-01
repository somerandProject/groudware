package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioManager;
import android.media.AudioRecordingConfiguration;
import android.os.Build;
import android.os.Handler;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import java.util.List;

public class RecordingManager extends VoiceUnitManager {
    private final AudioManager mAudioManager = (AudioManager) AndroidUtil.getApplicationContext().getSystemService("audio");
    private AudioManager.AudioRecordingCallback mCallback;

    @JNI
    public native void onRecordingConfigurationChanged();

    @JNI
    public RecordingManager() {
    }

    @JNI
    protected void registerForRecordingChanges() {
        if (Build.VERSION.SDK_INT >= 24) {
            unregisterFromRecordingChanges();
            AudioManager.AudioRecordingCallback audioRecordingCallback = new AudioManager.AudioRecordingCallback() {
                @Override
                public void onRecordingConfigChanged(List<AudioRecordingConfiguration> list) {
                    Handler handler = AndroidUtil.handler;
                    final RecordingManager recordingManager = RecordingManager.this;
                    handler.post(new Runnable() {
                        @Override
                        public final void run() {
                            RecordingManager.this.onRecordingConfigurationChanged();
                        }
                    });
                }
            };
            this.mCallback = audioRecordingCallback;
            this.mAudioManager.registerAudioRecordingCallback(audioRecordingCallback, null);
        }
    }

    @JNI
    protected void unregisterFromRecordingChanges() {
        if (Build.VERSION.SDK_INT < 24) {
            return;
        }
        AudioManager.AudioRecordingCallback audioRecordingCallback = this.mCallback;
        if (audioRecordingCallback != null) {
            this.mAudioManager.unregisterAudioRecordingCallback(audioRecordingCallback);
        }
        this.mCallback = null;
    }

    @JNI
    protected int getActiveRecordingConfigurationsCount() {
        if (Build.VERSION.SDK_INT < 24) {
            return 0;
        }
        return this.mAudioManager.getActiveRecordingConfigurations().size();
    }
}
