package cz.acrobits.wizard;

import android.content.DialogInterface;
import android.os.Bundle;
import android.provider.Settings;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Application;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.activity.Activity;
import cz.acrobits.forms.storage.CallIntegrationStorage;
import cz.acrobits.forms.storage.PreferencesStorage;
import cz.acrobits.forms.widget.Form;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.internal.OEMUtil;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.Permissions;
import cz.acrobits.util.ViewUtil;
import cz.acrobits.wizard.fragment.WizardFragment;
import java.util.LinkedHashSet;

public class CallIntegrationFragment extends WizardFragment {
    private static final String FORM_NAME = "callIntegrationwizard";
    public static final String SAVE_STATE = "save_state";
    protected Form mForm;
    private CallIntegrationStorage mStorage;

    @Override
    public String getHiveID() {
        return "call_integration";
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        this.mForm = Form.inflate(requireContext(), Theme.getForm(FORM_NAME));
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        this.mForm.collectListeners(linkedHashSet);
        this.mForm.bindListeners(linkedHashSet);
        final View view = this.mForm.getView((Activity) getActivity());
        View findViewById = view.findViewById(R.id.toolbar);
        if (findViewById != null) {
            findViewById.setVisibility(8);
        }
        AndroidUtil.handler.postDelayed(new Runnable() {
            @Override
            public final void run() {
                CallIntegrationFragment.this.m1389lambda$onCreateView$0$czacrobitswizardCallIntegrationFragment(view);
            }
        }, 100L);
        SoftphoneGuiContext.instance().ensureCallIntegrationInValidState();
        return view;
    }

    @Override
    public void onSaveInstanceState(Bundle bundle) {
        super.onSaveInstanceState(bundle);
        bundle.putBoolean(SAVE_STATE, save());
    }

    public final boolean save() {
        if (!doValidate()) {
            return false;
        }
        doSave();
        return true;
    }

    protected boolean doValidate() {
        return this.mForm.validate(getStorage());
    }

    protected void doSave() {
        this.mForm.save(getStorage());
    }

    public PreferencesStorage getStorage() {
        if (this.mStorage == null) {
            if (!Application.isRunning()) {
                Application.start();
            }
            this.mStorage = new CallIntegrationStorage();
        }
        return this.mStorage;
    }

    @Override
    public boolean shouldBeShown() {
        return SoftphoneGuiContext.instance().callIntegrationInWizard.get().booleanValue() && TelecomUtil.canSupportCallIntegration() && shouldKeepTheFragment();
    }

    private boolean shouldKeepTheFragment() {
        if (OEMUtil.considerCISupport() != 0) {
            return false;
        }
        if (SoftphoneGuiContext.instance().callIntegrationMode.get().equals("managed")) {
            return !allPermissionsGranted();
        }
        return true;
    }

    private boolean isOverlayPermissionGranted() {
        return Settings.canDrawOverlays(AndroidUtil.getContext());
    }

    private boolean allPermissionsGranted() {
        return isPhonePermissionGranted() && isOverlayPermissionGranted() && TelecomUtil.findSystemManagedPhoneAccountHandle(requireContext()).isPresent();
    }

    @Override
    public boolean onAgree() {
        int i;
        boolean isPhonePermissionGranted = isPhonePermissionGranted();
        boolean isPresent = TelecomUtil.findSystemManagedPhoneAccountHandle(requireContext()).isPresent();
        if (isPhonePermissionGranted && isPresent) {
            GuiContext.instance().callIntegrationMode.set("managed");
            return true;
        }
        if (!isPhonePermissionGranted && !isPresent) {
            i = R.string.wizard_enable_sys_calling_account_phone_perm_msg;
        } else if (!isPresent) {
            i = R.string.wizard_enable_sys_calling_account_msg;
        } else {
            i = R.string.wizard_grant_phone_perm_msg;
        }
        AlertDialog create = new AlertDialog.Builder(getActivity()).setTitle(R.string.call_integration_title).setMessage(i).setNegativeButton(R.string.lbl_manage_subsription, (DialogInterface.OnClickListener) null).setPositiveButton(R.string.wizard_skip, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i2) {
                CallIntegrationFragment.this.m1388lambda$onAgree$1$czacrobitswizardCallIntegrationFragment(dialogInterface, i2);
            }
        }).create();
        ViewUtil.setDialogShowListener(create);
        create.show();
        return false;
    }

    public void m1388lambda$onAgree$1$czacrobitswizardCallIntegrationFragment(DialogInterface dialogInterface, int i) {
        SoftphoneGuiContext.instance().callIntegrationMode.reset();
        SoftphoneGuiContext.instance().ensureTelephonyComponentsInValidState();
        if (getListener() != null) {
            getListener().onFragmentFlowFinished(this);
        }
    }

    private boolean isPhonePermissionGranted() {
        return Permissions.PHONE.isGranted();
    }

    public void m1389lambda$onCreateView$0$czacrobitswizardCallIntegrationFragment(View view) {
        View findViewById = view.findViewById(R.id.content);
        if (findViewById != null) {
            findViewById.setBackgroundResource(R.color.menu_background_color);
        }
    }

    public void refresh() {
        this.mForm.load(getStorage());
    }

    @Override
    public void onSelected() {
        super.onSelected();
        refresh();
    }

    @Override
    public void onResume() {
        super.onResume();
        if (isSelected()) {
            refresh();
        }
    }
}
