package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.cardview.widget.CardView;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.message.MessageInfoItemView;
import cz.acrobits.softphone.message.ProgressTextView;

public final class MessageInfoBinding implements ViewBinding {
    public final MessageInfoItemView deliveredView;
    public final LinearLayout messageInfoLayout;
    public final ProgressTextView messageView;
    public final CardView msgInfoContanier;
    public final MessageInfoItemView readView;
    private final LinearLayout rootView;
    public final TextView sentTimeView;
    public final ImageView statusIcon;
    public final RecyclerView statusInfoList;
    public final RelativeLayout textContainer;

    private MessageInfoBinding(LinearLayout linearLayout, MessageInfoItemView messageInfoItemView, LinearLayout linearLayout2, ProgressTextView progressTextView, CardView cardView, MessageInfoItemView messageInfoItemView2, TextView textView, ImageView imageView, RecyclerView recyclerView, RelativeLayout relativeLayout) {
        this.rootView = linearLayout;
        this.deliveredView = messageInfoItemView;
        this.messageInfoLayout = linearLayout2;
        this.messageView = progressTextView;
        this.msgInfoContanier = cardView;
        this.readView = messageInfoItemView2;
        this.sentTimeView = textView;
        this.statusIcon = imageView;
        this.statusInfoList = recyclerView;
        this.textContainer = relativeLayout;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static MessageInfoBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MessageInfoBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.message_info, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MessageInfoBinding bind(View view) {
        int i = R.id.delivered_view;
        MessageInfoItemView messageInfoItemView = (MessageInfoItemView) ViewBindings.findChildViewById(view, i);
        if (messageInfoItemView != null) {
            LinearLayout linearLayout = (LinearLayout) view;
            i = R.id.message_view;
            ProgressTextView progressTextView = (ProgressTextView) ViewBindings.findChildViewById(view, i);
            if (progressTextView != null) {
                i = R.id.msg_info_contanier;
                CardView cardView = (CardView) ViewBindings.findChildViewById(view, i);
                if (cardView != null) {
                    i = R.id.read_view;
                    MessageInfoItemView messageInfoItemView2 = (MessageInfoItemView) ViewBindings.findChildViewById(view, i);
                    if (messageInfoItemView2 != null) {
                        i = R.id.sent_time_view;
                        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView != null) {
                            i = R.id.status_icon;
                            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                            if (imageView != null) {
                                i = R.id.status_info_list;
                                RecyclerView recyclerView = (RecyclerView) ViewBindings.findChildViewById(view, i);
                                if (recyclerView != null) {
                                    i = R.id.text_container;
                                    RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                                    if (relativeLayout != null) {
                                        return new MessageInfoBinding(linearLayout, messageInfoItemView, linearLayout, progressTextView, cardView, messageInfoItemView2, textView, imageView, recyclerView, relativeLayout);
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
