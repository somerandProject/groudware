package cz.acrobits.wizard.fragment;

import android.app.role.RoleManager;
import android.content.Intent;
import android.os.Build;
import android.os.Bundle;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.R;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;

public class CallRedirectionPermissionFragment extends WizardFragment {
    private ActivityResultLauncher<Intent> mManageRoleLauncher;

    @Override
    public String getHiveID() {
        return "callRedirectionPermission";
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mManageRoleLauncher = registerForActivityResult(new ActivityResultContracts.StartActivityForResult(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                CallRedirectionPermissionFragment.this.m1405x2120d520((ActivityResult) obj);
            }
        });
    }

    public void m1405x2120d520(ActivityResult activityResult) {
        getListener().onFragmentFlowFinished(this);
    }

    public CallRedirectionPermissionFragment() {
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.call_redirection);
        bundle.putString(InputWidget.Type.TEXT, AndroidUtil.getResources().getString(R.string.form_permissions_microphone_description));
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_call_redirection);
        setArguments(bundle);
    }

    public static boolean shouldDisplayCallRedirectionFragment() {
        return Build.VERSION.SDK_INT >= 29 && GuiContext.instance().catchNewNativeOutgoingCall.get().equals("enabled");
    }

    @Override
    public boolean shouldBeShown() {
        if (Build.VERSION.SDK_INT >= 29) {
            return shouldDisplayRequestRoleDialog();
        }
        return false;
    }

    @Override
    public boolean onAgree() {
        if (isRoleAlreadyGranted()) {
            return true;
        }
        if (Build.VERSION.SDK_INT >= 29) {
            RoleManager roleManager = (RoleManager) getActivity().getSystemService(RoleManager.class);
            if (roleManager.isRoleAvailable("android.app.role.CALL_REDIRECTION")) {
                this.mManageRoleLauncher.launch(roleManager.createRequestRoleIntent("android.app.role.CALL_REDIRECTION"));
            }
        }
        return false;
    }

    private boolean isRoleAlreadyGranted() {
        if (Build.VERSION.SDK_INT >= 29) {
            return ((RoleManager) getActivity().getSystemService(RoleManager.class)).isRoleHeld("android.app.role.CALL_REDIRECTION");
        }
        return false;
    }

    private boolean shouldDisplayRequestRoleDialog() {
        if (Build.VERSION.SDK_INT >= 29) {
            return ((RoleManager) AndroidUtil.getContext().getSystemService(RoleManager.class)).isRoleAvailable("android.app.role.CALL_REDIRECTION");
        }
        return false;
    }
}
