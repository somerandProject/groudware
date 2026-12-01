package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.DontPressWithParentTextView;

public final class ContactItemBinding implements ViewBinding {
    public final DontPressWithParentTextView contactHeaderView;
    public final ImageView contactIcon;
    public final ImageView contactIconHeader;
    public final LinearLayout contactItem;
    public final TextView contactName;
    public final TextView contactNameHeader;
    public final TextView contactNumber;
    public final ImageView countryFlag;
    public final View dividerDiffContact;
    public final View dividerSameContact;
    public final RelativeLayout header;
    private final LinearLayout rootView;

    private ContactItemBinding(LinearLayout linearLayout, DontPressWithParentTextView dontPressWithParentTextView, ImageView imageView, ImageView imageView2, LinearLayout linearLayout2, TextView textView, TextView textView2, TextView textView3, ImageView imageView3, View view, View view2, RelativeLayout relativeLayout) {
        this.rootView = linearLayout;
        this.contactHeaderView = dontPressWithParentTextView;
        this.contactIcon = imageView;
        this.contactIconHeader = imageView2;
        this.contactItem = linearLayout2;
        this.contactName = textView;
        this.contactNameHeader = textView2;
        this.contactNumber = textView3;
        this.countryFlag = imageView3;
        this.dividerDiffContact = view;
        this.dividerSameContact = view2;
        this.header = relativeLayout;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static ContactItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactItemBinding bind(View view) {
        View findChildViewById;
        View findChildViewById2;
        int i = R.id.contact_header_view;
        DontPressWithParentTextView dontPressWithParentTextView = (DontPressWithParentTextView) ViewBindings.findChildViewById(view, i);
        if (dontPressWithParentTextView != null) {
            i = R.id.contact_icon;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.contact_icon_header;
                ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView2 != null) {
                    i = R.id.contact_item;
                    LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                    if (linearLayout != null) {
                        i = R.id.contact_name;
                        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView != null) {
                            i = R.id.contact_name_header;
                            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView2 != null) {
                                i = R.id.contact_number;
                                TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                if (textView3 != null) {
                                    i = R.id.country_flag;
                                    ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                                    if (imageView3 != null && (findChildViewById = ViewBindings.findChildViewById(view, (i = R.id.divider_diff_contact))) != null && (findChildViewById2 = ViewBindings.findChildViewById(view, (i = R.id.divider_same_contact))) != null) {
                                        i = R.id.header;
                                        RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                                        if (relativeLayout != null) {
                                            return new ContactItemBinding((LinearLayout) view, dontPressWithParentTextView, imageView, imageView2, linearLayout, textView, textView2, textView3, imageView3, findChildViewById, findChildViewById2, relativeLayout);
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
