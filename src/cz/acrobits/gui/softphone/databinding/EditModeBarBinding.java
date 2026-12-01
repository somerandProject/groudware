package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class EditModeBarBinding implements ViewBinding {
    public final ImageView addNewAccountHistory;
    public final ImageView editModeDismiss;
    public final ImageView editModeViewType;
    public final RelativeLayout historyEditBar;
    public final ImageView markRead;
    public final ImageView recycleBinHistory;
    private final LinearLayout rootView;

    private EditModeBarBinding(LinearLayout linearLayout, ImageView imageView, ImageView imageView2, ImageView imageView3, RelativeLayout relativeLayout, ImageView imageView4, ImageView imageView5) {
        this.rootView = linearLayout;
        this.addNewAccountHistory = imageView;
        this.editModeDismiss = imageView2;
        this.editModeViewType = imageView3;
        this.historyEditBar = relativeLayout;
        this.markRead = imageView4;
        this.recycleBinHistory = imageView5;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static EditModeBarBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static EditModeBarBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.edit_mode_bar, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static EditModeBarBinding bind(View view) {
        int i = R.id.add_new_account_history;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            i = R.id.edit_mode_dismiss;
            ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView2 != null) {
                i = R.id.edit_mode_view_type;
                ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView3 != null) {
                    i = R.id.history_edit_bar;
                    RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                    if (relativeLayout != null) {
                        i = R.id.mark_read;
                        ImageView imageView4 = (ImageView) ViewBindings.findChildViewById(view, i);
                        if (imageView4 != null) {
                            i = R.id.recycle_bin_history;
                            ImageView imageView5 = (ImageView) ViewBindings.findChildViewById(view, i);
                            if (imageView5 != null) {
                                return new EditModeBarBinding((LinearLayout) view, imageView, imageView2, imageView3, relativeLayout, imageView4, imageView5);
                            }
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
