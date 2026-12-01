package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class ContactListBinding implements ViewBinding {
    public final RecyclerView contactsListview;
    public final LinearLayout letterListview;
    public final TextView letterTv;
    public final RelativeLayout listsLayout;
    private final FrameLayout rootView;

    private ContactListBinding(FrameLayout frameLayout, RecyclerView recyclerView, LinearLayout linearLayout, TextView textView, RelativeLayout relativeLayout) {
        this.rootView = frameLayout;
        this.contactsListview = recyclerView;
        this.letterListview = linearLayout;
        this.letterTv = textView;
        this.listsLayout = relativeLayout;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static ContactListBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactListBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_list, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactListBinding bind(View view) {
        int i = R.id.contacts_listview;
        RecyclerView recyclerView = (RecyclerView) ViewBindings.findChildViewById(view, i);
        if (recyclerView != null) {
            i = R.id.letter_listview;
            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
            if (linearLayout != null) {
                i = R.id.letter_tv;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.lists_layout;
                    RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                    if (relativeLayout != null) {
                        return new ContactListBinding((FrameLayout) view, recyclerView, linearLayout, textView, relativeLayout);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
