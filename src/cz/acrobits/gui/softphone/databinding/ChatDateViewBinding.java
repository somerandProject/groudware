package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class ChatDateViewBinding implements ViewBinding {
    public final TextView dateView;
    private final TextView rootView;

    private ChatDateViewBinding(TextView textView, TextView textView2) {
        this.rootView = textView;
        this.dateView = textView2;
    }

    @Override
    public TextView getRoot() {
        return this.rootView;
    }

    public static ChatDateViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChatDateViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chat_date_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChatDateViewBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        TextView textView = (TextView) view;
        return new ChatDateViewBinding(textView, textView);
    }
}
