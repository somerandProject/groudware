package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RadioButton;
import android.widget.RadioGroup;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatCheckBox;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.widget.ChimeDualButton;
import cz.acrobits.softphone.chime.widget.ChimeEditText;

public final class ChimeMeetingSetupBinding implements ViewBinding {
    public final MaterialButton addModeratorButton;
    public final LinearLayout addModeratorView;
    public final ImageView cancelButton;
    public final MaterialButton deleteButton;
    public final TextView dialInNumbers;
    public final TextView dialInPassword;
    public final ChimeEditText dialInPasswordEditText;
    public final LinearLayout dialInPasswordLayout;
    public final TextView dialInPin;
    public final ChimeEditText dialInPinEditText;
    public final ChimeDualButton dualButtonView;
    public final AppCompatCheckBox enableExpiryDateCheckbox;
    public final AppCompatCheckBox enableHistoryCheckbox;
    public final TextView enableHistoryInfoView;
    public final TextView expiryDate;
    public final LinearLayout expiryDateLayout;
    public final ChimeEditText expiryDateView;
    public final TextView hostRegion;
    public final ChimeEditText hostRegionView;
    public final TextView infoViewPassword;
    public final AppCompatCheckBox lockScreenSharingCheckbox;
    public final TextView meetingIdView;
    public final AppCompatCheckBox moderatorCheckbox;
    public final ChimeEditText moderatorEditText;
    public final RelativeLayout moderatorLayout;
    public final RecyclerView moderatorsListView;
    public final FrameLayout moderatorsView;
    public final RadioButton noPasswordRequiredRadioButton;
    public final RadioGroup passwordChoiceRadioGroup;
    public final LinearLayout passwordView;
    public final TextView pinInfoView;
    public final MaterialButton pstnAssignPinButton;
    public final TextView pstnInfoView;
    public final LinearLayout pstnNumbersContainerView;
    public final RecyclerView pstnNumbersView;
    public final MaterialButton pstnUnassignPinButton;
    public final RadioButton requiredAllRadioButton;
    public final RadioButton requiredGuestsRadioButton;
    public final MaterialButton resetDialInPasswordButton;
    public final MaterialButton resetPasswordButton;
    public final TextView roomName;
    public final ChimeEditText roomNameView;
    private final LinearLayout rootView;
    public final TextView securityPassword;
    public final LinearLayout securityPasswordLayout;
    public final ChimeEditText securityPasswordView;

