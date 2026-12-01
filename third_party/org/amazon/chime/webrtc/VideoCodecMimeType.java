package org.amazon.chime.webrtc;

import cz.acrobits.libsoftphone.video.IncomingVideoDriver;

enum VideoCodecMimeType {
    VP8("video/x-vnd.on2.vp8"),
    VP9("video/x-vnd.on2.vp9"),
    H264(IncomingVideoDriver.H264_MIME);

    private final String mimeType;

    VideoCodecMimeType(String str) {
        this.mimeType = str;
    }

    String mimeType() {
        return this.mimeType;
    }
}
