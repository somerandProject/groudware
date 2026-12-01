package com.amazonaws.services.chime.sdk.meetings.internal.audio;

import android.content.Context;
import com.xodee.client.audio.audioclient.AudioClient;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \t2\u00020\u0001:\u0001\tB\u0017\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;", "", "context", "Landroid/content/Context;", "audioClientObserver", "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;", "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;)V", "audioClient", "Lcom/xodee/client/audio/audioclient/AudioClient;", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class AudioClientFactory {

    public static final Companion INSTANCE = new Companion(null);
    private final AudioClient audioClient;

    private AudioClientFactory(Context context, AudioClientObserver audioClientObserver) {
        System.loadLibrary("c++_shared");
        System.loadLibrary("amazon_chime_media_client");
        this.audioClient = new AudioClient(context.getAssets(), audioClientObserver, audioClientObserver, audioClientObserver, audioClientObserver, audioClientObserver, audioClientObserver, audioClientObserver, 0L);
    }

    public AudioClientFactory(Context context, AudioClientObserver audioClientObserver, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, audioClientObserver);
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0016\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b¨\u0006\t"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;", "", "()V", "getAudioClient", "Lcom/xodee/client/audio/audioclient/AudioClient;", "context", "Landroid/content/Context;", "audioClientObserver", "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final AudioClient getAudioClient(Context context, AudioClientObserver audioClientObserver) {
            Intrinsics.checkParameterIsNotNull(context, "context");
            Intrinsics.checkParameterIsNotNull(audioClientObserver, "audioClientObserver");
            return new AudioClientFactory(context, audioClientObserver, null).audioClient;
        }
    }
}
