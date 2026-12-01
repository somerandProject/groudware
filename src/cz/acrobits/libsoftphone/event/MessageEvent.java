package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.Event;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public final class MessageEvent extends Event {

    public static class Attributes extends Event.Attributes {
        public static final String BODY = "body";
        public static final String EFFECTIVE_CONTENT_TYPE = "effectiveContentType";
        public static final String MESSAGE_ATTACHMENT_DELETE_SENDING = "msgAttachmentDeleteSending";
        public static final String MESSAGE_DELETE_SENDING = "msgDeleteSending";
        public static final String MESSAGE_PROTECTED = "messageProtected";
        public static final String MESSAGE_RESULT = "messageResult";
        public static final String PREVIEW_TEXT = "previewText";
        public static final String SUBJECT = "subject";
    }

    public static final class Result {
        public static final int ALL = 15;
        public static final int INITIAL = 1;
        public static final int SENDING = 2;
        public static final int SEND_FAILED = 4;
        public static final int SEND_SUCCESSFUL = 8;
        public static final int UNKNOWN = 0;

        @Retention(RetentionPolicy.SOURCE)
        public @interface Mask {
        }

        @Retention(RetentionPolicy.SOURCE)
        public @interface Value {
        }

        @JNI
        public static native String toString(int i);
    }

    public static final class Subtype {
        public static final int IM = 1;
        public static final int MMS = 3;
        public static final int SMS = 2;
        public static final int UNKNOWN = 0;

        @Retention(RetentionPolicy.SOURCE)
        public @interface Value {
        }
    }

    @JNI
    private native void construct();

    @JNI
    public native int getResult();

    @JNI
    public native int getSubtype();

    @JNI
    public native void setResult(int i);

    public MessageEvent() {
        construct();
    }

    @JNI
    private MessageEvent(Void r1) {
    }

    public boolean isInitial() {
        return getResult() == 1 || getResult() == 0;
    }

    public boolean isSending() {
        return getResult() == 2;
    }

    public boolean isSent() {
        return getResult() == 8;
    }

    public boolean isFailed() {
        return getResult() == 4;
    }

    public String getSubject() {
        return getAttribute(Attributes.SUBJECT);
    }

    public void setSubject(String str) {
        setAttribute(Attributes.SUBJECT, str);
    }

    public String getBody() {
        return getAttribute(Attributes.BODY);
    }

    public void setBody(String str) {
        setAttribute(Attributes.BODY, str);
    }

    public String getPreviewText() {
        return getAttribute(Attributes.PREVIEW_TEXT);
    }

    public void setPreviewText(String str) {
        setAttribute(Attributes.PREVIEW_TEXT, str);
    }

    public String getEffectiveContentType() {
        return getAttribute(Attributes.EFFECTIVE_CONTENT_TYPE);
    }

    public void setEffectiveContentType(String str) {
        setAttribute(Attributes.EFFECTIVE_CONTENT_TYPE, str);
    }
}
