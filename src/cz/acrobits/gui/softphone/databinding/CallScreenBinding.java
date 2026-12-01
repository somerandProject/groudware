package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class CallScreenBinding implements ViewBinding {
    public final FrameLayout callFragment;
    private final FrameLayout rootView;

    private CallScreenBinding(FrameLayout frameLayout, FrameLayout frameLayout2) {
        this.rootView = frameLayout;
        this.callFragment = frameLayout2;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static CallScreenBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static CallScreenBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.call_screen, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static CallScreenBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        FrameLayout frameLayout = (FrameLayout) view;
        return new CallScreenBinding(frameLayout, frameLayout);
    }
}
