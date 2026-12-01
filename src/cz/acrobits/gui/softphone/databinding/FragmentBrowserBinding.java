package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.browser.BrowserView;
import java.util.Objects;

public final class FragmentBrowserBinding implements ViewBinding {
    private final BrowserView rootView;

    private FragmentBrowserBinding(BrowserView browserView) {
        this.rootView = browserView;
    }

    @Override
    public BrowserView getRoot() {
        return this.rootView;
    }

    public static FragmentBrowserBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static FragmentBrowserBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.fragment_browser, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static FragmentBrowserBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new FragmentBrowserBinding((BrowserView) view);
    }
}
