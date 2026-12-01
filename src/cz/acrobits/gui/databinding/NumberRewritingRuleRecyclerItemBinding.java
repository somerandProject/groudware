package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class NumberRewritingRuleRecyclerItemBinding implements ViewBinding {
    public final TextView numberRewritingRuleAction;
    public final TextView numberRewritingRuleCondition;
    public final ImageView numberRewritingRuleDragImage;
    public final ImageView numberRewritingRuleEditImage;
    private final RelativeLayout rootView;
    public final RelativeLayout settingsNumberRewritingRoot;

    private NumberRewritingRuleRecyclerItemBinding(RelativeLayout relativeLayout, TextView textView, TextView textView2, ImageView imageView, ImageView imageView2, RelativeLayout relativeLayout2) {
        this.rootView = relativeLayout;
        this.numberRewritingRuleAction = textView;
        this.numberRewritingRuleCondition = textView2;
        this.numberRewritingRuleDragImage = imageView;
        this.numberRewritingRuleEditImage = imageView2;
        this.settingsNumberRewritingRoot = relativeLayout2;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static NumberRewritingRuleRecyclerItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static NumberRewritingRuleRecyclerItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.number_rewriting_rule_recycler_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static NumberRewritingRuleRecyclerItemBinding bind(View view) {
        int i = R.id.number_rewriting_rule_action;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.number_rewriting_rule_condition;
            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView2 != null) {
                i = R.id.number_rewriting_rule_drag_image;
                ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView != null) {
                    i = R.id.number_rewriting_rule_edit_image;
                    ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                    if (imageView2 != null) {
                        RelativeLayout relativeLayout = (RelativeLayout) view;
                        return new NumberRewritingRuleRecyclerItemBinding(relativeLayout, textView, textView2, imageView, imageView2, relativeLayout);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
