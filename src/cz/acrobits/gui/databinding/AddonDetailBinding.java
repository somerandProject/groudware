package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class AddonDetailBinding implements ViewBinding {
    public final Button buyAddon;
    public final LinearLayout content;
    public final TextView descriptionView;
    public final DividerBinding dividerView;
    public final TextView priceView;
    private final LinearLayout rootView;
    public final ImageView statusView;
    public final TextView titleView;

    private AddonDetailBinding(LinearLayout linearLayout, Button button, LinearLayout linearLayout2, TextView textView, DividerBinding dividerBinding, TextView textView2, ImageView imageView, TextView textView3) {
        this.rootView = linearLayout;
        this.buyAddon = button;
        this.content = linearLayout2;
        this.descriptionView = textView;
        this.dividerView = dividerBinding;
        this.priceView = textView2;
        this.statusView = imageView;
        this.titleView = textView3;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static AddonDetailBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static AddonDetailBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.addon_detail, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static AddonDetailBinding bind(View view) {
        View findChildViewById;
        int i = R.id.buy_addon;
        Button button = (Button) ViewBindings.findChildViewById(view, i);
        if (button != null) {
            i = R.id.content;
            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
            if (linearLayout != null) {
                i = R.id.description_view;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null && (findChildViewById = ViewBindings.findChildViewById(view, (i = R.id.divider_view))) != null) {
                    DividerBinding bind = DividerBinding.bind(findChildViewById);
                    i = R.id.price_view;
                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView2 != null) {
                        i = R.id.status_view;
                        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                        if (imageView != null) {
                            i = R.id.title_view;
                            TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView3 != null) {
                                return new AddonDetailBinding((LinearLayout) view, button, linearLayout, textView, bind, textView2, imageView, textView3);
                            }
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
