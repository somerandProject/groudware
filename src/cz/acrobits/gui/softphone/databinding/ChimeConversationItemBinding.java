package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ProgressBar;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatImageView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.widget.ChatDateView;

public final class ChimeConversationItemBinding implements ViewBinding {
    public final AppCompatImageView attendeeAvatar;
    public final ChatDateView chatDateView;
    public final AppCompatImageView failedView;
    public final TextView messageView;
    public final TextView nameView;
    public final ProgressBar progressbar;
    public final FrameLayout rightContainerView;
    private final RelativeLayout rootView;
    public final TextView timeView;

    private ChimeConversationItemBinding(RelativeLayout relativeLayout, AppCompatImageView appCompatImageView, ChatDateView chatDateView, AppCompatImageView appCompatImageView2, TextView textView, TextView textView2, ProgressBar progressBar, FrameLayout frameLayout, TextView textView3) {
        this.rootView = relativeLayout;
        this.attendeeAvatar = appCompatImageView;
        this.chatDateView = chatDateView;
        this.failedView = appCompatImageView2;
        this.messageView = textView;
        this.nameView = textView2;
        this.progressbar = progressBar;
        this.rightContainerView = frameLayout;
        this.timeView = textView3;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ChimeConversationItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeConversationItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_conversation_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeConversationItemBinding bind(View view) {
        int i = R.id.attendee_avatar;
        AppCompatImageView appCompatImageView = (AppCompatImageView) ViewBindings.findChildViewById(view, i);
        if (appCompatImageView != null) {
            i = R.id.chat_date_view;
            ChatDateView chatDateView = (ChatDateView) ViewBindings.findChildViewById(view, i);
            if (chatDateView != null) {
                i = R.id.failed_view;
                AppCompatImageView appCompatImageView2 = (AppCompatImageView) ViewBindings.findChildViewById(view, i);
                if (appCompatImageView2 != null) {
                    i = R.id.message_view;
                    TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView != null) {
                        i = R.id.name_view;
                        TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView2 != null) {
                            i = R.id.progressbar;
                            ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
                            if (progressBar != null) {
                                i = R.id.right_container_view;
                                FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                if (frameLayout != null) {
                                    i = R.id.time_view;
                                    TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView3 != null) {
                                        return new ChimeConversationItemBinding((RelativeLayout) view, appCompatImageView, chatDateView, appCompatImageView2, textView, textView2, progressBar, frameLayout, textView3);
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
