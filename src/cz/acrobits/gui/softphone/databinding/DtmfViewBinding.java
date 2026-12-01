package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.widget.ScalingTextView;

public final class DtmfViewBinding implements ViewBinding {
    public final ScalingTextView calldmtf;
    public final ImageView dtmfCross;
    private final RelativeLayout rootView;

    private DtmfViewBinding(RelativeLayout relativeLayout, ScalingTextView scalingTextView, ImageView imageView) {
        this.rootView = relativeLayout;
        this.calldmtf = scalingTextView;
        this.dtmfCross = imageView;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static DtmfViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static DtmfViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.dtmf_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static DtmfViewBinding bind(View view) {
        int i = R.id.calldmtf;
        ScalingTextView scalingTextView = (ScalingTextView) ViewBindings.findChildViewById(view, i);
        if (scalingTextView != null) {
            i = R.id.dtmf_cross;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                return new DtmfViewBinding((RelativeLayout) view, scalingTextView, imageView);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
