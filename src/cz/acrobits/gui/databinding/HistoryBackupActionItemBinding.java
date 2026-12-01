package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.R;
import java.util.Objects;

public final class HistoryBackupActionItemBinding implements ViewBinding {
    public final TextView itemView;
    private final TextView rootView;

    private HistoryBackupActionItemBinding(TextView textView, TextView textView2) {
        this.rootView = textView;
        this.itemView = textView2;
    }

    @Override
    public TextView getRoot() {
        return this.rootView;
    }

    public static HistoryBackupActionItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static HistoryBackupActionItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.history_backup_action_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static HistoryBackupActionItemBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        TextView textView = (TextView) view;
        return new HistoryBackupActionItemBinding(textView, textView);
    }
}
