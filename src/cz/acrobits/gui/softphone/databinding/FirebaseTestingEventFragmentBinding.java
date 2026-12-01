package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class FirebaseTestingEventFragmentBinding implements ViewBinding {
    public final Button firebaseTestingEventBtn;
    public final LinearLayout firebaseTestingEventContainer;
    public final TextView firebaseTestingEventDisabledLbl;
    public final TextView firebaseTestingEventEnabledLbl;
    private final LinearLayout rootView;

    private FirebaseTestingEventFragmentBinding(LinearLayout linearLayout, Button button, LinearLayout linearLayout2, TextView textView, TextView textView2) {
        this.rootView = linearLayout;
        this.firebaseTestingEventBtn = button;
        this.firebaseTestingEventContainer = linearLayout2;
        this.firebaseTestingEventDisabledLbl = textView;
        this.firebaseTestingEventEnabledLbl = textView2;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static FirebaseTestingEventFragmentBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static FirebaseTestingEventFragmentBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.firebase_testing_event_fragment, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static FirebaseTestingEventFragmentBinding bind(View view) {
        int i = R.id.firebase_testing_event_btn;
        Button button = (Button) ViewBindings.findChildViewById(view, i);
        if (button != null) {
            i = R.id.firebase_testing_event_container;
            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
            if (linearLayout != null) {
                i = R.id.firebase_testing_event_disabled_lbl;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.firebase_testing_event_enabled_lbl;
                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView2 != null) {
                        return new FirebaseTestingEventFragmentBinding((LinearLayout) view, button, linearLayout, textView, textView2);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
