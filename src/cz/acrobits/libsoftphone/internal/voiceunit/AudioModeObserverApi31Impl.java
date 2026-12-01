package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioManager;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.Disposable;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioModeObserverApi31Impl;
import j$.util.function.Consumer;

public class AudioModeObserverApi31Impl extends AudioModeObserverApiBase {
    private static final Log LOG = VoiceUnitManager.LOG.scopedFor(AudioModeObserverApi31Impl.class);
    private final LiveData<AudioMode> mAudioModeLiveData;

    public AudioModeObserverApi31Impl(AudioManager audioManager) {
        super(audioManager);
        this.mAudioModeLiveData = new AnonymousClass1(audioManager);
    }

    class AnonymousClass1 extends LiveData<AudioMode> {
        private final AudioManager.OnModeChangedListener mOnModeChangedListener = new AudioManager.OnModeChangedListener() {
            @Override
            public final void onModeChanged(int i) {
                AudioModeObserverApi31Impl.AnonymousClass1.this.m617x7a7009bc(i);
            }
        };
        final AudioManager val$audioManager;

        AnonymousClass1(AudioManager audioManager) {
            this.val$audioManager = audioManager;
        }

        public void m617x7a7009bc(int i) {
            postValue(AudioMode.fromValue(i));
        }

        @Override
        protected void onActive() {
            AudioModeObserverApi31Impl.LOG.info("Starting audio mode observer");
            this.val$audioManager.addOnModeChangedListener(AndroidUtil.getContext().getMainExecutor(), this.mOnModeChangedListener);
        }

        @Override
        protected void onInactive() {
            AudioModeObserverApi31Impl.LOG.info("Stopping audio mode observer");
            this.val$audioManager.removeOnModeChangedListener(this.mOnModeChangedListener);
        }
    }

    @Override
    protected Disposable startListening(final Consumer<AudioMode> consumer) {
        final Observer<? super AudioMode> observer = new Observer() {
            @Override
            public final void onChanged(Object obj) {
                AudioModeObserverApi31Impl.lambda$startListening$0(Consumer.this, (AudioMode) obj);
            }
        };
        this.mAudioModeLiveData.observeForever(observer);
        return Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                AudioModeObserverApi31Impl.this.m616x93620635(observer);
            }
        });
    }

    static void lambda$startListening$0(Consumer consumer, AudioMode audioMode) {
        LOG.info("Audio mode changed to %s", audioMode);
        consumer.accept(audioMode);
    }

    public void m616x93620635(Observer observer) {
        this.mAudioModeLiveData.removeObserver(observer);
    }
}
