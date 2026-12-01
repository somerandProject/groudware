package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.cardview.widget.CardView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class RuleSelectionDialogItemBinding implements ViewBinding {
    private final CardView rootView;
    public final TextView ruleTitle;

    private RuleSelectionDialogItemBinding(CardView cardView, TextView textView) {
        this.rootView = cardView;
        this.ruleTitle = textView;
    }

    @Override
    public CardView getRoot() {
        return this.rootView;
    }

    public static RuleSelectionDialogItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static RuleSelectionDialogItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.rule_selection_dialog_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static RuleSelectionDialogItemBinding bind(View view) {
        int i = R.id.rule_title;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            return new RuleSelectionDialogItemBinding((CardView) view, textView);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
