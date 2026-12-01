package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class CallActionItemBinding implements ViewBinding {
    public final TextView itemView;
    private final TextView rootView;

    private CallActionItemBinding(TextView textView, TextView textView2) {
        this.rootView = textView;
        this.itemView = textView2;
    }

    @Override
    public TextView getRoot() {
        return this.rootView;
    }

    public static CallActionItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static CallActionItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.call_action_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static CallActionItemBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        TextView textView = (TextView) view;
        return new CallActionItemBinding(textView, textView);
    }
}
