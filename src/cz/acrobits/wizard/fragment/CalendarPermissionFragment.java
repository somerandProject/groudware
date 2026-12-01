package cz.acrobits.wizard.fragment;

import android.os.Bundle;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.browser.jitsi.ConferencingUtil;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.util.Permissions;

public class CalendarPermissionFragment extends PermissionFragment {
    @Override
    public String getHiveID() {
        return "calendar_permission";
    }

    public CalendarPermissionFragment() {
        super(Permissions.CALENDAR, AndroidUtil.getResources().getString(R.string.form_permissions_calendar));
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.wizard_calendar_title);
        bundle.putString(InputWidget.Type.TEXT, AndroidUtil.getResources().getString(R.string.form_permissions_calendar_description));
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_permissions_calendar);
        setArguments(bundle);
    }

    @Override
    public boolean shouldBeShown() {
        return ConferencingUtil.isChimeConferencingEnabled() && super.shouldBeShown();
    }
}
