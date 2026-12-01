package cz.acrobits.wizard;

import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.provider.Settings;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CompoundButton;
import android.widget.Switch;
import android.widget.TextView;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.AccountUtil;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.ViewUtil;
import cz.acrobits.wizard.fragment.WizardFragment;

public class FullScreenCallsFragment extends WizardFragment {
    private AlertDialog mDialog;
    private ActivityResultLauncher<Intent> mPermissionRequestLauncher;
    private Switch mSwitch;
    private TextView mWarning;
    private boolean mGotActivityResult = false;
    private boolean mFullscreenEnabled = false;

    @Override
    public String getHiveID() {
        return "overlay_permission";
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mPermissionRequestLauncher = registerForActivityResult(new ActivityResultContracts.StartActivityForResult(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                FullScreenCallsFragment.this.m1394lambda$onCreate$0$czacrobitswizardFullScreenCallsFragment((ActivityResult) obj);
            }
        });
    }

    public void m1394lambda$onCreate$0$czacrobitswizardFullScreenCallsFragment(ActivityResult activityResult) {
        this.mGotActivityResult = true;
        if (isGranted()) {
            return;
        }
        ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.wizard_fullscreen_calls_permission_rejected));
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        super.onCreateView(layoutInflater, viewGroup, bundle);
        View inflate = layoutInflater.inflate(R.layout.wizard_fullscreen_calls_fragment, viewGroup, false);
        Switch r3 = (Switch) inflate.findViewById(R.id.fullscreen_switch);
        this.mSwitch = r3;
        r3.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() {
            @Override
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                FullScreenCallsFragment.this.m1395lambda$onCreateView$1$czacrobitswizardFullScreenCallsFragment(compoundButton, z);
            }
        });
        this.mWarning = (TextView) inflate.findViewById(R.id.permission_warning);
        updateFullscreenState();
        return inflate;
    }

    public void m1395lambda$onCreateView$1$czacrobitswizardFullScreenCallsFragment(CompoundButton compoundButton, boolean z) {
        updateFullscreenState();
    }

    @Override
    public boolean shouldBeShown() {
        if (Build.VERSION.SDK_INT < 29) {
            return false;
        }
        if (Instance.Registration.getAccountCount() <= 0 || AccountUtil.isIncomingCallsEnabled()) {
            return !isGranted();
        }
        return false;
    }

    private void updateFullscreenState() {
        boolean isChecked = this.mSwitch.isChecked();
        this.mFullscreenEnabled = isChecked;
        if (isChecked && !isGranted()) {
            this.mWarning.setVisibility(0);
        } else {
            this.mWarning.setVisibility(4);
        }
        SoftphoneGuiContext.instance().incomingCallFullscreen.set(Boolean.valueOf(this.mFullscreenEnabled));
    }

    private boolean isGranted() {
        if (Build.VERSION.SDK_INT <= 23) {
            return true;
        }
        return Settings.canDrawOverlays(AndroidUtil.getContext());
    }

    @Override
    public boolean onAgree() {
        if (!this.mFullscreenEnabled || isGranted()) {
            return true;
        }
        showDialog();
        return false;
    }

    private void requestPermission() {
        this.mPermissionRequestLauncher.launch(new Intent("android.settings.action.MANAGE_OVERLAY_PERMISSION", Uri.parse("package:" + AndroidUtil.getContext().getPackageName())));
    }

    private void showDialog() {
        dismissDialog();
        int i = this.mGotActivityResult ? R.string.continue_lbl : R.string.wizard_skip;
        AlertDialog.Builder builder = new AlertDialog.Builder(getActivity());
        builder.setTitle((CharSequence) null);
        builder.setMessage(AndroidUtil.getResources().getString(R.string.wizard_fullscreen_calls_permission_request));
        builder.setNegativeButton(i, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i2) {
                FullScreenCallsFragment.this.m1396lambda$showDialog$2$czacrobitswizardFullScreenCallsFragment(dialogInterface, i2);
            }
        });
        builder.setPositiveButton(AndroidUtil.getResources().getString(R.string.settings), new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i2) {
                FullScreenCallsFragment.this.m1397lambda$showDialog$3$czacrobitswizardFullScreenCallsFragment(dialogInterface, i2);
            }
        });
        AlertDialog create = builder.create();
        this.mDialog = create;
        ViewUtil.setDialogShowListener(create);
        this.mDialog.show();
    }

    public void m1396lambda$showDialog$2$czacrobitswizardFullScreenCallsFragment(DialogInterface dialogInterface, int i) {
        getListener().onFragmentFlowFinished(this);
        dialogInterface.dismiss();
    }

    public void m1397lambda$showDialog$3$czacrobitswizardFullScreenCallsFragment(DialogInterface dialogInterface, int i) {
        requestPermission();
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
        AlertDialog alertDialog = this.mDialog;
        if (alertDialog == null || !alertDialog.isShowing()) {
            return;
        }
        this.mDialog.dismiss();
    }
}
