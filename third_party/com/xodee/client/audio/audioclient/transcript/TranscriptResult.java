package com.xodee.client.audio.audioclient.transcript;

public class TranscriptResult {
    private final TranscriptAlternative[] alternatives;
    private final String channelId;
    private final long endTimeMs;
    private final boolean isPartial;
    private final String resultId;
    private final long startTimeMs;

    public TranscriptResult(String str, String str2, boolean z, long j, long j2, TranscriptAlternative[] transcriptAlternativeArr) {
        this.resultId = str;
        this.channelId = str2;
        this.isPartial = z;
        this.startTimeMs = j;
        this.endTimeMs = j2;
        this.alternatives = transcriptAlternativeArr;
    }

    public String getResultId() {
        return this.resultId;
    }

    public String getChannelId() {
        return this.channelId;
    }

    public boolean isPartial() {
        return this.isPartial;
    }

    public long getStartTimeMs() {
        return this.startTimeMs;
    }

    public long getEndTimeMs() {
        return this.endTimeMs;
    }

    public TranscriptAlternative[] getAlternatives() {
        return this.alternatives;
    }
}
