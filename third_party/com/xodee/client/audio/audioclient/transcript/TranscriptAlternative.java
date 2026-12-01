package com.xodee.client.audio.audioclient.transcript;

public class TranscriptAlternative {
    private final TranscriptItem[] items;
    private final String transcript;

    public TranscriptAlternative(TranscriptItem[] transcriptItemArr, String str) {
        this.items = transcriptItemArr;
        this.transcript = str;
    }

    public TranscriptItem[] getItems() {
        return this.items;
    }

    public String getTranscript() {
        return this.transcript;
    }
}
