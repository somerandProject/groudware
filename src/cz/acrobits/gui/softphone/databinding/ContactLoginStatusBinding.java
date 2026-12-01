package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class ContactLoginStatusBinding implements ViewBinding {
    public final TextView loginDesc;
    public final TextView loginText;
    public final FrameLayout loginTextFrame;
    private final RelativeLayout rootView;

    private ContactLoginStatusBinding(RelativeLayout relativeLayout, TextView textView, TextView textView2, FrameLayout frameLayout) {
        this.rootView = relativeLayout;
        this.loginDesc = textView;
        this.loginText = textView2;
        this.loginTextFrame = frameLayout;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ContactLoginStatusBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactLoginStatusBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_login_status, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactLoginStatusBinding bind(View view) {
        int i = R.id.login_desc;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.login_text;
            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView2 != null) {
                i = R.id.login_text_frame;
                FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                if (frameLayout != null) {
                    return new ContactLoginStatusBinding((RelativeLayout) view, textView, textView2, frameLayout);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
