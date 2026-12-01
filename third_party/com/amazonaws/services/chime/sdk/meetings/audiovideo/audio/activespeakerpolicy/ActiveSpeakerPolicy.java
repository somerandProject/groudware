package com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.activespeakerpolicy;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.VolumeLevel;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0006\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&¨\u0006\b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;", "", "calculateScore", "", "attendeeInfo", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "volume", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface ActiveSpeakerPolicy {
    double calculateScore(AttendeeInfo attendeeInfo, VolumeLevel volume);
}
