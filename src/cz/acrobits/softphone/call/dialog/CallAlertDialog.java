package cz.acrobits.softphone.call.dialog;

import android.os.Bundle;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.TextView;
import cz.acrobits.gui.softphone.R;

public class CallAlertDialog extends BaseDialogFragment {
    private int mMessageRes;
    private TextView mMessageView;
    private Button mNegativeButton;
    private int mNegativeButtonRes;
    private Button mPositiveButton;
    private int mPositiveButtonRes;
    private String mTitle;
    private TextView mTitleView;

    public CallAlertDialog setTitle(String str) {
        this.mTitle = str;
        return this;
    }

    public CallAlertDialog setMessage(int i) {
        this.mMessageRes = i;
        return this;
    }

    public CallAlertDialog setPositiveButton(int i) {
        this.mPositiveButtonRes = i;
        return this;
    }

    public CallAlertDialog setNegativeButton(int i) {
        this.mNegativeButtonRes = i;
        return this;
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.call_alert_dialog, viewGroup);
        this.mTitleView = (TextView) inflate.findViewById(R.id.title);
        this.mMessageView = (TextView) inflate.findViewById(R.id.message);
        this.mPositiveButton = (Button) inflate.findViewById(R.id.positive);
        this.mNegativeButton = (Button) inflate.findViewById(R.id.negative);
        if (!TextUtils.isEmpty(this.mTitle)) {
            this.mTitleView.setText(this.mTitle);
        } else {
            this.mTitleView.setVisibility(8);
        }
        int i = this.mMessageRes;
        if (i > 0) {
            this.mMessageView.setText(i);
        } else {
            this.mMessageView.setVisibility(8);
        }
        int i2 = this.mPositiveButtonRes;
        if (i2 > 0) {
            this.mPositiveButton.setText(i2);
        } else {
            this.mPositiveButton.setVisibility(8);
        }
        int i3 = this.mNegativeButtonRes;
        if (i3 > 0) {
            this.mNegativeButton.setText(i3);
        } else {
            this.mNegativeButton.setVisibility(8);
        }
        this.mPositiveButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CallAlertDialog.this.m828xaa4b133a(view);
            }
        });
        this.mNegativeButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CallAlertDialog.this.m829xedd630fb(view);
            }
        });
        return inflate;
    }

    public void m828xaa4b133a(View view) {
        onPositiveButtonClicked();
    }

    public void m829xedd630fb(View view) {
        onNegativeButtonClicked();
    }

    protected void onPositiveButtonClicked() {
        dismiss();
    }

    protected void onNegativeButtonClicked() {
        dismiss();
    }
}
