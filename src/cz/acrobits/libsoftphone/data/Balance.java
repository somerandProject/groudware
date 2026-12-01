package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;

public final class Balance {

    public static final class Record {

        @JNI
        public float balance;

        @JNI
        public String balanceString;

        @JNI
        public Record() {
        }
    }
}
