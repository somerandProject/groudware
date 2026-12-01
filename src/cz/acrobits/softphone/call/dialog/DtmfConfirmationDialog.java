package cz.acrobits.softphone.call.dialog;

import cz.acrobits.softphone.call.dialog.CallDialogManager;

public class DtmfConfirmationDialog extends CallAlertDialog {
    private CallDialogManager.DtmfConfirmationDialogListener mDtmfConfirmationDialogListener;

    @Override
    protected void onPositiveButtonClicked() {
        executeDtmf(false);
        super.onPositiveButtonClicked();
    }

    @Override
    protected void onNegativeButtonClicked() {
        executeDtmf(true);
        super.onNegativeButtonClicked();
    }

    private void executeDtmf(boolean z) {
        CallDialogManager.DtmfConfirmationDialogListener dtmfConfirmationDialogListener = this.mDtmfConfirmationDialogListener;
        if (dtmfConfirmationDialogListener != null) {
            dtmfConfirmationDialogListener.executeDtmf(z);
        }
    }

    public void setDtmfConfirmationDialogListener(CallDialogManager.DtmfConfirmationDialogListener dtmfConfirmationDialogListener) {
        this.mDtmfConfirmationDialogListener = dtmfConfirmationDialogListener;
    }
}
