package cz.acrobits.libsoftphone.internal;

import cz.acrobits.ali.Log;

public enum MediaType {
    UNKNOWN,
    VIDEO,
    IMAGE,
    AUDIO,
    TEXT,
    APPLICATION;

    private static final Log LOG = new Log(MediaType.class);
    private static final int MEDIA_TYPE_TEXT = 4;
    private static final String MIME_TYPE_APPLICATION = "application";
    private static final String MIME_TYPE_AUDIO = "audio";
    private static final String MIME_TYPE_IMAGE = "image";
    private static final String MIME_TYPE_TEXT = "text";
    private static final String MIME_TYPE_VIDEO = "video";

    public static MediaType fromMimeType(String str) {
        if (str == null) {
            return UNKNOWN;
        }
        if (str.startsWith("text")) {
            return TEXT;
        }
        if (str.startsWith("image")) {
            return IMAGE;
        }
        if (str.startsWith("video")) {
            return VIDEO;
        }
        if (str.startsWith("audio")) {
            return AUDIO;
        }
        if (str.startsWith(MIME_TYPE_APPLICATION)) {
            return APPLICATION;
        }
        return UNKNOWN;
    }
}
