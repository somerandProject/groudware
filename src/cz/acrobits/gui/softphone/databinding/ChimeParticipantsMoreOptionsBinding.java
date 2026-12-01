package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatImageView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class ChimeParticipantsMoreOptionsBinding implements ViewBinding {
    public final AppCompatImageView cancelButton;
    public final Button kickUserView;
    public final Button makeModeratorView;
    public final FrameLayout moderatorLayout;
    public final Button revokeModeratorView;
    public final TextView roleView;
    private final RelativeLayout rootView;
    public final TextView titleView;

    private ChimeParticipantsMoreOptionsBinding(RelativeLayout relativeLayout, AppCompatImageView appCompatImageView, Button button, Button button2, FrameLayout frameLayout, Button button3, TextView textView, TextView textView2) {
        this.rootView = relativeLayout;
        this.cancelButton = appCompatImageView;
        this.kickUserView = button;
        this.makeModeratorView = button2;
        this.moderatorLayout = frameLayout;
        this.revokeModeratorView = button3;
        this.roleView = textView;
        this.titleView = textView2;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ChimeParticipantsMoreOptionsBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeParticipantsMoreOptionsBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_participants_more_options, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeParticipantsMoreOptionsBinding bind(View view) {
        int i = R.id.cancel_button;
        AppCompatImageView appCompatImageView = (AppCompatImageView) ViewBindings.findChildViewById(view, i);
        if (appCompatImageView != null) {
            i = R.id.kick_user_view;
            Button button = (Button) ViewBindings.findChildViewById(view, i);
            if (button != null) {
                i = R.id.make_moderator_view;
                Button button2 = (Button) ViewBindings.findChildViewById(view, i);
                if (button2 != null) {
                    i = R.id.moderator_layout;
                    FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                    if (frameLayout != null) {
                        i = R.id.revoke_moderator_view;
                        Button button3 = (Button) ViewBindings.findChildViewById(view, i);
                        if (button3 != null) {
                            i = R.id.role_view;
                            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView != null) {
                                i = R.id.title_view;
                                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                                if (textView2 != null) {
                                    return new ChimeParticipantsMoreOptionsBinding((RelativeLayout) view, appCompatImageView, button, button2, frameLayout, button3, textView, textView2);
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
