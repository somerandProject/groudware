package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RadioButton;
import android.widget.RadioGroup;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class WizardGooglePlayFragmentBinding implements ViewBinding {
    public final RadioGroup callModeRadioGroup;
    public final TextView description;
    public final ImageView image;
    public final RadioButton radioButtonOff;
    public final RadioButton radioButtonStandard;
    private final LinearLayout rootView;
    public final TextView title;

    private WizardGooglePlayFragmentBinding(LinearLayout linearLayout, RadioGroup radioGroup, TextView textView, ImageView imageView, RadioButton radioButton, RadioButton radioButton2, TextView textView2) {
        this.rootView = linearLayout;
        this.callModeRadioGroup = radioGroup;
        this.description = textView;
        this.image = imageView;
        this.radioButtonOff = radioButton;
        this.radioButtonStandard = radioButton2;
        this.title = textView2;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static WizardGooglePlayFragmentBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static WizardGooglePlayFragmentBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.wizard_google_play_fragment, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static WizardGooglePlayFragmentBinding bind(View view) {
        int i = R.id.call_mode_radio_group;
        RadioGroup radioGroup = (RadioGroup) ViewBindings.findChildViewById(view, i);
        if (radioGroup != null) {
            i = R.id.description;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.image;
                ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView != null) {
                    i = R.id.radio_button_off;
                    RadioButton radioButton = (RadioButton) ViewBindings.findChildViewById(view, i);
                    if (radioButton != null) {
                        i = R.id.radio_button_standard;
                        RadioButton radioButton2 = (RadioButton) ViewBindings.findChildViewById(view, i);
                        if (radioButton2 != null) {
                            i = R.id.title;
                            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView2 != null) {
                                return new WizardGooglePlayFragmentBinding((LinearLayout) view, radioGroup, textView, imageView, radioButton, radioButton2, textView2);
                            }
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
