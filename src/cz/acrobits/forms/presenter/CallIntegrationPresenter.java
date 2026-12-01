package cz.acrobits.forms.presenter;

import android.os.Build;
import android.provider.Settings;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.Permissions;

public class CallIntegrationPresenter {
    public boolean shouldShowWizard(String str) {
        return "managed".equals(str) && !areRequirementsSatisfied();
    }

    public boolean areRequirementsSatisfied() {
        return isPhonePermissionGranted() && isBluetoothPermissionGranted() && isOverlayPermissionGranted() && TelecomUtil.findSystemManagedPhoneAccountHandle(AndroidUtil.getContext()).isPresent();
    }

    public void registerCallingAccount() {
        if (TelecomUtil.findSystemManagedPhoneAccountHandle(AndroidUtil.getContext()).isPresent()) {
            return;
        }
        SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
        instance.ensureTelephonyComponentsInValidState();
        instance.ensureApplicationHasManagedAccount();
    }

    private boolean isPhonePermissionGranted() {
        return Permissions.PHONE.isGranted();
    }

    private boolean isOverlayPermissionGranted() {
        return Settings.canDrawOverlays(AndroidUtil.getContext());
    }

    private boolean isBluetoothPermissionGranted() {
        return Build.VERSION.SDK_INT < 31 || Permissions.BLUETOOTH.isGranted();
    }
}
