package com.xodee.client.audio.audioclient.transcript;

public enum TranscriptItemType {
    TranscriptItemTypePronunciation(1),
    TranscriptItemTypePunctuation(2);

    private final int value;

    TranscriptItemType(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }
}
