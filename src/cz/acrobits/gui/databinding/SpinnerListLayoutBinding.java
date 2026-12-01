package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.ListView;
import android.widget.RelativeLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class SpinnerListLayoutBinding implements ViewBinding {
    public final LinearLayout bottomToolbarContainer;
    private final RelativeLayout rootView;
    public final ListView spinnerList;

    private SpinnerListLayoutBinding(RelativeLayout relativeLayout, LinearLayout linearLayout, ListView listView) {
        this.rootView = relativeLayout;
        this.bottomToolbarContainer = linearLayout;
        this.spinnerList = listView;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static SpinnerListLayoutBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static SpinnerListLayoutBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.spinner_list_layout, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static SpinnerListLayoutBinding bind(View view) {
        int i = R.id.bottom_toolbar_container;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null) {
            i = R.id.spinnerList;
            ListView listView = (ListView) ViewBindings.findChildViewById(view, i);
            if (listView != null) {
                return new SpinnerListLayoutBinding((RelativeLayout) view, linearLayout, listView);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
