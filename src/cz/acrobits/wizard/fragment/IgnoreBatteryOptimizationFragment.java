package cz.acrobits.wizard.fragment;

import android.app.ProgressDialog;
import android.content.DialogInterface;
import android.content.Intent;
import android.os.Bundle;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.R;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.util.BatteryOptimizationUtil;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;

public class IgnoreBatteryOptimizationFragment extends WizardFragment {
    private ProgressDialog mDialog;
    private boolean mGotIntentResult = false;
    private ActivityResultLauncher<Intent> mRequestLauncher;

    @Override
    public String getHiveID() {
        return "battery_optimization";
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mRequestLauncher = registerForActivityResult(new ActivityResultContracts.StartActivityForResult(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                IgnoreBatteryOptimizationFragment.this.m1407xe28ed2b((ActivityResult) obj);
            }
        });
    }

    public void m1407xe28ed2b(ActivityResult activityResult) {
        onBatteryOptimizationResult();
    }

    public IgnoreBatteryOptimizationFragment() {
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.wizard_battery_optimization_title);
        bundle.putString(InputWidget.Type.TEXT, AndroidUtil.getResources().getString(R.string.wizard_ignore_battery_optimizations, AndroidUtil.getApplicationName()));
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_battery_optimization);
        setArguments(bundle);
    }

    @Override
    public boolean shouldBeShown() {
        if (BatteryOptimizationUtil.shouldShowBatteryOptimizationsDialog() && !this.mGotIntentResult) {
            return BatteryOptimizationUtil.isBatteryOptimizationsEnabled();
        }
        return false;
    }

    private void onBatteryOptimizationResult() {
        if (BatteryOptimizationUtil.isBatteryOptimizationsEnabled()) {
            AlertDialog create = new AlertDialog.Builder(requireActivity()).setMessage(R.string.wizard_ignore_battery_optimizations_reconfirm).setNegativeButton(R.string.wizard_go_back, (DialogInterface.OnClickListener) null).setPositiveButton(R.string.wizard_i_understand, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    IgnoreBatteryOptimizationFragment.this.m1406x6a0241cf(dialogInterface, i);
                }
            }).setCancelable(false).create();
            ViewUtil.setDialogShowListener(create);
            create.show();
        }
    }

    public void m1406x6a0241cf(DialogInterface dialogInterface, int i) {
        BatteryOptimizationUtil.initCounter();
        this.mGotIntentResult = true;
        if (getListener() != null) {
            getListener().onFragmentFlowFinished(this);
        }
    }

    @Override
    public boolean onAgree() {
        Intent intent = getIntent();
        if (intent == null || intent.resolveActivity(getActivity().getPackageManager()) == null) {
            return true;
        }
        if (intent.getAction().equals("android.settings.REQUEST_IGNORE_BATTERY_OPTIMIZATIONS")) {
            dismissDialog();
            ProgressDialog progressDialog = new ProgressDialog(getActivity());
            this.mDialog = progressDialog;
            progressDialog.setTitle(Util.getFontSpannableString(getString(R.string.loading_next_screen)));
            this.mDialog.setMessage(Util.getFontSpannableString(getString(R.string.please_wait)));
            this.mDialog.show();
        } else {
            ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.wizard_battery_optimization_guide, AndroidUtil.getApplicationName()));
        }
        this.mRequestLauncher.launch(intent);
        return false;
    }

    private Intent getIntent() {
        return BatteryOptimizationUtil.getIgnoreIntent();
    }

    @Override
    public void onDeselected() {
        super.onDeselected();
        dismissDialog();
    }

    @Override
    public void onPause() {
        super.onPause();
        dismissDialog();
    }

    private void dismissDialog() {
        ProgressDialog progressDialog = this.mDialog;
        if (progressDialog == null || !progressDialog.isShowing()) {
            return;
        }
        this.mDialog.dismiss();
    }
}
