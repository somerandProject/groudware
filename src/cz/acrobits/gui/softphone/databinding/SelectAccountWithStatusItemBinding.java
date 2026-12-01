package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.DndAutoView;
import cz.acrobits.widget.NoThemeAppCompatTextView;

public final class SelectAccountWithStatusItemBinding implements ViewBinding {
    public final ConstraintLayout accountInfoContainer;
    public final ConstraintLayout accountOval;
    public final DndAutoView dndAutoView;
    public final Guideline guideline;
    public final LinearLayout rightInfo;
    private final ConstraintLayout rootView;
    public final TextView state;
    public final NoThemeAppCompatTextView tvSelectAccountView;
    public final TextView voicemail;

    private SelectAccountWithStatusItemBinding(ConstraintLayout constraintLayout, ConstraintLayout constraintLayout2, ConstraintLayout constraintLayout3, DndAutoView dndAutoView, Guideline guideline, LinearLayout linearLayout, TextView textView, NoThemeAppCompatTextView noThemeAppCompatTextView, TextView textView2) {
        this.rootView = constraintLayout;
        this.accountInfoContainer = constraintLayout2;
        this.accountOval = constraintLayout3;
        this.dndAutoView = dndAutoView;
        this.guideline = guideline;
        this.rightInfo = linearLayout;
        this.state = textView;
        this.tvSelectAccountView = noThemeAppCompatTextView;
        this.voicemail = textView2;
    }

    @Override
    public ConstraintLayout getRoot() {
        return this.rootView;
    }

    public static SelectAccountWithStatusItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static SelectAccountWithStatusItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.select_account_with_status_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static SelectAccountWithStatusItemBinding bind(View view) {
        int i = R.id.account_info_container;
        ConstraintLayout constraintLayout = (ConstraintLayout) ViewBindings.findChildViewById(view, i);
        if (constraintLayout != null) {
            i = R.id.account_oval;
            ConstraintLayout constraintLayout2 = (ConstraintLayout) ViewBindings.findChildViewById(view, i);
            if (constraintLayout2 != null) {
                i = R.id.dnd_auto_view;
                DndAutoView dndAutoView = (DndAutoView) ViewBindings.findChildViewById(view, i);
                if (dndAutoView != null) {
                    i = R.id.guideline;
                    Guideline guideline = (Guideline) ViewBindings.findChildViewById(view, i);
                    if (guideline != null) {
                        i = R.id.right_info;
                        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                        if (linearLayout != null) {
                            i = R.id.state;
                            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView != null) {
                                i = R.id.tvSelectAccountView;
                                NoThemeAppCompatTextView noThemeAppCompatTextView = (NoThemeAppCompatTextView) ViewBindings.findChildViewById(view, i);
                                if (noThemeAppCompatTextView != null) {
                                    i = R.id.voicemail;
                                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView2 != null) {
                                        return new SelectAccountWithStatusItemBinding((ConstraintLayout) view, constraintLayout, constraintLayout2, dndAutoView, guideline, linearLayout, textView, noThemeAppCompatTextView, textView2);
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
