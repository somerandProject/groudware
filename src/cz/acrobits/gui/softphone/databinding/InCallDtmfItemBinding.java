package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.call.widget.CallControlButton;
import java.util.Objects;

public final class InCallDtmfItemBinding implements ViewBinding {
    private final CallControlButton rootView;

    private InCallDtmfItemBinding(CallControlButton callControlButton) {
        this.rootView = callControlButton;
    }

    @Override
    public CallControlButton getRoot() {
        return this.rootView;
    }

    public static InCallDtmfItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static InCallDtmfItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.in_call_dtmf_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static InCallDtmfItemBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new InCallDtmfItemBinding((CallControlButton) view);
    }
}
