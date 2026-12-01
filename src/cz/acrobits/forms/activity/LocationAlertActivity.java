package cz.acrobits.forms.activity;

import android.app.AlertDialog;
import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.util.Permissions;
import cz.acrobits.wizard.LocationPolicy;

public class LocationAlertActivity extends cz.acrobits.app.Activity {
    public static final String DISMISS_DIALOG = "dismiss";
    private static final Log LOG = new Log(LocationAlertActivity.class);
    public static final String SHOW_FETCHING = "fetching";
    public static final String SHOW_NOT_FOUND = "not_found";
    private AlertDialog mDialog = null;

    private void dismissCurrDialog() {
        AlertDialog alertDialog = this.mDialog;
        if (alertDialog != null) {
            alertDialog.dismiss();
        }
        this.mDialog = null;
    }

    @Override
    protected void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        String action = intent.getAction();
        if (action == null) {
        }
        action.hashCode();
        switch (action) {
            case "fetching":
                dismissCurrDialog();
                showFetchingAlertDialog();
                break;
            case "not_found":
                dismissCurrDialog();
                showNotFoundAlertDialog();
                break;
            case "dismiss":
                finish();
                break;
        }
    }

    @Override
    public void finish() {
        dismissCurrDialog();
        super.finish();
    }

    private void showNotFoundAlertDialog() {
        String string = AndroidUtil.getResources().getString(R.string.cannot_determine_location);
        int i = -1;
        final Runnable runnable = null;
        if (!Permission.CC.getManifestPermissions().contains("android.permission.ACCESS_FINE_LOCATION")) {
            string = getString(R.string.location_permission_unavailable);
        } else if (!AndroidUtil.checkPermission(Permissions.LOCATION)) {
            string = LocationPolicy.CC.getLocationPermissionDescription();
            i = R.string.grant;
            if (shouldShowRequestPermissionRationale("android.permission.ACCESS_FINE_LOCATION")) {
                runnable = new Runnable() {
                    @Override
                    public final void run() {
                        LocationAlertActivity.this.m407x3a4d09e5();
                    }
                };
            } else {
                runnable = new Runnable() {
                    @Override
                    public final void run() {
                        LocationAlertActivity.this.m408x2bf6b004();
                    }
                };
            }
        } else if (!AndroidUtil.isLocationEnabled()) {
            string = AndroidUtil.getResources().getString(R.string.please_enable_location);
            runnable = new Runnable() {
                @Override
                public final void run() {
                    LocationAlertActivity.this.m409x1da05623();
                }
            };
            i = R.string.enable;
        }
        AlertDialog.Builder builder = new AlertDialog.Builder(this);
        builder.setTitle(R.string.alert_location_fetching_failed_title);
        builder.setMessage(string);
        builder.setNegativeButton(R.string.dismiss, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i2) {
                LocationAlertActivity.this.m410xf49fc42(dialogInterface, i2);
            }
        });
        if (runnable != null) {
            builder.setPositiveButton(i, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i2) {
                    LocationAlertActivity.this.m411xf3a261(runnable, dialogInterface, i2);
                }
            });
        }
        AlertDialog create = builder.create();
        this.mDialog = create;
        create.show();
    }

    public void m407x3a4d09e5() {
        Permissions.LOCATION.request(null);
        finish();
    }

    public void m408x2bf6b004() {
        startActivity(new Intent("android.settings.APPLICATION_DETAILS_SETTINGS", Uri.fromParts("package", getPackageName(), null)));
        finish();
    }

    public void m409x1da05623() {
        startActivity(new Intent("android.settings.LOCATION_SOURCE_SETTINGS"));
    }

    public void m410xf49fc42(DialogInterface dialogInterface, int i) {
        finish();
    }

    public void m411xf3a261(Runnable runnable, DialogInterface dialogInterface, int i) {
        runnable.run();
        finish();
    }

    private void showFetchingAlertDialog() {
        AlertDialog.Builder builder = new AlertDialog.Builder(this);
        builder.setTitle(R.string.please_wait);
        builder.setPositiveButton(android.R.string.ok, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                LocationAlertActivity.this.m406xf1bde139(dialogInterface, i);
            }
        });
        View inflate = LayoutInflater.from(getApplicationContext()).inflate(R.layout.progress_wheel_dialog, (ViewGroup) null);
        ((TextView) inflate.findViewById(R.id.text)).setText(R.string.alert_location_fetching);
        builder.setView(inflate);
        AlertDialog create = builder.create();
        this.mDialog = create;
        create.show();
    }

    public void m406xf1bde139(DialogInterface dialogInterface, int i) {
        finish();
    }
}
