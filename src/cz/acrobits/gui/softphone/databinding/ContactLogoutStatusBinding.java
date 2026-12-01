package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class ContactLogoutStatusBinding implements ViewBinding {
    public final TextView logoutText;
    private final FrameLayout rootView;

    private ContactLogoutStatusBinding(FrameLayout frameLayout, TextView textView) {
        this.rootView = frameLayout;
        this.logoutText = textView;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static ContactLogoutStatusBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactLogoutStatusBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_logout_status, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactLogoutStatusBinding bind(View view) {
        int i = R.id.logout_text;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            return new ContactLogoutStatusBinding((FrameLayout) view, textView);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
