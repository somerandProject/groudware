package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.ListView;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.appcompat.widget.SwitchCompat;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class SelectAccountFragmentBinding implements ViewBinding {
    public final LinearLayout accountsManage;
    public final RelativeLayout dndContainer;
    public final TextView dndDesView;
    public final LinearLayout dndInternal;
    public final TextView dndLabel;
    public final SwitchCompat dndSwitch;
    public final ListView listView;
    private final LinearLayout rootView;
    public final TextView someDisabled;
    public final TextView title;

    private SelectAccountFragmentBinding(LinearLayout linearLayout, LinearLayout linearLayout2, RelativeLayout relativeLayout, TextView textView, LinearLayout linearLayout3, TextView textView2, SwitchCompat switchCompat, ListView listView, TextView textView3, TextView textView4) {
        this.rootView = linearLayout;
        this.accountsManage = linearLayout2;
        this.dndContainer = relativeLayout;
        this.dndDesView = textView;
        this.dndInternal = linearLayout3;
        this.dndLabel = textView2;
        this.dndSwitch = switchCompat;
        this.listView = listView;
        this.someDisabled = textView3;
        this.title = textView4;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static SelectAccountFragmentBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static SelectAccountFragmentBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.select_account_fragment, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static SelectAccountFragmentBinding bind(View view) {
        int i = R.id.accounts_manage;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null) {
            i = R.id.dnd_container;
            RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
            if (relativeLayout != null) {
                i = R.id.dnd_des_view;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.dnd_internal;
                    LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                    if (linearLayout2 != null) {
                        i = R.id.dnd_label;
                        TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView2 != null) {
                            i = R.id.dnd_switch;
                            SwitchCompat switchCompat = (SwitchCompat) ViewBindings.findChildViewById(view, i);
                            if (switchCompat != null) {
                                i = R.id.list_view;
                                ListView listView = (ListView) ViewBindings.findChildViewById(view, i);
                                if (listView != null) {
                                    i = R.id.some_disabled;
                                    TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView3 != null) {
                                        i = R.id.title;
                                        TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                                        if (textView4 != null) {
                                            return new SelectAccountFragmentBinding((LinearLayout) view, linearLayout, relativeLayout, textView, linearLayout2, textView2, switchCompat, listView, textView3, textView4);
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
