package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.message.AttachmentView;

public final class ProgressTextViewBinding implements ViewBinding {
    public final AttachmentView attachmentView;
    public final TextView chatText;
    public final TextView forwardText;
    public final LinearLayout forwardView;
    public final ImageView messageStatus;
    public final RelativeLayout msgContainer;
    public final RelativeLayout preserveForwardContainer;
    public final LinearLayout progressView;
    public final TextView progressViewText;
    public final ImageView protectedView;
    public final TextView remoteUserName;
    public final FrameLayout remoteUserNameContainer;
    private final RelativeLayout rootView;
    public final LinearLayout textContainer;

    private ProgressTextViewBinding(RelativeLayout relativeLayout, AttachmentView attachmentView, TextView textView, TextView textView2, LinearLayout linearLayout, ImageView imageView, RelativeLayout relativeLayout2, RelativeLayout relativeLayout3, LinearLayout linearLayout2, TextView textView3, ImageView imageView2, TextView textView4, FrameLayout frameLayout, LinearLayout linearLayout3) {
        this.rootView = relativeLayout;
        this.attachmentView = attachmentView;
        this.chatText = textView;
        this.forwardText = textView2;
        this.forwardView = linearLayout;
        this.messageStatus = imageView;
        this.msgContainer = relativeLayout2;
        this.preserveForwardContainer = relativeLayout3;
        this.progressView = linearLayout2;
        this.progressViewText = textView3;
        this.protectedView = imageView2;
        this.remoteUserName = textView4;
        this.remoteUserNameContainer = frameLayout;
        this.textContainer = linearLayout3;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ProgressTextViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ProgressTextViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.progress_text_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ProgressTextViewBinding bind(View view) {
        int i = R.id.attachment_view;
        AttachmentView attachmentView = (AttachmentView) ViewBindings.findChildViewById(view, i);
        if (attachmentView != null) {
            i = R.id.chat_text;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.forward_text;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    i = R.id.forward_view;
                    LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                    if (linearLayout != null) {
                        i = R.id.message_status;
                        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                        if (imageView != null) {
                            i = R.id.msg_container;
                            RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                            if (relativeLayout != null) {
                                i = R.id.preserve_forward_container;
                                RelativeLayout relativeLayout2 = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                                if (relativeLayout2 != null) {
                                    i = R.id.progress_view;
                                    LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                    if (linearLayout2 != null) {
                                        i = R.id.progress_view_text;
                                        TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                        if (textView3 != null) {
                                            i = R.id.protected_view;
                                            ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                                            if (imageView2 != null) {
                                                i = R.id.remote_user_name;
                                                TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                                                if (textView4 != null) {
                                                    i = R.id.remote_user_name_container;
                                                    FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                                    if (frameLayout != null) {
                                                        i = R.id.text_container;
                                                        LinearLayout linearLayout3 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                                        if (linearLayout3 != null) {
                                                            return new ProgressTextViewBinding((RelativeLayout) view, attachmentView, textView, textView2, linearLayout, imageView, relativeLayout, relativeLayout2, linearLayout2, textView3, imageView2, textView4, frameLayout, linearLayout3);
                                                        }
                                                    }
                                                }
                                            }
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
