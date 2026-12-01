package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import android.widget.LinearLayout;
import android.widget.Spinner;
import android.widget.TextView;
import androidx.appcompat.widget.SwitchCompat;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class RewritingRuleItemBinding implements ViewBinding {
    public final EditText param;
    private final LinearLayout rootView;
    public final Spinner spinner;
    public final SwitchCompat switchParam;
    public final TextView type;

    private RewritingRuleItemBinding(LinearLayout linearLayout, EditText editText, Spinner spinner, SwitchCompat switchCompat, TextView textView) {
        this.rootView = linearLayout;
        this.param = editText;
        this.spinner = spinner;
        this.switchParam = switchCompat;
        this.type = textView;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static RewritingRuleItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static RewritingRuleItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.rewriting_rule_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static RewritingRuleItemBinding bind(View view) {
        int i = R.id.param;
        EditText editText = (EditText) ViewBindings.findChildViewById(view, i);
        if (editText != null) {
            i = R.id.spinner;
            Spinner spinner = (Spinner) ViewBindings.findChildViewById(view, i);
            if (spinner != null) {
                i = R.id.switch_param;
                SwitchCompat switchCompat = (SwitchCompat) ViewBindings.findChildViewById(view, i);
                if (switchCompat != null) {
                    i = R.id.type;
                    TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView != null) {
                        return new RewritingRuleItemBinding((LinearLayout) view, editText, spinner, switchCompat, textView);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
