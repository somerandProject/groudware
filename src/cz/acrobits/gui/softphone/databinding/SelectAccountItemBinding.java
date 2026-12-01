package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class SelectAccountItemBinding implements ViewBinding {
    public final View bottomDivider;
    private final LinearLayout rootView;
    public final ImageView selectedCheckmark;
    public final View topDivider;
    public final TextView txtAccountName;

    private SelectAccountItemBinding(LinearLayout linearLayout, View view, ImageView imageView, View view2, TextView textView) {
        this.rootView = linearLayout;
        this.bottomDivider = view;
        this.selectedCheckmark = imageView;
        this.topDivider = view2;
        this.txtAccountName = textView;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static SelectAccountItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static SelectAccountItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.select_account_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static SelectAccountItemBinding bind(View view) {
        View findChildViewById;
        int i = R.id.bottom_divider;
        View findChildViewById2 = ViewBindings.findChildViewById(view, i);
        if (findChildViewById2 != null) {
            i = R.id.selected_checkmark;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null && (findChildViewById = ViewBindings.findChildViewById(view, (i = R.id.top_divider))) != null) {
                i = R.id.txt_account_name;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    return new SelectAccountItemBinding((LinearLayout) view, findChildViewById2, imageView, findChildViewById, textView);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
