package com.xodee.client.audio.audioclient;

import com.xodee.client.audio.audioclient.transcript.TranscriptEvent;

public interface AudioClientTranscriptEventsListener {
    void onTranscriptEventsReceived(TranscriptEvent[] transcriptEventArr);
}
