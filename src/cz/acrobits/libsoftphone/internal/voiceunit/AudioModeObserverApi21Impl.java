package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioManager;
import android.os.SystemClock;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.Disposable;
import j$.util.function.Consumer;

public class AudioModeObserverApi21Impl extends AudioModeObserverApiBase {
    private static final Log LOG = VoiceUnitManager.LOG.scopedFor(AudioModeObserverApi21Impl.class);
    private static final int POLLING_INTERVAL_MILLIS = 150;
    private AudioMode mCurrentAudioMode;
    private final Object mPostToken;
    private boolean mRunning;
    private boolean mScheduled;

    public AudioModeObserverApi21Impl(AudioManager audioManager) {
        super(audioManager);
        this.mPostToken = new Object();
        this.mRunning = false;
        this.mScheduled = false;
        this.mCurrentAudioMode = AudioMode.Invalid;
    }

    @Override
    protected Disposable startListening(Consumer<AudioMode> consumer) {
        LOG.info("Starting audio mode observer");
        this.mRunning = true;
        schedule(consumer);
        return Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                AudioModeObserverApi21Impl.this.m614xf6278b7();
            }
        });
    }

    public void m614xf6278b7() {
        LOG.info("Stopping audio mode observer");
        this.mRunning = false;
        AndroidUtil.handler.removeCallbacksAndMessages(this.mPostToken);
        this.mScheduled = false;
    }

    private void schedule(final Consumer<AudioMode> consumer) {
        if (this.mRunning && !this.mScheduled) {
            AndroidUtil.handler.postAtTime(new Runnable() {
                @Override
                public final void run() {
                    AudioModeObserverApi21Impl.this.m613x5013ed78(consumer);
                }
            }, this.mPostToken, SystemClock.uptimeMillis() + 150);
            this.mScheduled = true;
        }
    }

    public void m613x5013ed78(Consumer consumer) {
        AudioMode audioMode;
        this.mScheduled = false;
        try {
            audioMode = AudioMode.fromValue(getAudioManager().getMode());
            LOG.debug("Audio mode: " + audioMode);
        } catch (Exception e) {
            AudioMode audioMode2 = AudioMode.Invalid;
            LOG.warning("Failed to get audio mode %s", e);
            audioMode = audioMode2;
        }
        AudioMode audioMode3 = this.mCurrentAudioMode;
        if (audioMode != audioMode3) {
            LOG.debug("Audio mode changed from %s to %s", audioMode3, audioMode);
            consumer.accept(audioMode);
        }
        this.mCurrentAudioMode = audioMode;
        schedule(consumer);
    }
}
