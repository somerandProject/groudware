package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatCheckBox;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class OverlayPermissionDialogBinding implements ViewBinding {
    public final AppCompatCheckBox checkDontAsk;
    public final TextView overlayDialogMessage;
    private final LinearLayout rootView;

    private OverlayPermissionDialogBinding(LinearLayout linearLayout, AppCompatCheckBox appCompatCheckBox, TextView textView) {
        this.rootView = linearLayout;
        this.checkDontAsk = appCompatCheckBox;
        this.overlayDialogMessage = textView;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static OverlayPermissionDialogBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static OverlayPermissionDialogBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.overlay_permission_dialog, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static OverlayPermissionDialogBinding bind(View view) {
        int i = R.id.check_dont_ask;
        AppCompatCheckBox appCompatCheckBox = (AppCompatCheckBox) ViewBindings.findChildViewById(view, i);
        if (appCompatCheckBox != null) {
            i = R.id.overlay_dialog_message;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                return new OverlayPermissionDialogBinding((LinearLayout) view, appCompatCheckBox, textView);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
