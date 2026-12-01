package cz.acrobits.util;

import cz.acrobits.ali.JNI;
import cz.acrobits.app.Application;
import cz.acrobits.util.TroubleshootingSetting;

public class SipLogPrefill {
    private final String mBody;
    private final String mRecipient;
    private final String mSubject;

    @JNI
    private static native SipLogPrefill getSipLogPrefillNative();

    @JNI
    private SipLogPrefill(String str, String str2, String str3) {
        this.mRecipient = str;
        this.mSubject = str2;
        this.mBody = str3;
    }

    private SipLogPrefill(String str) {
        this.mRecipient = str;
        this.mSubject = null;
        this.mBody = null;
    }

    public String getRecipient() {
        return this.mRecipient;
    }

    public String getSubject() {
        return this.mSubject;
    }

    public String getBody() {
        return this.mBody;
    }

    public static SipLogPrefill create() {
        Application instance = Application.instance();
        if (instance.isProvisioned()) {
            return createFromProvisioning();
        }
        TroubleshootingSetting troubleshootingSetting = instance.getTroubleshootingSetting();
        if (troubleshootingSetting != null) {
            return createTroubleshootingSetting(troubleshootingSetting);
        }
        return null;
    }

    private static SipLogPrefill createTroubleshootingSetting(TroubleshootingSetting troubleshootingSetting) {
        TroubleshootingSetting.Action defaultAction = troubleshootingSetting.getDefaultAction();
        if (defaultAction.getMode() == TroubleshootingSetting.ActionMode.Email) {
            return new SipLogPrefill(defaultAction.getTarget(), null, null);
        }
        return null;
    }

    private static SipLogPrefill createFromProvisioning() {
        try {
            return getSipLogPrefillNative();
        } catch (UnsatisfiedLinkError unused) {
            return null;
        }
    }

    public static SipLogPrefill mock() {
        return new SipLogPrefill("chuck@example.com", "Chuck Norris wants to have a word", "Now listen here boy...");
    }
}
