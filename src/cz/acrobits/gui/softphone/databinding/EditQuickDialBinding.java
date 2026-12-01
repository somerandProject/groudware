package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.appcompat.widget.SwitchCompat;
import androidx.appcompat.widget.Toolbar;
import androidx.coordinatorlayout.widget.CoordinatorLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.appbar.AppBarLayout;
import com.google.android.material.appbar.CollapsingToolbarLayout;
import com.google.android.material.textfield.TextInputEditText;
import com.google.android.material.textfield.TextInputLayout;
import cz.acrobits.gui.softphone.R;

public final class EditQuickDialBinding implements ViewBinding {
    public final AppBarLayout appBar;
    public final RelativeLayout busyLampLayout;
    public final TextView busyLampSelect;
    public final ImageView busyLampState;
    public final SwitchCompat busyLampSwitch;
    public final TextView busyLampText;
    public final LinearLayout busyLampTextIcon;
    public final CollapsingToolbarLayout collapsingToolbar;
    public final TextInputLayout numberLayout;
    public final Toolbar qdActionToolbar;
    public final LinearLayout qdDetail;
    public final TextInputEditText qdNumber;
    public final ImageView qdPhoto;
    public final TextInputEditText qdTitle;
    private final CoordinatorLayout rootView;
    public final TextInputLayout titleLayout;

    private EditQuickDialBinding(CoordinatorLayout coordinatorLayout, AppBarLayout appBarLayout, RelativeLayout relativeLayout, TextView textView, ImageView imageView, SwitchCompat switchCompat, TextView textView2, LinearLayout linearLayout, CollapsingToolbarLayout collapsingToolbarLayout, TextInputLayout textInputLayout, Toolbar toolbar, LinearLayout linearLayout2, TextInputEditText textInputEditText, ImageView imageView2, TextInputEditText textInputEditText2, TextInputLayout textInputLayout2) {
        this.rootView = coordinatorLayout;
        this.appBar = appBarLayout;
        this.busyLampLayout = relativeLayout;
        this.busyLampSelect = textView;
        this.busyLampState = imageView;
        this.busyLampSwitch = switchCompat;
        this.busyLampText = textView2;
        this.busyLampTextIcon = linearLayout;
        this.collapsingToolbar = collapsingToolbarLayout;
        this.numberLayout = textInputLayout;
        this.qdActionToolbar = toolbar;
        this.qdDetail = linearLayout2;
        this.qdNumber = textInputEditText;
        this.qdPhoto = imageView2;
        this.qdTitle = textInputEditText2;
        this.titleLayout = textInputLayout2;
    }

    @Override
    public CoordinatorLayout getRoot() {
        return this.rootView;
    }

    public static EditQuickDialBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static EditQuickDialBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.edit_quick_dial, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static EditQuickDialBinding bind(View view) {
        int i = R.id.app_bar;
        AppBarLayout appBarLayout = (AppBarLayout) ViewBindings.findChildViewById(view, i);
        if (appBarLayout != null) {
            i = R.id.busy_lamp_layout;
            RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
            if (relativeLayout != null) {
                i = R.id.busy_lamp_select;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.busy_lamp_state;
                    ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                    if (imageView != null) {
                        i = R.id.busy_lamp_switch;
                        SwitchCompat switchCompat = (SwitchCompat) ViewBindings.findChildViewById(view, i);
                        if (switchCompat != null) {
                            i = R.id.busy_lamp_text;
                            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView2 != null) {
                                i = R.id.busy_lamp_text_icon;
                                LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                if (linearLayout != null) {
                                    i = R.id.collapsing_toolbar;
                                    CollapsingToolbarLayout collapsingToolbarLayout = (CollapsingToolbarLayout) ViewBindings.findChildViewById(view, i);
                                    if (collapsingToolbarLayout != null) {
                                        i = R.id.number_layout;
                                        TextInputLayout textInputLayout = (TextInputLayout) ViewBindings.findChildViewById(view, i);
                                        if (textInputLayout != null) {
                                            i = R.id.qd_action_toolbar;
                                            Toolbar toolbar = (Toolbar) ViewBindings.findChildViewById(view, i);
                                            if (toolbar != null) {
                                                i = R.id.qd_detail;
                                                LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                                if (linearLayout2 != null) {
                                                    i = R.id.qd_number;
                                                    TextInputEditText textInputEditText = (TextInputEditText) ViewBindings.findChildViewById(view, i);
                                                    if (textInputEditText != null) {
                                                        i = R.id.qd_photo;
                                                        ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                                                        if (imageView2 != null) {
                                                            i = R.id.qd_title;
                                                            TextInputEditText textInputEditText2 = (TextInputEditText) ViewBindings.findChildViewById(view, i);
                                                            if (textInputEditText2 != null) {
                                                                i = R.id.title_layout;
                                                                TextInputLayout textInputLayout2 = (TextInputLayout) ViewBindings.findChildViewById(view, i);
                                                                if (textInputLayout2 != null) {
                                                                    return new EditQuickDialBinding((CoordinatorLayout) view, appBarLayout, relativeLayout, textView, imageView, switchCompat, textView2, linearLayout, collapsingToolbarLayout, textInputLayout, toolbar, linearLayout2, textInputEditText, imageView2, textInputEditText2, textInputLayout2);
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
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
