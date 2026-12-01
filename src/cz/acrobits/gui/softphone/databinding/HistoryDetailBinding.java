package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class HistoryDetailBinding implements ViewBinding {
    private final LinearLayout rootView;

    private HistoryDetailBinding(LinearLayout linearLayout) {
        this.rootView = linearLayout;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static HistoryDetailBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static HistoryDetailBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.history_detail, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static HistoryDetailBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new HistoryDetailBinding((LinearLayout) view);
    }
}
