package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;
import cz.acrobits.widget.SwitchBar;

public final class MusicOnHoldBinding implements ViewBinding {
    public final LinearLayout content;
    private final LinearLayout rootView;
    public final SwitchBar switchBar;

    private MusicOnHoldBinding(LinearLayout linearLayout, LinearLayout linearLayout2, SwitchBar switchBar) {
        this.rootView = linearLayout;
        this.content = linearLayout2;
        this.switchBar = switchBar;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static MusicOnHoldBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MusicOnHoldBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.music_on_hold, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MusicOnHoldBinding bind(View view) {
        int i = R.id.content;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null) {
            i = R.id.switch_bar;
            SwitchBar switchBar = (SwitchBar) ViewBindings.findChildViewById(view, i);
            if (switchBar != null) {
                return new MusicOnHoldBinding((LinearLayout) view, linearLayout, switchBar);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
