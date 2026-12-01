package cz.acrobits.softphone.call.dialog;

import android.os.Bundle;
import com.google.android.material.bottomsheet.BottomSheetDialogFragment;
import cz.acrobits.app.Application;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.support.Listeners;

public class BaseDialogFragment extends BottomSheetDialogFragment {
    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (this instanceof Listeners.Any) {
            Application.listeners.register((Listeners.Any) this);
        }
        setStyle(0, R.style.CallInfoBottomSheetDialogTheme);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public void onDestroy() {
        super.onDestroy();
        if (this instanceof Listeners.Any) {
            Application.listeners.m652xc3ce5a81((Listeners.Any) this);
        }
    }
}
