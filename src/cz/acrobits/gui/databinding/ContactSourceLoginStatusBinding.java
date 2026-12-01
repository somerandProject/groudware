package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class ContactSourceLoginStatusBinding implements ViewBinding {
    public final TextView loginStatus;
    private final FrameLayout rootView;

    private ContactSourceLoginStatusBinding(FrameLayout frameLayout, TextView textView) {
        this.rootView = frameLayout;
        this.loginStatus = textView;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static ContactSourceLoginStatusBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactSourceLoginStatusBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_source_login_status, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactSourceLoginStatusBinding bind(View view) {
        int i = R.id.login_status;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            return new ContactSourceLoginStatusBinding((FrameLayout) view, textView);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
