package cz.acrobits.wizard.fragment;

import android.os.Bundle;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.R;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.util.Permissions;

public class MicrophonePermissionFragment extends PermissionFragment {
    @Override
    public String getHiveID() {
        return "microphone_permission";
    }

    public MicrophonePermissionFragment() {
        super(Permissions.MICROPHONE, AndroidUtil.getResources().getString(R.string.form_permissions_microphone));
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.microphone_permission);
        bundle.putString(InputWidget.Type.TEXT, AndroidUtil.getResources().getString(R.string.form_permissions_microphone_description));
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_permissions_microphone);
        setArguments(bundle);
    }
}
