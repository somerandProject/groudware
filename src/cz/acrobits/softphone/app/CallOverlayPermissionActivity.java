package cz.acrobits.softphone.app;

import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CompoundButton;
import android.widget.TextView;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.appcompat.app.AlertDialog;
import androidx.appcompat.widget.AppCompatCheckBox;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Activity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.softphone.overlay.InCallOverlayManager;
import cz.acrobits.softphone.service.CallActivityButtonService;
import cz.acrobits.softphone.service.VideoService;
import cz.acrobits.util.ViewUtil;

public class CallOverlayPermissionActivity extends Activity {
    private static final String HIVE_NAME = "overlay_dialog";
    private static final String KEY_NAME = "dialog_shown";
    private Boolean mDialogShown;
    private InCallOverlayManager mInCallOverlayManager;
    private ActivityResultLauncher<Intent> mRequestLauncher;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mInCallOverlayManager = (InCallOverlayManager) getService(InCallOverlayManager.class);
        this.mRequestLauncher = registerForActivityResult(new ActivityResultContracts.StartActivityForResult(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                CallOverlayPermissionActivity.this.m729x7386a5e9((ActivityResult) obj);
            }
        });
        Boolean valueOf = Boolean.valueOf(!shouldShowOverlayDialog());
        this.mDialogShown = valueOf;
        if (valueOf.booleanValue()) {
            finish();
            return;
        }
        AlertDialog.Builder builder = new AlertDialog.Builder(this);
        builder.setTitle(R.string.permission_needed);
        builder.setPositiveButton(R.string.grant, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                CallOverlayPermissionActivity.this.m730x991aaeea(dialogInterface, i);
            }
        });
        View inflate = LayoutInflater.from(this).inflate(R.layout.overlay_permission_dialog, (ViewGroup) null);
        ((AppCompatCheckBox) inflate.findViewById(R.id.check_dont_ask)).setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() {
            @Override
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                CallOverlayPermissionActivity.this.m731xbeaeb7eb(compoundButton, z);
            }
        });
        ((TextView) inflate.findViewById(R.id.overlay_dialog_message)).setText(AndroidUtil.getResources().getString(R.string.show_video_outside_message, AndroidUtil.getApplicationName()));
        builder.setView(inflate);
        builder.setNegativeButton(android.R.string.cancel, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                CallOverlayPermissionActivity.this.m732xe442c0ec(dialogInterface, i);
            }
        });
        builder.setOnDismissListener(new DialogInterface.OnDismissListener() {
            @Override
            public final void onDismiss(DialogInterface dialogInterface) {
                CallOverlayPermissionActivity.this.m735x54fedbef(dialogInterface);
            }
        });
        AlertDialog create = builder.create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public void m729x7386a5e9(ActivityResult activityResult) {
        this.mInCallOverlayManager.postShowOverlayMessage();
        finish();
    }

    public void m730x991aaeea(DialogInterface dialogInterface, int i) {
        this.mInCallOverlayManager.setDoNotShowOverlay(true);
        this.mRequestLauncher.launch(new Intent("android.settings.action.MANAGE_OVERLAY_PERMISSION", Uri.parse("package:" + getPackageName())));
    }

    public void m731xbeaeb7eb(CompoundButton compoundButton, boolean z) {
        this.mDialogShown = Boolean.valueOf(z);
    }

    public void m732xe442c0ec(DialogInterface dialogInterface, int i) {
        dialogInterface.dismiss();
        finish();
    }

    public void m735x54fedbef(DialogInterface dialogInterface) {
        if (this.mDialogShown.booleanValue()) {
            Instance.Settings.setPrivateValue(HIVE_NAME, KEY_NAME, String.valueOf(true));
        }
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                CallOverlayPermissionActivity.this.m733x9d6c9ed();
            }
        });
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                CallOverlayPermissionActivity.this.m734x2f6ad2ee();
            }
        });
    }

    public void m733x9d6c9ed() {
        stopService(new Intent(this, (Class<?>) CallActivityButtonService.class));
    }

    public void m734x2f6ad2ee() {
        stopService(new Intent(this, (Class<?>) VideoService.class));
    }

    public static boolean shouldShowOverlayDialog() {
        if (Instance.preferences == null) {
            return false;
        }
        String privateValue = Instance.Settings.getPrivateValue(HIVE_NAME, KEY_NAME);
        return privateValue == null || !Boolean.parseBoolean(privateValue);
    }
}
