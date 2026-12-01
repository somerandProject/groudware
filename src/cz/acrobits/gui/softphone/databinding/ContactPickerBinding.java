package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import androidx.appcompat.widget.AppCompatTextView;
import androidx.appcompat.widget.Toolbar;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.contact.ContactListView;

public final class ContactPickerBinding implements ViewBinding {
    public final AppCompatTextView buttonContactFilter;
    public final ContactListView contactListView;
    public final RelativeLayout filterContainer;
    public final LinearLayout mainContent;
    public final RecyclerView participantsListView;
    private final LinearLayout rootView;
    public final Toolbar toolbar;

    private ContactPickerBinding(LinearLayout linearLayout, AppCompatTextView appCompatTextView, ContactListView contactListView, RelativeLayout relativeLayout, LinearLayout linearLayout2, RecyclerView recyclerView, Toolbar toolbar) {
        this.rootView = linearLayout;
        this.buttonContactFilter = appCompatTextView;
        this.contactListView = contactListView;
        this.filterContainer = relativeLayout;
        this.mainContent = linearLayout2;
        this.participantsListView = recyclerView;
        this.toolbar = toolbar;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static ContactPickerBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactPickerBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_picker, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactPickerBinding bind(View view) {
        int i = R.id.button_contact_filter;
        AppCompatTextView appCompatTextView = (AppCompatTextView) ViewBindings.findChildViewById(view, i);
        if (appCompatTextView != null) {
            i = R.id.contactListView;
            ContactListView contactListView = (ContactListView) ViewBindings.findChildViewById(view, i);
            if (contactListView != null) {
                i = R.id.filter_container;
                RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                if (relativeLayout != null) {
                    LinearLayout linearLayout = (LinearLayout) view;
                    i = R.id.participants_list_view;
                    RecyclerView recyclerView = (RecyclerView) ViewBindings.findChildViewById(view, i);
                    if (recyclerView != null) {
                        i = R.id.toolbar;
                        Toolbar toolbar = (Toolbar) ViewBindings.findChildViewById(view, i);
                        if (toolbar != null) {
                            return new ContactPickerBinding(linearLayout, appCompatTextView, contactListView, relativeLayout, linearLayout, recyclerView, toolbar);
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