    private ChimeMeetingSetupBinding(LinearLayout linearLayout, MaterialButton materialButton, LinearLayout linearLayout2, ImageView imageView, MaterialButton materialButton2, TextView textView, TextView textView2, ChimeEditText chimeEditText, LinearLayout linearLayout3, TextView textView3, ChimeEditText chimeEditText2, ChimeDualButton chimeDualButton, AppCompatCheckBox appCompatCheckBox, AppCompatCheckBox appCompatCheckBox2, TextView textView4, TextView textView5, LinearLayout linearLayout4, ChimeEditText chimeEditText3, TextView textView6, ChimeEditText chimeEditText4, TextView textView7, AppCompatCheckBox appCompatCheckBox3, TextView textView8, AppCompatCheckBox appCompatCheckBox4, ChimeEditText chimeEditText5, RelativeLayout relativeLayout, RecyclerView recyclerView, FrameLayout frameLayout, RadioButton radioButton, RadioGroup radioGroup, LinearLayout linearLayout5, TextView textView9, MaterialButton materialButton3, TextView textView10, LinearLayout linearLayout6, RecyclerView recyclerView2, MaterialButton materialButton4, RadioButton radioButton2, RadioButton radioButton3, MaterialButton materialButton5, MaterialButton materialButton6, TextView textView11, ChimeEditText chimeEditText6, TextView textView12, LinearLayout linearLayout7, ChimeEditText chimeEditText7) {
        this.rootView = linearLayout;
        this.addModeratorButton = materialButton;
        this.addModeratorView = linearLayout2;
        this.cancelButton = imageView;
        this.deleteButton = materialButton2;
        this.dialInNumbers = textView;
        this.dialInPassword = textView2;
        this.dialInPasswordEditText = chimeEditText;
        this.dialInPasswordLayout = linearLayout3;
        this.dialInPin = textView3;
        this.dialInPinEditText = chimeEditText2;
        this.dualButtonView = chimeDualButton;
        this.enableExpiryDateCheckbox = appCompatCheckBox;
        this.enableHistoryCheckbox = appCompatCheckBox2;
        this.enableHistoryInfoView = textView4;
        this.expiryDate = textView5;
        this.expiryDateLayout = linearLayout4;
        this.expiryDateView = chimeEditText3;
        this.hostRegion = textView6;
        this.hostRegionView = chimeEditText4;
        this.infoViewPassword = textView7;
        this.lockScreenSharingCheckbox = appCompatCheckBox3;
        this.meetingIdView = textView8;
        this.moderatorCheckbox = appCompatCheckBox4;
        this.moderatorEditText = chimeEditText5;
        this.moderatorLayout = relativeLayout;
        this.moderatorsListView = recyclerView;
        this.moderatorsView = frameLayout;
        this.noPasswordRequiredRadioButton = radioButton;
        this.passwordChoiceRadioGroup = radioGroup;
        this.passwordView = linearLayout5;
        this.pinInfoView = textView9;
        this.pstnAssignPinButton = materialButton3;
        this.pstnInfoView = textView10;
        this.pstnNumbersContainerView = linearLayout6;
        this.pstnNumbersView = recyclerView2;
        this.pstnUnassignPinButton = materialButton4;
        this.requiredAllRadioButton = radioButton2;
        this.requiredGuestsRadioButton = radioButton3;
        this.resetDialInPasswordButton = materialButton5;
        this.resetPasswordButton = materialButton6;
        this.roomName = textView11;
        this.roomNameView = chimeEditText6;
        this.securityPassword = textView12;
        this.securityPasswordLayout = linearLayout7;
        this.securityPasswordView = chimeEditText7;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static ChimeMeetingSetupBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeMeetingSetupBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_meeting_setup, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeMeetingSetupBinding bind(View view) {
        int i = R.id.add_moderator_button;
        MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
        if (materialButton != null) {
            i = R.id.add_moderator_view;
            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
            if (linearLayout != null) {
                i = R.id.cancel_button;
                ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView != null) {
                    i = R.id.delete_button;
                    MaterialButton materialButton2 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                    if (materialButton2 != null) {
                        i = R.id.dial_in_numbers;
                        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView != null) {
                            i = R.id.dial_in_password;
                            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView2 != null) {
                                i = R.id.dial_in_password_edit_text;
                                ChimeEditText chimeEditText = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                if (chimeEditText != null) {
                                    i = R.id.dial_in_password_layout;
                                    LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                    if (linearLayout2 != null) {
                                        i = R.id.dial_in_pin;
                                        TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                        if (textView3 != null) {
                                            i = R.id.dial_in_pin_edit_text;
                                            ChimeEditText chimeEditText2 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                            if (chimeEditText2 != null) {
                                                i = R.id.dual_button_view;
                                                ChimeDualButton chimeDualButton = (ChimeDualButton) ViewBindings.findChildViewById(view, i);
                                                if (chimeDualButton != null) {
                                                    i = R.id.enable_expiry_date_checkbox;
                                                    AppCompatCheckBox appCompatCheckBox = (AppCompatCheckBox) ViewBindings.findChildViewById(view, i);
                                                    if (appCompatCheckBox != null) {
                                                        i = R.id.enable_history_checkbox;
                                                        AppCompatCheckBox appCompatCheckBox2 = (AppCompatCheckBox) ViewBindings.findChildViewById(view, i);
                                                        if (appCompatCheckBox2 != null) {
                                                            i = R.id.enable_history_info_view;
                                                            TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                                                            if (textView4 != null) {
                                                                i = R.id.expiry_date;
                                                                TextView textView5 = (TextView) ViewBindings.findChildViewById(view, i);
                                                                if (textView5 != null) {
                                                                    i = R.id.expiry_date_layout;
                                                                    LinearLayout linearLayout3 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                                                    if (linearLayout3 != null) {
                                                                        i = R.id.expiry_date_view;
                                                                        ChimeEditText chimeEditText3 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                                                        if (chimeEditText3 != null) {
                                                                            i = R.id.host_region;
                                                                            TextView textView6 = (TextView) ViewBindings.findChildViewById(view, i);
                                                                            if (textView6 != null) {
                                                                                i = R.id.host_region_view;
                                                                                ChimeEditText chimeEditText4 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                                                                if (chimeEditText4 != null) {
                                                                                    i = R.id.info_view_password;
                                                                                    TextView textView7 = (TextView) ViewBindings.findChildViewById(view, i);
                                                                                    if (textView7 != null) {
                                                                                        i = R.id.lock_screen_sharing_checkbox;
                                                                                        AppCompatCheckBox appCompatCheckBox3 = (AppCompatCheckBox) ViewBindings.findChildViewById(view, i);
                                                                                        if (appCompatCheckBox3 != null) {
                                                                                            i = R.id.meeting_id_view;
                                                                                            TextView textView8 = (TextView) ViewBindings.findChildViewById(view, i);
                                                                                            if (textView8 != null) {
                                                                                                i = R.id.moderator_checkbox;
                                                                                                AppCompatCheckBox appCompatCheckBox4 = (AppCompatCheckBox) ViewBindings.findChildViewById(view, i);
                                                                                                if (appCompatCheckBox4 != null) {
                                                                                                    i = R.id.moderator_edit_text;
                                                                                                    ChimeEditText chimeEditText5 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                                                                                    if (chimeEditText5 != null) {
                                                                                                        i = R.id.moderator_layout;
                                                                                                        RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                                                                                                        if (relativeLayout != null) {
                                                                                                            i = R.id.moderators_list_view;
                                                                                                            RecyclerView recyclerView = (RecyclerView) ViewBindings.findChildViewById(view, i);
                                                                                                            if (recyclerView != null) {
                                                                                                                i = R.id.moderators_view;
                                                                                                                FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                                                                                                if (frameLayout != null) {
                                                                                                                    i = R.id.no_password_required_radio_button;
                                                                                                                    RadioButton radioButton = (RadioButton) ViewBindings.findChildViewById(view, i);
                                                                                                                    if (radioButton != null) {
                                                                                                                        i = R.id.password_choice_radio_group;
                                                                                                                        RadioGroup radioGroup = (RadioGroup) ViewBindings.findChildViewById(view, i);
                                                                                                                        if (radioGroup != null) {
                                                                                                                            i = R.id.password_view;
                                                                                                                            LinearLayout linearLayout4 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                                                                                                            if (linearLayout4 != null) {
                                                                                                                                i = R.id.pin_info_view;
                                                                                                                                TextView textView9 = (TextView) ViewBindings.findChildViewById(view, i);
                                                                                                                                if (textView9 != null) {
                                                                                                                                    i = R.id.pstn_assign_pin_button;
                                                                                                                                    MaterialButton materialButton3 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                                                                                                                                    if (materialButton3 != null) {
                                                                                                                                        i = R.id.pstn_info_view;
                                                                                                                                        TextView textView10 = (TextView) ViewBindings.findChildViewById(view, i);
                                                                                                                                        if (textView10 != null) {
                                                                                                                                            i = R.id.pstn_numbers_container_view;
                                                                                                                                            LinearLayout linearLayout5 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                                                                                                                            if (linearLayout5 != null) {
                                                                                                                                                i = R.id.pstn_numbers_view;
                                                                                                                                                RecyclerView recyclerView2 = (RecyclerView) ViewBindings.findChildViewById(view, i);
                                                                                                                                                if (recyclerView2 != null) {
                                                                                                                                                    i = R.id.pstn_unassign_pin_button;
                                                                                                                                                    MaterialButton materialButton4 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                                                                                                                                                    if (materialButton4 != null) {
                                                                                                                                                        i = R.id.required_all_radio_button;
                                                                                                                                                        RadioButton radioButton2 = (RadioButton) ViewBindings.findChildViewById(view, i);
                                                                                                                                                        if (radioButton2 != null) {
                                                                                                                                                            i = R.id.required_guests_radio_button;
                                                                                                                                                            RadioButton radioButton3 = (RadioButton) ViewBindings.findChildViewById(view, i);
                                                                                                                                                            if (radioButton3 != null) {
                                                                                                                                                                i = R.id.reset_dial_in_password_button;
                                                                                                                                                                MaterialButton materialButton5 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                                                                                                                                                                if (materialButton5 != null) {
                                                                                                                                                                    i = R.id.reset_password_button;
                                                                                                                                                                    MaterialButton materialButton6 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                                                                                                                                                                    if (materialButton6 != null) {
                                                                                                                                                                        i = R.id.room_name;
                                                                                                                                                                        TextView textView11 = (TextView) ViewBindings.findChildViewById(view, i);
                                                                                                                                                                        if (textView11 != null) {
                                                                                                                                                                            i = R.id.room_name_view;
                                                                                                                                                                            ChimeEditText chimeEditText6 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                                                                                                                                                            if (chimeEditText6 != null) {
                                                                                                                                                                                i = R.id.security_password;
                                                                                                                                                                                TextView textView12 = (TextView) ViewBindings.findChildViewById(view, i);
                                                                                                                                                                                if (textView12 != null) {
                                                                                                                                                                                    i = R.id.security_password_layout;
                                                                                                                                                                                    LinearLayout linearLayout6 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                                                                                                                                                                    if (linearLayout6 != null) {
                                                                                                                                                                                        i = R.id.security_password_view;
                                                                                                                                                                                        ChimeEditText chimeEditText7 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                                                                                                                                                                        if (chimeEditText7 != null) {
                                                                                                                                                                                            return new ChimeMeetingSetupBinding((LinearLayout) view, materialButton, linearLayout, imageView, materialButton2, textView, textView2, chimeEditText, linearLayout2, textView3, chimeEditText2, chimeDualButton, appCompatCheckBox, appCompatCheckBox2, textView4, textView5, linearLayout3, chimeEditText3, textView6, chimeEditText4, textView7, appCompatCheckBox3, textView8, appCompatCheckBox4, chimeEditText5, relativeLayout, recyclerView, frameLayout, radioButton, radioGroup, linearLayout4, textView9, materialButton3, textView10, linearLayout5, recyclerView2, materialButton4, radioButton2, radioButton3, materialButton5, materialButton6, textView11, chimeEditText6, textView12, linearLayout6, chimeEditText7);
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
