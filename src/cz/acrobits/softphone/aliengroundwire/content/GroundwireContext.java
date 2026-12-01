package cz.acrobits.softphone.aliengroundwire.content;

import cz.acrobits.ali.JNI;
import cz.acrobits.softphone.content.SoftphoneGuiContext;

public class GroundwireContext extends SoftphoneGuiContext {
    @JNI
    public static String getLibraryVersion() {
        return "6.4.26";
    }

    @JNI
    public GroundwireContext() {
    }

    public static GroundwireContext instance() {
        return (GroundwireContext) instance(GroundwireContext.class);
    }

    @Override
    protected void overrideDefaults() {
        super.overrideDefaults();
        this.isBusiness.overrideDefault(true);
        this.checkForVoiceMail.overrideDefault(true);
        this.collectDiagnosticData.overrideDefault(true);
    }
}
