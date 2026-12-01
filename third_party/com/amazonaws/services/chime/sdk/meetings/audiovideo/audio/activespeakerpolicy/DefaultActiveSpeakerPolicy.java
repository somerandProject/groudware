package com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.activespeakerpolicy;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.VolumeLevel;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.collections.MapsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0006\n\u0002\b\u0005\n\u0002\u0010\b\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B/\b\u0007\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0003¢\u0006\u0002\u0010\u0007J\u0018\u0010\r\u001a\u00020\u00032\u0006\u0010\u000e\u001a\u00020\f2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016R\u000e\u0010\u0004\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\n\u001a\u000e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\u00030\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/DefaultActiveSpeakerPolicy;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;", "speakerWeight", "", "cutoffThreshold", "takeoverRate", "silenceThreshold", "(DDDD)V", "normalizeFactor", "", "speakerScores", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "calculateScore", "attendeeInfo", "volume", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultActiveSpeakerPolicy implements ActiveSpeakerPolicy {
    private final double cutoffThreshold;
    private final int normalizeFactor;
    private final double silenceThreshold;
    private Map<AttendeeInfo, Double> speakerScores;
    private final double speakerWeight;
    private final double takeoverRate;

    public DefaultActiveSpeakerPolicy() {
        this(0.0d, 0.0d, 0.0d, 0.0d, 15, null);
    }

    public DefaultActiveSpeakerPolicy(double d) {
        this(d, 0.0d, 0.0d, 0.0d, 14, null);
    }

    public DefaultActiveSpeakerPolicy(double d, double d2) {
        this(d, d2, 0.0d, 0.0d, 12, null);
    }

    public DefaultActiveSpeakerPolicy(double d, double d2, double d3) {
        this(d, d2, d3, 0.0d, 8, null);
    }

    public DefaultActiveSpeakerPolicy(double d, double d2, double d3, double d4) {
        this.speakerWeight = d;
        this.cutoffThreshold = d2;
        this.takeoverRate = d3;
        this.silenceThreshold = d4;
        this.speakerScores = new LinkedHashMap();
        this.normalizeFactor = 3;
    }

    public DefaultActiveSpeakerPolicy(double d, double d2, double d3, double d4, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? 0.9d : d, (i & 2) != 0 ? 0.01d : d2, (i & 4) != 0 ? 0.2d : d3, (i & 8) == 0 ? d4 : 0.2d);
    }

    @Override
    public double calculateScore(AttendeeInfo attendeeInfo, VolumeLevel volume) {
        Intrinsics.checkParameterIsNotNull(attendeeInfo, "attendeeInfo");
        Intrinsics.checkParameterIsNotNull(volume, "volume");
        double value = volume.getValue() / this.normalizeFactor;
        if (!this.speakerScores.containsKey(attendeeInfo)) {
            this.speakerScores.put(attendeeInfo, Double.valueOf(0.0d));
        }
        double d = value > this.silenceThreshold ? 1.0d : 0.0d;
        double doubleValue = ((Number) MapsKt.getValue(this.speakerScores, attendeeInfo)).doubleValue();
        double d2 = this.speakerWeight;
        double d3 = (doubleValue * d2) + ((1.0d - d2) * d);
        this.speakerScores.put(attendeeInfo, Double.valueOf(d3));
        Map<AttendeeInfo, Double> map = this.speakerScores;
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (Map.Entry<AttendeeInfo, Double> entry : map.entrySet()) {
            if (!Intrinsics.areEqual(entry.getKey(), attendeeInfo)) {
                linkedHashMap.put(entry.getKey(), entry.getValue());
            }
        }
        for (Map.Entry entry2 : linkedHashMap.entrySet()) {
            this.speakerScores.put((AttendeeInfo) entry2.getKey(), Double.valueOf(Math.max(((Number) entry2.getValue()).doubleValue() - (this.takeoverRate * d), 0.0d)));
        }
        if (d3 < this.cutoffThreshold) {
            return 0.0d;
        }
        return d3;
    }
}
