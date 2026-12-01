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

public final class PhoneNumberAdapterRowBinding implements ViewBinding {
    public final View bottomDivider;
    public final ImageView callPhone;
    public final LinearLayout contactActions;
    public final LinearLayout contactInfo;
    public final ImageView flag;
    public final ImageView messagePhone;
    private final LinearLayout rootView;
    public final View topDivider;
    public final TextView txtLabel;
    public final TextView txtPhone;

    private PhoneNumberAdapterRowBinding(LinearLayout linearLayout, View view, ImageView imageView, LinearLayout linearLayout2, LinearLayout linearLayout3, ImageView imageView2, ImageView imageView3, View view2, TextView textView, TextView textView2) {
        this.rootView = linearLayout;
        this.bottomDivider = view;
        this.callPhone = imageView;
        this.contactActions = linearLayout2;
        this.contactInfo = linearLayout3;
        this.flag = imageView2;
        this.messagePhone = imageView3;
        this.topDivider = view2;
        this.txtLabel = textView;
        this.txtPhone = textView2;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static PhoneNumberAdapterRowBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static PhoneNumberAdapterRowBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.phone_number_adapter_row, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static PhoneNumberAdapterRowBinding bind(View view) {
        View findChildViewById;
        int i = R.id.bottom_divider;
        View findChildViewById2 = ViewBindings.findChildViewById(view, i);
        if (findChildViewById2 != null) {
            i = R.id.call_phone;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.contact_actions;
                LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                if (linearLayout != null) {
                    i = R.id.contact_info;
                    LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                    if (linearLayout2 != null) {
                        i = R.id.flag;
                        ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                        if (imageView2 != null) {
                            i = R.id.message_phone;
                            ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                            if (imageView3 != null && (findChildViewById = ViewBindings.findChildViewById(view, (i = R.id.top_divider))) != null) {
                                i = R.id.txt_label;
                                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                                if (textView != null) {
                                    i = R.id.txt_phone;
                                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView2 != null) {
                                        return new PhoneNumberAdapterRowBinding((LinearLayout) view, findChildViewById2, imageView, linearLayout, linearLayout2, imageView2, imageView3, findChildViewById, textView, textView2);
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
