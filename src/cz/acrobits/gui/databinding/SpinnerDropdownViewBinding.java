package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.appcompat.widget.AppCompatRadioButton;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class SpinnerDropdownViewBinding implements ViewBinding {
    public final AppCompatRadioButton itemView;
    private final LinearLayout rootView;

    private SpinnerDropdownViewBinding(LinearLayout linearLayout, AppCompatRadioButton appCompatRadioButton) {
        this.rootView = linearLayout;
        this.itemView = appCompatRadioButton;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static SpinnerDropdownViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static SpinnerDropdownViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.spinner_dropdown_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static SpinnerDropdownViewBinding bind(View view) {
        int i = R.id.item_view;
        AppCompatRadioButton appCompatRadioButton = (AppCompatRadioButton) ViewBindings.findChildViewById(view, i);
        if (appCompatRadioButton != null) {
            return new SpinnerDropdownViewBinding((LinearLayout) view, appCompatRadioButton);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
