package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.floatingactionbutton.FloatingActionButton;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.contact.ContactListView;

public final class FragmentContactsBinding implements ViewBinding {
    public final FloatingActionButton actionButton;
    public final ContactListView contactListView;
    public final LinearLayout contactsProgressBar;
    public final TextView contactsProgressBarMsg;
    private final FrameLayout rootView;

    private FragmentContactsBinding(FrameLayout frameLayout, FloatingActionButton floatingActionButton, ContactListView contactListView, LinearLayout linearLayout, TextView textView) {
        this.rootView = frameLayout;
        this.actionButton = floatingActionButton;
        this.contactListView = contactListView;
        this.contactsProgressBar = linearLayout;
        this.contactsProgressBarMsg = textView;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static FragmentContactsBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static FragmentContactsBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.fragment_contacts, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static FragmentContactsBinding bind(View view) {
        int i = R.id.action_button;
        FloatingActionButton floatingActionButton = (FloatingActionButton) ViewBindings.findChildViewById(view, i);
        if (floatingActionButton != null) {
            i = R.id.contactListView;
            ContactListView contactListView = (ContactListView) ViewBindings.findChildViewById(view, i);
            if (contactListView != null) {
                i = R.id.contacts_progress_bar;
                LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                if (linearLayout != null) {
                    i = R.id.contacts_progress_bar_msg;
                    TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView != null) {
                        return new FragmentContactsBinding((FrameLayout) view, floatingActionButton, contactListView, linearLayout, textView);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
