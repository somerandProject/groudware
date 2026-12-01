package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.R;
import java.util.Objects;

public final class DividerBinding implements ViewBinding {
    private final View rootView;

    private DividerBinding(View view) {
        this.rootView = view;
    }

    @Override
    public View getRoot() {
        return this.rootView;
    }

    public static DividerBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static DividerBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.divider, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static DividerBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new DividerBinding(view);
    }
}
