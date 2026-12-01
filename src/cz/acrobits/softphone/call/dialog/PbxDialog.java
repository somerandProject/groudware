package cz.acrobits.softphone.call.dialog;

import android.os.Bundle;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.inputmethod.InputMethodManager;
import android.widget.EditText;
import android.widget.FrameLayout;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.call.dialog.CallDialogManager;

public class PbxDialog extends CallAlertDialog {
    private EditText mEditText;
    private String mId;
    private InputMethodManager mInputMethodManager;
    private FrameLayout mLayout;
    CallDialogManager.PbxDialogListener mPbxDialogListener;

    public PbxDialog setId(String str) {
        this.mId = str;
        return this;
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View onCreateView = super.onCreateView(layoutInflater, viewGroup, bundle);
        this.mLayout = (FrameLayout) onCreateView.findViewById(R.id.custom_view);
        this.mEditText = (EditText) layoutInflater.inflate(R.layout.pbx_edit_text, viewGroup);
        this.mInputMethodManager = (InputMethodManager) AndroidUtil.getSystemService("input_method");
        if (!TextUtils.isEmpty(this.mId)) {
            this.mEditText.setText(this.mId);
        }
        this.mLayout.addView(this.mEditText);
        this.mLayout.setVisibility(0);
        return onCreateView;
    }

    @Override
    protected void onPositiveButtonClicked() {
        hideSoftInputFromWindow();
        onSaSVerified(this.mEditText.getText().toString(), true);
        super.onPositiveButtonClicked();
    }

    @Override
    protected void onNegativeButtonClicked() {
        hideSoftInputFromWindow();
        onSaSVerified(this.mEditText.getText().toString(), false);
        super.onNegativeButtonClicked();
    }

    private void hideSoftInputFromWindow() {
        this.mInputMethodManager.hideSoftInputFromWindow(this.mEditText.getWindowToken(), 0);
    }

    private void onSaSVerified(String str, boolean z) {
        CallDialogManager.PbxDialogListener pbxDialogListener = this.mPbxDialogListener;
        if (pbxDialogListener != null) {
            pbxDialogListener.onSaSVerified(str, z);
        }
    }

    public void setPbxDialogListener(CallDialogManager.PbxDialogListener pbxDialogListener) {
        this.mPbxDialogListener = pbxDialogListener;
    }
}
