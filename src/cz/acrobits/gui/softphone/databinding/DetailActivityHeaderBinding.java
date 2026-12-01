package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class DetailActivityHeaderBinding implements ViewBinding {
    public final LinearLayout actionsContainer;
    public final View entriesDivider;
    public final LinearLayout infoContainerHeader;
    public final LinearLayout quickActions;
    private final LinearLayout rootView;

    private DetailActivityHeaderBinding(LinearLayout linearLayout, LinearLayout linearLayout2, View view, LinearLayout linearLayout3, LinearLayout linearLayout4) {
        this.rootView = linearLayout;
        this.actionsContainer = linearLayout2;
        this.entriesDivider = view;
        this.infoContainerHeader = linearLayout3;
        this.quickActions = linearLayout4;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static DetailActivityHeaderBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static DetailActivityHeaderBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.detail_activity_header, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static DetailActivityHeaderBinding bind(View view) {
        View findChildViewById;
        int i = R.id.actions_container;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null && (findChildViewById = ViewBindings.findChildViewById(view, (i = R.id.entries_divider))) != null) {
            LinearLayout linearLayout2 = (LinearLayout) view;
            i = R.id.quick_actions;
            LinearLayout linearLayout3 = (LinearLayout) ViewBindings.findChildViewById(view, i);
            if (linearLayout3 != null) {
                return new DetailActivityHeaderBinding(linearLayout2, linearLayout, findChildViewById, linearLayout2, linearLayout3);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
