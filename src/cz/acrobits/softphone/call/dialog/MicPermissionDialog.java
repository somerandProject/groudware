package cz.acrobits.softphone.call.dialog;

import cz.acrobits.softphone.call.dialog.CallDialogManager;

public class MicPermissionDialog extends CallAlertDialog {
    CallDialogManager.MicPermissionDialogListener mMicPermissionDialogListener;

    @Override
    protected void onPositiveButtonClicked() {
        CallDialogManager.MicPermissionDialogListener micPermissionDialogListener = this.mMicPermissionDialogListener;
        if (micPermissionDialogListener != null) {
            micPermissionDialogListener.showSystemSettings();
        }
        super.onPositiveButtonClicked();
    }

    public void setMicPermissionDialogListener(CallDialogManager.MicPermissionDialogListener micPermissionDialogListener) {
        this.mMicPermissionDialogListener = micPermissionDialogListener;
    }
}
