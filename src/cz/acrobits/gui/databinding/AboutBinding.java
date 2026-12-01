package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.ScrollView;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class AboutBinding implements ViewBinding {
    public final RelativeLayout aboutPanel;

    public final TextView f6android;
    public final TextView appDescription;
    public final ScrollView appDescriptionPanel;
    public final TextView appName;
    public final TextView copyright;
    public final ImageView logo;
    private final LinearLayout rootView;
    public final TextView version;
    public final LinearLayout versionInfo;

    private AboutBinding(LinearLayout linearLayout, RelativeLayout relativeLayout, TextView textView, TextView textView2, ScrollView scrollView, TextView textView3, TextView textView4, ImageView imageView, TextView textView5, LinearLayout linearLayout2) {
        this.rootView = linearLayout;
        this.aboutPanel = relativeLayout;
        this.f6android = textView;
        this.appDescription = textView2;
        this.appDescriptionPanel = scrollView;
        this.appName = textView3;
        this.copyright = textView4;
        this.logo = imageView;
        this.version = textView5;
        this.versionInfo = linearLayout2;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static AboutBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static AboutBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.about, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static AboutBinding bind(View view) {
        int i = R.id.about_panel;
        RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
        if (relativeLayout != null) {
            i = R.id.f5android;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.app_description;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    i = R.id.app_description_panel;
                    ScrollView scrollView = (ScrollView) ViewBindings.findChildViewById(view, i);
                    if (scrollView != null) {
                        i = R.id.app_name;
                        TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView3 != null) {
                            i = R.id.copyright;
                            TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView4 != null) {
                                i = R.id.logo;
                                ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                                if (imageView != null) {
                                    i = R.id.version;
                                    TextView textView5 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView5 != null) {
                                        i = R.id.version_info;
                                        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                        if (linearLayout != null) {
                                            return new AboutBinding((LinearLayout) view, relativeLayout, textView, textView2, scrollView, textView3, textView4, imageView, textView5, linearLayout);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
