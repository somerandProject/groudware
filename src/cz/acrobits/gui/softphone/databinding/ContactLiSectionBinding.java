package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class ContactLiSectionBinding implements ViewBinding {
    public final TextView contactSectionName;
    private final FrameLayout rootView;

    private ContactLiSectionBinding(FrameLayout frameLayout, TextView textView) {
        this.rootView = frameLayout;
        this.contactSectionName = textView;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static ContactLiSectionBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactLiSectionBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_li_section, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactLiSectionBinding bind(View view) {
        int i = R.id.contact_section_name;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            return new ContactLiSectionBinding((FrameLayout) view, textView);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
