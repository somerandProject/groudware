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
import cz.acrobits.softphone.widget.ContactCircleView;
import cz.acrobits.softphone.widget.MultiImageView;

public final class RecentConversationItemBinding implements ViewBinding {
    public final ContactCircleView contactIcon;
    public final FrameLayout contactIconLayout;
    public final TextView contactName;
    public final RelativeLayout item;
    public final TextView messageText;
    public final TextView rcItemSectionName;
    private final LinearLayout rootView;
    public final ImageView userPhotoCheckIcon;
    public final MultiImageView userPhotoIcon;

    private RecentConversationItemBinding(LinearLayout linearLayout, ContactCircleView contactCircleView, FrameLayout frameLayout, TextView textView, RelativeLayout relativeLayout, TextView textView2, TextView textView3, ImageView imageView, MultiImageView multiImageView) {
        this.rootView = linearLayout;
        this.contactIcon = contactCircleView;
        this.contactIconLayout = frameLayout;
        this.contactName = textView;
        this.item = relativeLayout;
        this.messageText = textView2;
        this.rcItemSectionName = textView3;
        this.userPhotoCheckIcon = imageView;
        this.userPhotoIcon = multiImageView;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static RecentConversationItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static RecentConversationItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.recent_conversation_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static RecentConversationItemBinding bind(View view) {
        int i = R.id.contact_icon;
        ContactCircleView contactCircleView = (ContactCircleView) ViewBindings.findChildViewById(view, i);
        if (contactCircleView != null) {
            i = R.id.contact_icon_layout;
            FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
            if (frameLayout != null) {
                i = R.id.contact_name;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.item;
                    RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                    if (relativeLayout != null) {
                        i = R.id.message_text;
                        TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView2 != null) {
                            i = R.id.rc_item_section_name;
                            TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView3 != null) {
                                i = R.id.user_photo_check_icon;
                                ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                                if (imageView != null) {
                                    i = R.id.user_photo_icon;
                                    MultiImageView multiImageView = (MultiImageView) ViewBindings.findChildViewById(view, i);
                                    if (multiImageView != null) {
                                        return new RecentConversationItemBinding((LinearLayout) view, contactCircleView, frameLayout, textView, relativeLayout, textView2, textView3, imageView, multiImageView);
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
