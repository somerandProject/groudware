package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.DontPressWithParentTextView;

public final class ConferenceCallSeperatorBinding implements ViewBinding {
    public final DontPressWithParentTextView conferenceSeperator;
    private final LinearLayout rootView;

    private ConferenceCallSeperatorBinding(LinearLayout linearLayout, DontPressWithParentTextView dontPressWithParentTextView) {
        this.rootView = linearLayout;
        this.conferenceSeperator = dontPressWithParentTextView;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static ConferenceCallSeperatorBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ConferenceCallSeperatorBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.conference_call_seperator, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ConferenceCallSeperatorBinding bind(View view) {
        int i = R.id.conference_seperator;
        DontPressWithParentTextView dontPressWithParentTextView = (DontPressWithParentTextView) ViewBindings.findChildViewById(view, i);
        if (dontPressWithParentTextView != null) {
            return new ConferenceCallSeperatorBinding((LinearLayout) view, dontPressWithParentTextView);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
