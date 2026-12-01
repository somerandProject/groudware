package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.MultiImageView;

public final class MessageListItemBinding implements ViewBinding {
    public final ImageView mediaIcon;
    public final ConstraintLayout messageItem;
    public final TextView messageText;
    public final TextView messageTime;
    public final TextView newCount;
    private final ConstraintLayout rootView;
    public final TextView userName;
    public final ImageView userPhotoCheckIcon;
    public final FrameLayout userPhotoCont;
    public final MultiImageView userPhotoIcon;

    private MessageListItemBinding(ConstraintLayout constraintLayout, ImageView imageView, ConstraintLayout constraintLayout2, TextView textView, TextView textView2, TextView textView3, TextView textView4, ImageView imageView2, FrameLayout frameLayout, MultiImageView multiImageView) {
        this.rootView = constraintLayout;
        this.mediaIcon = imageView;
        this.messageItem = constraintLayout2;
        this.messageText = textView;
        this.messageTime = textView2;
        this.newCount = textView3;
        this.userName = textView4;
        this.userPhotoCheckIcon = imageView2;
        this.userPhotoCont = frameLayout;
        this.userPhotoIcon = multiImageView;
    }

    @Override
    public ConstraintLayout getRoot() {
        return this.rootView;
    }

    public static MessageListItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MessageListItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.message_list_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MessageListItemBinding bind(View view) {
        int i = R.id.media_icon;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            ConstraintLayout constraintLayout = (ConstraintLayout) view;
            i = R.id.message_text;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.message_time;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    i = R.id.new_count;
                    TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView3 != null) {
                        i = R.id.user_name;
                        TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView4 != null) {
                            i = R.id.user_photo_check_icon;
                            ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                            if (imageView2 != null) {
                                i = R.id.user_photo_cont;
                                FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                if (frameLayout != null) {
                                    i = R.id.user_photo_icon;
                                    MultiImageView multiImageView = (MultiImageView) ViewBindings.findChildViewById(view, i);
                                    if (multiImageView != null) {
                                        return new MessageListItemBinding(constraintLayout, imageView, constraintLayout, textView, textView2, textView3, textView4, imageView2, frameLayout, multiImageView);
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
