package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.cardview.widget.CardView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.message.MessageInfoItemView;

public final class StatusItemBinding implements ViewBinding {
    public final MessageInfoItemView msgInfoView;
    private final CardView rootView;

    private StatusItemBinding(CardView cardView, MessageInfoItemView messageInfoItemView) {
        this.rootView = cardView;
        this.msgInfoView = messageInfoItemView;
    }

    @Override
    public CardView getRoot() {
        return this.rootView;
    }

    public static StatusItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static StatusItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.status_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static StatusItemBinding bind(View view) {
        int i = R.id.msg_info_view;
        MessageInfoItemView messageInfoItemView = (MessageInfoItemView) ViewBindings.findChildViewById(view, i);
        if (messageInfoItemView != null) {
            return new StatusItemBinding((CardView) view, messageInfoItemView);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
