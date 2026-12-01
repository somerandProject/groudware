package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.appcompat.widget.SwitchCompat;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;
import java.util.Objects;

public final class SwitchBarBinding implements ViewBinding {
    private final View rootView;
    public final SwitchCompat switchbarSwitch;
    public final TextView switchbarText;

    private SwitchBarBinding(View view, SwitchCompat switchCompat, TextView textView) {
        this.rootView = view;
        this.switchbarSwitch = switchCompat;
        this.switchbarText = textView;
    }

    @Override
    public View getRoot() {
        return this.rootView;
    }

    public static SwitchBarBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup) {
        Objects.requireNonNull(viewGroup, "parent");
        layoutInflater.inflate(R.layout.switch_bar, viewGroup);
        return bind(viewGroup);
    }

    public static SwitchBarBinding bind(View view) {
        int i = R.id.switchbar_switch;
        SwitchCompat switchCompat = (SwitchCompat) ViewBindings.findChildViewById(view, i);
        if (switchCompat != null) {
            i = R.id.switchbar_text;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                return new SwitchBarBinding(view, switchCompat, textView);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
