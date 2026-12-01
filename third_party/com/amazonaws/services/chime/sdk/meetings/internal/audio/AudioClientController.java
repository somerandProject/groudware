package com.amazonaws.services.chime.sdk.meetings.internal.audio;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.AudioMode;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00052\u0006\u0010\u0007\u001a\u00020\u0005H&J\u0010\u0010\b\u001a\u00020\u00052\u0006\u0010\t\u001a\u00020\u0003H&J\u0010\u0010\n\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u0005H&J8\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000f2\u0006\u0010\u0011\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000f2\u0006\u0010\u0013\u001a\u00020\u000f2\u0006\u0010\u0014\u001a\u00020\u0015H&J\b\u0010\u0016\u001a\u00020\rH&¨\u0006\u0017"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;", "", "getRoute", "", "isVoiceFocusEnabled", "", "setMute", "isMuted", "setRoute", "route", "setVoiceFocusEnabled", "enabled", "start", "", "audioFallbackUrl", "", "audioHostUrl", "meetingId", "attendeeId", "joinToken", "audioMode", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;", "stop", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface AudioClientController {
    int getRoute();

    boolean isVoiceFocusEnabled();

    boolean setMute(boolean isMuted);

    boolean setRoute(int route);

    boolean setVoiceFocusEnabled(boolean enabled);

    void start(String audioFallbackUrl, String audioHostUrl, String meetingId, String attendeeId, String joinToken, AudioMode audioMode);

    void stop();
}
