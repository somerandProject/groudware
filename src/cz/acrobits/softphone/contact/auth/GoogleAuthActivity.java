package cz.acrobits.softphone.contact.auth;

import android.os.Bundle;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.softphone.content.SoftphoneGuiContext;

public class GoogleAuthActivity extends SourceAuthActivity {
    @Override
    protected String getUserAgent() {
        return "Acrobits Web Service Request";
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        showConfirmationDialog(R.string.google_authentication_confirmation);
    }

    @Override
    protected void setAuthorizationCode(String str) {
        SoftphoneGuiContext.instance().googleAuthorizationCode.set(str);
    }

    @Override
    protected void cancelAuth() {
        SoftphoneGuiContext.instance().googleAskForLogin.set(false);
    }

    @Override
    protected int getErrorMessage() {
        return R.string.google_auth_url_error;
    }

    @Override
    protected ContactSource getContactSource() {
        return ContactSource.GOOGLE;
    }
}
