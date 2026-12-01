package cz.acrobits.wizard.fragment;

import android.os.Bundle;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.R;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.util.Permissions;

public class NotificationPermissionFragment extends PermissionFragment {
    @Override
    public String getHiveID() {
        return "notification_permission";
    }

    public NotificationPermissionFragment() {
        super(Permissions.NOTIFICATION, AndroidUtil.getResources().getString(R.string.form_permissions_notification));
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.notification_permission);
        bundle.putString(InputWidget.Type.TEXT, AndroidUtil.getResources().getString(R.string.form_permissions_notification_description));
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_permissions_notification);
        setArguments(bundle);
    }
}
