package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class HomeBarBuildTypesBinding implements ViewBinding {
    public final LinearLayout buildTypesLayout;
    public final TextView debugLabel;
    public final TextView editableLabel;
    private final LinearLayout rootView;

    private HomeBarBuildTypesBinding(LinearLayout linearLayout, LinearLayout linearLayout2, TextView textView, TextView textView2) {
        this.rootView = linearLayout;
        this.buildTypesLayout = linearLayout2;
        this.debugLabel = textView;
        this.editableLabel = textView2;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static HomeBarBuildTypesBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static HomeBarBuildTypesBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.home_bar_build_types, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static HomeBarBuildTypesBinding bind(View view) {
        LinearLayout linearLayout = (LinearLayout) view;
        int i = R.id.debug_label;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.editable_label;
            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView2 != null) {
                return new HomeBarBuildTypesBinding(linearLayout, linearLayout, textView, textView2);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
