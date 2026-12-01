package cz.acrobits.softphone.app;

import android.content.DialogInterface;
import android.os.Bundle;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.ViewUtil;

public class ExitDialogActivity extends Activity {
    private AlertDialog mDialog;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (!SoftphoneGuiContext.instance().confirmExit.get().booleanValue()) {
            onExit();
            return;
        }
        String applicationName = AndroidUtil.getApplicationName();
        AlertDialog create = new AlertDialog.Builder(this).setTitle(AndroidUtil.getResources().getString(R.string.exit_app, applicationName)).setMessage(AndroidUtil.getResources().getString(R.string.exit_text, applicationName)).setPositiveButton(AndroidUtil.getResources().getString(R.string.exit), new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                ExitDialogActivity.this.m742lambda$onCreate$0$czacrobitssoftphoneappExitDialogActivity(dialogInterface, i);
            }
        }).setNegativeButton(AndroidUtil.getResources().getString(android.R.string.cancel), new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                ExitDialogActivity.this.m743lambda$onCreate$1$czacrobitssoftphoneappExitDialogActivity(dialogInterface, i);
            }
        }).setOnCancelListener(new DialogInterface.OnCancelListener() {
            @Override
            public final void onCancel(DialogInterface dialogInterface) {
                ExitDialogActivity.this.m744lambda$onCreate$2$czacrobitssoftphoneappExitDialogActivity(dialogInterface);
            }
        }).setCancelable(true).create();
        this.mDialog = create;
        ViewUtil.setDialogShowListener(create);
        this.mDialog.show();
    }

    public void m742lambda$onCreate$0$czacrobitssoftphoneappExitDialogActivity(DialogInterface dialogInterface, int i) {
        onExit();
    }

    public void m743lambda$onCreate$1$czacrobitssoftphoneappExitDialogActivity(DialogInterface dialogInterface, int i) {
        finishDialog();
    }

    public void m744lambda$onCreate$2$czacrobitssoftphoneappExitDialogActivity(DialogInterface dialogInterface) {
        finish();
    }

    private void finishDialog() {
        AlertDialog alertDialog = this.mDialog;
        if (alertDialog != null) {
            alertDialog.dismiss();
        }
        finish();
    }

    @Override
    protected void onPause() {
        finishDialog();
        super.onPause();
    }

    private void onExit() {
        finishDialog();
        Application.terminate(new Application.TerminationIntent.Exit());
    }
}
