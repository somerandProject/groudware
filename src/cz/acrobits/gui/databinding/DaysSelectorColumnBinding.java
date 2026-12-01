package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CheckBox;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class DaysSelectorColumnBinding implements ViewBinding {
    public final CheckBox dayCheckbox;
    public final TextView dayTitle;
    private final FrameLayout rootView;

    private DaysSelectorColumnBinding(FrameLayout frameLayout, CheckBox checkBox, TextView textView) {
        this.rootView = frameLayout;
        this.dayCheckbox = checkBox;
        this.dayTitle = textView;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static DaysSelectorColumnBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static DaysSelectorColumnBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.days_selector_column, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static DaysSelectorColumnBinding bind(View view) {
        int i = R.id.day_checkbox;
        CheckBox checkBox = (CheckBox) ViewBindings.findChildViewById(view, i);
        if (checkBox != null) {
            i = R.id.day_title;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                return new DaysSelectorColumnBinding((FrameLayout) view, checkBox, textView);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
