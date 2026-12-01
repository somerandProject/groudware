package com.xodee.client.audio.audioclient.transcript;

public enum TranscriptionStatusType {
    TranscriptionStatusTypeStarted(1),
    TranscriptionStatusTypeInterrupted(2),
    TranscriptionStatusTypeResumed(3),
    TranscriptionStatusTypeStopped(4),
    TranscriptionStatusTypeFailed(5);

    private final int value;

    TranscriptionStatusType(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }
}
