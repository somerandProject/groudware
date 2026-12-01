package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class ChatTypeItemBinding implements ViewBinding {
    public final TextView chatOption;
    private final TextView rootView;

    private ChatTypeItemBinding(TextView textView, TextView textView2) {
        this.rootView = textView;
        this.chatOption = textView2;
    }

    @Override
    public TextView getRoot() {
        return this.rootView;
    }

    public static ChatTypeItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChatTypeItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chat_type_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChatTypeItemBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        TextView textView = (TextView) view;
        return new ChatTypeItemBinding(textView, textView);
    }
}
