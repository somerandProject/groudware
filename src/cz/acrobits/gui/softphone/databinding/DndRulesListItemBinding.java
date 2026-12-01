package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatCheckBox;
import androidx.cardview.widget.CardView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.forms.widget.DndItemDaysIndicator;
import cz.acrobits.gui.softphone.R;

public final class DndRulesListItemBinding implements ViewBinding {
    public final DndItemDaysIndicator daysIndicator;
    public final TextView dndRuleComment;
    public final TextView dndRuleName;
    public final TextView dndRuleNameOverflow;
    public final ImageView dndRuleSwipeLIcon;
    public final TextView dndRuleSwipeRIcon;
    public final TextView dndRulesDetail;
    public final CardView mainView;
    private final FrameLayout rootView;
    public final AppCompatCheckBox selectedRuleIndicator;
    public final FrameLayout swipeBg;

    private DndRulesListItemBinding(FrameLayout frameLayout, DndItemDaysIndicator dndItemDaysIndicator, TextView textView, TextView textView2, TextView textView3, ImageView imageView, TextView textView4, TextView textView5, CardView cardView, AppCompatCheckBox appCompatCheckBox, FrameLayout frameLayout2) {
        this.rootView = frameLayout;
        this.daysIndicator = dndItemDaysIndicator;
        this.dndRuleComment = textView;
        this.dndRuleName = textView2;
        this.dndRuleNameOverflow = textView3;
        this.dndRuleSwipeLIcon = imageView;
        this.dndRuleSwipeRIcon = textView4;
        this.dndRulesDetail = textView5;
        this.mainView = cardView;
        this.selectedRuleIndicator = appCompatCheckBox;
        this.swipeBg = frameLayout2;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static DndRulesListItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static DndRulesListItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.dnd_rules_list_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static DndRulesListItemBinding bind(View view) {
        int i = R.id.days_indicator;
        DndItemDaysIndicator dndItemDaysIndicator = (DndItemDaysIndicator) ViewBindings.findChildViewById(view, i);
        if (dndItemDaysIndicator != null) {
            i = R.id.dnd_rule_comment;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.dnd_rule_name;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    i = R.id.dnd_rule_name_overflow;
                    TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView3 != null) {
                        i = R.id.dnd_rule_swipe_l_icon;
                        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                        if (imageView != null) {
                            i = R.id.dnd_rule_swipe_r_icon;
                            TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView4 != null) {
                                i = R.id.dnd_rules_detail;
                                TextView textView5 = (TextView) ViewBindings.findChildViewById(view, i);
                                if (textView5 != null) {
                                    i = R.id.main_view;
                                    CardView cardView = (CardView) ViewBindings.findChildViewById(view, i);
                                    if (cardView != null) {
                                        i = R.id.selected_rule_indicator;
                                        AppCompatCheckBox appCompatCheckBox = (AppCompatCheckBox) ViewBindings.findChildViewById(view, i);
                                        if (appCompatCheckBox != null) {
                                            i = R.id.swipe_bg;
                                            FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                            if (frameLayout != null) {
                                                return new DndRulesListItemBinding((FrameLayout) view, dndItemDaysIndicator, textView, textView2, textView3, imageView, textView4, textView5, cardView, appCompatCheckBox, frameLayout);
                                            }
                                        }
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
