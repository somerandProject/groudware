package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioManager;
import android.os.SystemClock;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.Disposable;
import j$.util.function.Consumer;
import java.util.concurrent.atomic.AtomicReference;

public abstract class AudioModeObserverApiBase {
    private static final Log LOG = VoiceUnitManager.LOG.scopedFor(AudioModeObserverApiBase.class);
    private final AudioManager mAudioManager;
    private final Object mPostToken = new Object();

    public interface Listener {
        boolean onAudioModeSwitchDetected(AudioMode audioMode);

        void onAudioModeSwitchTimeout();
    }

    protected abstract Disposable startListening(Consumer<AudioMode> consumer);

    public AudioModeObserverApiBase(AudioManager audioManager) {
        this.mAudioManager = audioManager;
    }

    public AudioManager getAudioManager() {
        return this.mAudioManager;
    }

    public void waitForModeSwitch(long j, final Listener listener) {
        LOG.info("Waiting for audio mode switch");
        final AtomicReference atomicReference = new AtomicReference(Disposable.CC.disposed());
        AndroidUtil.handler.removeCallbacksAndMessages(this.mPostToken);
        AndroidUtil.handler.postAtTime(new Runnable() {
            @Override
            public final void run() {
                AudioModeObserverApiBase.this.m618xca5e7151(atomicReference, listener);
            }
        }, this.mPostToken, SystemClock.uptimeMillis() + j);
        atomicReference.set(startListening(new Consumer() {
            @Override
            public final void accept(Object obj) {
                AudioModeObserverApiBase.this.m619x33ed1f0(listener, atomicReference, (AudioMode) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        }));
    }

    public void m618xca5e7151(AtomicReference atomicReference, Listener listener) {
        LOG.info("Audio mode switch timeout");
        ((Disposable) atomicReference.get()).dispose();
        tearDown();
        listener.onAudioModeSwitchTimeout();
    }

    public void m619x33ed1f0(Listener listener, AtomicReference atomicReference, AudioMode audioMode) {
        LOG.debug("Audio mode changed to %s", audioMode);
        if (listener.onAudioModeSwitchDetected(audioMode)) {
            ((Disposable) atomicReference.get()).dispose();
            tearDown();
        }
    }

    protected void tearDown() {
        LOG.info("Tearing down audio mode observer");
        AndroidUtil.handler.removeCallbacksAndMessages(this.mPostToken);
    }
}
