package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class NewDndRuleBottomSheetBinding implements ViewBinding {
    private final LinearLayout rootView;

    private NewDndRuleBottomSheetBinding(LinearLayout linearLayout) {
        this.rootView = linearLayout;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static NewDndRuleBottomSheetBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static NewDndRuleBottomSheetBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.new_dnd_rule_bottom_sheet, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static NewDndRuleBottomSheetBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new NewDndRuleBottomSheetBinding((LinearLayout) view);
    }
}
