package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class ChimeInfoViewBinding implements ViewBinding {
    public final ImageView iconView;
    public final TextView mainTextView;
    private final View rootView;
    public final TextView secondaryTextView;

    private ChimeInfoViewBinding(View view, ImageView imageView, TextView textView, TextView textView2) {
        this.rootView = view;
        this.iconView = imageView;
        this.mainTextView = textView;
        this.secondaryTextView = textView2;
    }

    @Override
    public View getRoot() {
        return this.rootView;
    }

    public static ChimeInfoViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup) {
        Objects.requireNonNull(viewGroup, "parent");
        layoutInflater.inflate(R.layout.chime_info_view, viewGroup);
        return bind(viewGroup);
    }

    public static ChimeInfoViewBinding bind(View view) {
        int i = R.id.icon_view;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            i = R.id.main_text_view;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.secondary_text_view;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    return new ChimeInfoViewBinding(view, imageView, textView, textView2);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
