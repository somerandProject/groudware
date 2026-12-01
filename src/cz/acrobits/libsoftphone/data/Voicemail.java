package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;

public final class Voicemail {

    public static final class Record {

        @JNI
        public String account;

        @JNI
        public boolean messagesWaiting;

        @JNI
        public int newMessages;

        @JNI
        public int oldMessages;

        @JNI
        public Record() {
        }
    }
}
