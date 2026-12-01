package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatImageView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.widget.ChimeEditText;

public final class ChimeInitDialogBinding implements ViewBinding {
    public final MaterialButton chimeInitializationEditButton;
    public final MaterialButton chimeInitializationRetryButton;
    public final LinearLayout editAccountView;
    public final RelativeLayout initAccountDialogContent;
    public final AppCompatImageView initAccountImage;
    public final TextView initAccountMessage;
    public final ChimeEditText initAccountNameEdit;
    public final TextView initAccountNameEditTitle;
    public final ProgressBar initAccountProgress;
    public final RelativeLayout initAccountRootLayout;
    public final LinearLayout initAccountView;
    private final RelativeLayout rootView;

    private ChimeInitDialogBinding(RelativeLayout relativeLayout, MaterialButton materialButton, MaterialButton materialButton2, LinearLayout linearLayout, RelativeLayout relativeLayout2, AppCompatImageView appCompatImageView, TextView textView, ChimeEditText chimeEditText, TextView textView2, ProgressBar progressBar, RelativeLayout relativeLayout3, LinearLayout linearLayout2) {
        this.rootView = relativeLayout;
        this.chimeInitializationEditButton = materialButton;
        this.chimeInitializationRetryButton = materialButton2;
        this.editAccountView = linearLayout;
        this.initAccountDialogContent = relativeLayout2;
        this.initAccountImage = appCompatImageView;
        this.initAccountMessage = textView;
        this.initAccountNameEdit = chimeEditText;
        this.initAccountNameEditTitle = textView2;
        this.initAccountProgress = progressBar;
        this.initAccountRootLayout = relativeLayout3;
        this.initAccountView = linearLayout2;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ChimeInitDialogBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeInitDialogBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_init_dialog, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeInitDialogBinding bind(View view) {
        int i = R.id.chime_initialization_edit_button;
        MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
        if (materialButton != null) {
            i = R.id.chime_initialization_retry_button;
            MaterialButton materialButton2 = (MaterialButton) ViewBindings.findChildViewById(view, i);
            if (materialButton2 != null) {
                i = R.id.edit_account_view;
                LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                if (linearLayout != null) {
                    i = R.id.init_account_dialog_content;
                    RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                    if (relativeLayout != null) {
                        i = R.id.init_account_image;
                        AppCompatImageView appCompatImageView = (AppCompatImageView) ViewBindings.findChildViewById(view, i);
                        if (appCompatImageView != null) {
                            i = R.id.init_account_message;
                            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView != null) {
                                i = R.id.init_account_name_edit;
                                ChimeEditText chimeEditText = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                if (chimeEditText != null) {
                                    i = R.id.init_account_name_edit_title;
                                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView2 != null) {
                                        i = R.id.init_account_progress;
                                        ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
                                        if (progressBar != null) {
                                            RelativeLayout relativeLayout2 = (RelativeLayout) view;
                                            i = R.id.init_account_view;
                                            LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                            if (linearLayout2 != null) {
                                                return new ChimeInitDialogBinding(relativeLayout2, materialButton, materialButton2, linearLayout, relativeLayout, appCompatImageView, textView, chimeEditText, textView2, progressBar, relativeLayout2, linearLayout2);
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
