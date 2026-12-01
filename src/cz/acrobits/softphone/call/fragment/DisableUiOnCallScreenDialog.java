package cz.acrobits.softphone.call.fragment;

import android.R;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.fragment.app.DialogFragment;

public class DisableUiOnCallScreenDialog extends DialogFragment {
    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setStyle(3, R.style.Theme.Black.NoTitleBar.Fullscreen);
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        return layoutInflater.inflate(cz.acrobits.gui.softphone.R.layout.disable_ui_dialog, viewGroup, false);
    }
}
