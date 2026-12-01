package cz.acrobits.softphone.contact.auth;

import android.os.Bundle;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.softphone.browser.jitsi.ConferencingUtil;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProvider;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.content.SoftphoneGuiContext;

public class Office365AuthActivity extends SourceAuthActivity {
    private ChimeCalendarProvider calendarProvider;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (ConferencingUtil.isChimeConferencingEnabled()) {
            this.calendarProvider = ChimeCalendarProviders.INSTANCE.createProviderInterface(this);
        }
        showConfirmationDialog(R.string.office365_authentication_confirmation);
    }

    @Override
    protected void setAuthorizationCode(String str) {
        SoftphoneGuiContext.instance().office365AuthorizationCode.set(str);
    }

    @Override
    protected void cancelAuth() {
        SoftphoneGuiContext.instance().office365AskForLogin.set(false);
    }

    @Override
    protected int getErrorMessage() {
        return R.string.office365_url_error;
    }

    @Override
    protected void signOutIfNotAuthorized() {
        ChimeCalendarProvider chimeCalendarProvider;
        super.signOutIfNotAuthorized();
        if (isAuthorized() || (chimeCalendarProvider = this.calendarProvider) == null) {
            return;
        }
        chimeCalendarProvider.signOutCalendar(CalendarType.OFFICE_365);
    }

    @Override
    protected ContactSource getContactSource() {
        return ContactSource.OFFICE365;
    }
}
