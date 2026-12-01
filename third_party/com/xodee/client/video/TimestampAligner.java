package com.xodee.client.video;

public class TimestampAligner {
    private org.amazon.chime.webrtc.TimestampAligner internalTimestampAligner = null;

    public long translateTimestamp(long j) {
        if (this.internalTimestampAligner == null) {
            this.internalTimestampAligner = new org.amazon.chime.webrtc.TimestampAligner();
        }
        return this.internalTimestampAligner.translateTimestamp(j);
    }

    public void dispose() {
        org.amazon.chime.webrtc.TimestampAligner timestampAligner = this.internalTimestampAligner;
        if (timestampAligner != null) {
            timestampAligner.dispose();
        }
    }
}
