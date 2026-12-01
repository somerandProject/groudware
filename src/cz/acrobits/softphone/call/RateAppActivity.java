package cz.acrobits.softphone.call;

import android.content.ActivityNotFoundException;
import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Activity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.DateTimeFormatter;
import cz.acrobits.util.ViewUtil;

public class RateAppActivity extends Activity {
    private AlertDialog mDialog;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        AlertDialog create = new AlertDialog.Builder(this).setTitle(AndroidUtil.getResources().getString(R.string.rate_app_title, AndroidUtil.getApplicationName())).setMessage(AndroidUtil.getResources().getString(R.string.rate_message)).setPositiveButton(R.string.rate_now, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                RateAppActivity.this.m819lambda$onCreate$0$czacrobitssoftphonecallRateAppActivity(dialogInterface, i);
            }
        }).setNegativeButton(R.string.rate_no_thanks, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                RateAppActivity.this.m820lambda$onCreate$1$czacrobitssoftphonecallRateAppActivity(dialogInterface, i);
            }
        }).setNeutralButton(R.string.later, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                RateAppActivity.this.m821lambda$onCreate$2$czacrobitssoftphonecallRateAppActivity(dialogInterface, i);
            }
        }).create();
        this.mDialog = create;
        ViewUtil.setDialogShowListener(create);
        SoftphoneGuiContext.instance().lastRateAppQuery.set(Long.valueOf(DateTimeFormatter.INSTANCE.getCurrentTime().getTime()));
        this.mDialog.show();
    }

    public void m819lambda$onCreate$0$czacrobitssoftphonecallRateAppActivity(DialogInterface dialogInterface, int i) {
        SoftphoneGuiContext.instance().lastRateAppQuery.set(-2L);
        rateApp();
        finishDialog();
    }

    public void m820lambda$onCreate$1$czacrobitssoftphonecallRateAppActivity(DialogInterface dialogInterface, int i) {
        SoftphoneGuiContext.instance().lastRateAppQuery.set(-1L);
        finishDialog();
    }

    public void m821lambda$onCreate$2$czacrobitssoftphonecallRateAppActivity(DialogInterface dialogInterface, int i) {
        finishDialog();
    }

    public void rateApp() {
        try {
            startActivity(rateIntentForUrl("market://details"));
        } catch (ActivityNotFoundException unused) {
            startActivity(rateIntentForUrl("https://play.google.com/store/apps/details"));
        }
    }

    private Intent rateIntentForUrl(String str) {
        Intent intent = new Intent(Activity.ACTION_VIEW, Uri.parse(String.format("%s?id=%s", str, getPackageName())));
        intent.addFlags(1208483840);
        return intent;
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
}
