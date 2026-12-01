package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.LinearLayout;
import androidx.appcompat.widget.SwitchCompat;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.textfield.TextInputEditText;
import cz.acrobits.gui.softphone.R;

public final class BackupConfigurationsBinding implements ViewBinding {
    public final SwitchCompat appConfigSwitch;
    public final Button backup;
    public final TextInputEditText backupPath;
    public final TextInputEditText confirmPassword;
    public final LinearLayout content;
    public final SwitchCompat historyConfigSwitch;
    public final TextInputEditText password;
    public final SwitchCompat qdConfigSwitch;
    private final LinearLayout rootView;

    private BackupConfigurationsBinding(LinearLayout linearLayout, SwitchCompat switchCompat, Button button, TextInputEditText textInputEditText, TextInputEditText textInputEditText2, LinearLayout linearLayout2, SwitchCompat switchCompat2, TextInputEditText textInputEditText3, SwitchCompat switchCompat3) {
        this.rootView = linearLayout;
        this.appConfigSwitch = switchCompat;
        this.backup = button;
        this.backupPath = textInputEditText;
        this.confirmPassword = textInputEditText2;
        this.content = linearLayout2;
        this.historyConfigSwitch = switchCompat2;
        this.password = textInputEditText3;
        this.qdConfigSwitch = switchCompat3;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static BackupConfigurationsBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static BackupConfigurationsBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.backup_configurations, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static BackupConfigurationsBinding bind(View view) {
        int i = R.id.app_config_switch;
        SwitchCompat switchCompat = (SwitchCompat) ViewBindings.findChildViewById(view, i);
        if (switchCompat != null) {
            i = R.id.backup;
            Button button = (Button) ViewBindings.findChildViewById(view, i);
            if (button != null) {
                i = R.id.backup_path;
                TextInputEditText textInputEditText = (TextInputEditText) ViewBindings.findChildViewById(view, i);
                if (textInputEditText != null) {
                    i = R.id.confirm_password;
                    TextInputEditText textInputEditText2 = (TextInputEditText) ViewBindings.findChildViewById(view, i);
                    if (textInputEditText2 != null) {
                        LinearLayout linearLayout = (LinearLayout) view;
                        i = R.id.history_config_switch;
                        SwitchCompat switchCompat2 = (SwitchCompat) ViewBindings.findChildViewById(view, i);
                        if (switchCompat2 != null) {
                            i = R.id.password;
                            TextInputEditText textInputEditText3 = (TextInputEditText) ViewBindings.findChildViewById(view, i);
                            if (textInputEditText3 != null) {
                                i = R.id.qd_config_switch;
                                SwitchCompat switchCompat3 = (SwitchCompat) ViewBindings.findChildViewById(view, i);
                                if (switchCompat3 != null) {
                                    return new BackupConfigurationsBinding(linearLayout, switchCompat, button, textInputEditText, textInputEditText2, linearLayout, switchCompat2, textInputEditText3, switchCompat3);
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
