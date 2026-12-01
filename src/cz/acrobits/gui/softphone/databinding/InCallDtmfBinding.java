package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.call.widget.InCallDtmfView;
import java.util.Objects;

public final class InCallDtmfBinding implements ViewBinding {
    public final InCallDtmfView inDtmfView;
    private final InCallDtmfView rootView;

    private InCallDtmfBinding(InCallDtmfView inCallDtmfView, InCallDtmfView inCallDtmfView2) {
        this.rootView = inCallDtmfView;
        this.inDtmfView = inCallDtmfView2;
    }

    @Override
    public InCallDtmfView getRoot() {
        return this.rootView;
    }

    public static InCallDtmfBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static InCallDtmfBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.in_call_dtmf, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static InCallDtmfBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        InCallDtmfView inCallDtmfView = (InCallDtmfView) view;
        return new InCallDtmfBinding(inCallDtmfView, inCallDtmfView);
    }
}
