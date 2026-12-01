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

public final class DetailActivityHeaderAvatarInfoBinding implements ViewBinding {
    public final TextView accountHeader;
    public final LinearLayout accountInfo;
    public final TextView accountLabel;
    public final LinearLayout contactInfo;
    public final TextView contactLabel;
    public final TextView contactName;
    public final ImageView flag;
    public final LinearLayout infoNumberRow;
    public final TextView number;
    private final LinearLayout rootView;

    private DetailActivityHeaderAvatarInfoBinding(LinearLayout linearLayout, TextView textView, LinearLayout linearLayout2, TextView textView2, LinearLayout linearLayout3, TextView textView3, TextView textView4, ImageView imageView, LinearLayout linearLayout4, TextView textView5) {
        this.rootView = linearLayout;
        this.accountHeader = textView;
        this.accountInfo = linearLayout2;
        this.accountLabel = textView2;
        this.contactInfo = linearLayout3;
        this.contactLabel = textView3;
        this.contactName = textView4;
        this.flag = imageView;
        this.infoNumberRow = linearLayout4;
        this.number = textView5;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static DetailActivityHeaderAvatarInfoBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static DetailActivityHeaderAvatarInfoBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.detail_activity_header_avatar_info, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static DetailActivityHeaderAvatarInfoBinding bind(View view) {
        int i = R.id.account_header;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.account_info;
            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
            if (linearLayout != null) {
                i = R.id.account_label;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    LinearLayout linearLayout2 = (LinearLayout) view;
                    i = R.id.contact_label;
                    TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView3 != null) {
                        i = R.id.contact_name;
                        TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView4 != null) {
                            i = R.id.flag;
                            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                            if (imageView != null) {
                                i = R.id.info_number_row;
                                LinearLayout linearLayout3 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                if (linearLayout3 != null) {
                                    i = R.id.number;
                                    TextView textView5 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView5 != null) {
                                        return new DetailActivityHeaderAvatarInfoBinding(linearLayout2, textView, linearLayout, textView2, linearLayout2, textView3, textView4, imageView, linearLayout3, textView5);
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
