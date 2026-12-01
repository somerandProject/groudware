package com.xodee.client.audio.audioclient.transcript;

public class TranscriptionStatus implements TranscriptEvent {
    private final long eventTimeMs;
    private final String message;
    private final String transcriptionConfiguration;
    private final String transcriptionRegion;
    private final TranscriptionStatusType type;

    public TranscriptionStatus(TranscriptionStatusType transcriptionStatusType, long j, String str, String str2, String str3) {
        this.type = transcriptionStatusType;
        this.eventTimeMs = j;
        this.transcriptionRegion = str;
        this.transcriptionConfiguration = str2;
        this.message = str3;
    }

    public TranscriptionStatusType getType() {
        return this.type;
    }

    public long getEventTimeMs() {
        return this.eventTimeMs;
    }

    public String getTranscriptionRegion() {
        return this.transcriptionRegion;
    }

    public String getTranscriptionConfiguration() {
        return this.transcriptionConfiguration;
    }

    public String getMessage() {
        return this.message;
    }
}
