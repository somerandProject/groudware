package cz.acrobits.libsoftphone.account;

import cz.acrobits.ali.JNI;

public final class AccountValidationResult {

    @JNI
    public FailureDetail failureDetail;

    @JNI
    public boolean success;

    @JNI
    public AccountValidationResult() {
    }

    public static final class FailureDetail {

        @JNI
        public String fieldName;

        @JNI
        public String message;

        @JNI
        public String reason;

        @JNI
        public String type;

        @JNI
        public FailureDetail() {
        }
    }
}
