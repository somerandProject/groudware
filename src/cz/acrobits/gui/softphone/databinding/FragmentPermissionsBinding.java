package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class FragmentPermissionsBinding implements ViewBinding {
    private final FrameLayout rootView;

    private FragmentPermissionsBinding(FrameLayout frameLayout) {
        this.rootView = frameLayout;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static FragmentPermissionsBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static FragmentPermissionsBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.fragment_permissions, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static FragmentPermissionsBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new FragmentPermissionsBinding((FrameLayout) view);
    }
}
