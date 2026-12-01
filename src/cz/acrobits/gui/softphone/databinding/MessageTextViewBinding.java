package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class MessageTextViewBinding implements ViewBinding {
    public final ImageView attachmentButton;
    public final EditText messageInputText;
    private final RelativeLayout rootView;

    private MessageTextViewBinding(RelativeLayout relativeLayout, ImageView imageView, EditText editText) {
        this.rootView = relativeLayout;
        this.attachmentButton = imageView;
        this.messageInputText = editText;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static MessageTextViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MessageTextViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.message_text_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MessageTextViewBinding bind(View view) {
        int i = R.id.attachment_button;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            i = R.id.message_input_text;
            EditText editText = (EditText) ViewBindings.findChildViewById(view, i);
            if (editText != null) {
                return new MessageTextViewBinding((RelativeLayout) view, imageView, editText);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
