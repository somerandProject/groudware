package cz.acrobits.softphone.app;

import android.content.DialogInterface;
import android.os.Build;
import android.os.Bundle;
import android.os.CountDownTimer;
import android.telephony.PhoneStateListener;
import android.telephony.TelephonyManager;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.ViewUtil;

public class WebCallbackActivity extends SoftphoneActivity {
    private static final Log LOG = new Log(WebCallbackActivity.class);
    private AlertDialog mDialog;
    private PhoneStateListener mListener;
    private CountDownTimer mTimer;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (!hasPermission()) {
            LOG.fail("Missing permission to answer call");
            finish();
            return;
        }
        if (Build.VERSION.SDK_INT >= 26) {
            registerListener();
        }
        AlertDialog.Builder builder = new AlertDialog.Builder(this);
        builder.setTitle(R.string.web_callback);
        builder.setPositiveButton(android.R.string.ok, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                WebCallbackActivity.this.m787lambda$onCreate$0$czacrobitssoftphoneappWebCallbackActivity(dialogInterface, i);
            }
        });
        builder.setNegativeButton(R.string.web_callback_waiting_cancel, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                WebCallbackActivity.this.m788lambda$onCreate$1$czacrobitssoftphoneappWebCallbackActivity(dialogInterface, i);
            }
        });
        builder.setMessage(AndroidUtil.getResources().getString(R.string.web_callback_waiting, "30"));
        CountDownTimer countDownTimer = new CountDownTimer(30000L, 1000L) {
            @Override
            public void onTick(long j) {
                if (j == 0 || WebCallbackActivity.this.mDialog == null) {
                    return;
                }
                WebCallbackActivity.this.mDialog.setMessage(AndroidUtil.getResources().getString(R.string.web_callback_waiting, String.valueOf(j / 1000)));
            }

            @Override
            public void onFinish() {
                WebCallbackActivity.this.unRegisterListenerAndFinish();
            }
        };
        this.mTimer = countDownTimer;
        countDownTimer.start();
        AlertDialog create = builder.create();
        this.mDialog = create;
        ViewUtil.setDialogShowListener(create);
        this.mDialog.show();
    }

    public void m787lambda$onCreate$0$czacrobitssoftphoneappWebCallbackActivity(DialogInterface dialogInterface, int i) {
        dialogInterface.dismiss();
        finish();
    }

    public void m788lambda$onCreate$1$czacrobitssoftphoneappWebCallbackActivity(DialogInterface dialogInterface, int i) {
        dialogInterface.dismiss();
        unRegisterListenerAndFinish();
    }

    public static boolean shouldStart() {
        return SoftphoneGuiContext.instance().webCallbackAutoAnswer.get().booleanValue() && hasPermission();
    }

    public static boolean hasPermission() {
        return Build.VERSION.SDK_INT >= 26 && AndroidUtil.checkPermission("android.permission.ANSWER_PHONE_CALLS");
    }

    public void unRegisterListenerAndFinish() {
        AlertDialog alertDialog = this.mDialog;
        if (alertDialog != null) {
            alertDialog.dismiss();
            this.mDialog = null;
        }
        CountDownTimer countDownTimer = this.mTimer;
        if (countDownTimer != null) {
            countDownTimer.cancel();
            this.mTimer = null;
        }
        unRegisterListener();
        if (isFinishing()) {
            return;
        }
        finish();
    }

    private void unRegisterListener() {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                WebCallbackActivity.this.m789x2e8e7118();
            }
        });
    }

    public void m789x2e8e7118() {
        if (this.mListener != null) {
            TelephonyManager telephonyManager = (TelephonyManager) getSystemService("phone");
            if (telephonyManager != null) {
                telephonyManager.listen(this.mListener, 0);
            }
            this.mListener = null;
        }
    }

    private void registerListener() {
        TelephonyManager telephonyManager = (TelephonyManager) getSystemService("phone");
        PhoneStateListener phoneStateListener = new PhoneStateListener() {
            @Override
            public void onCallStateChanged(int i, String str) {
                if (i == 1) {
                    TelecomUtil.acceptRingingCall();
                    WebCallbackActivity.this.unRegisterListenerAndFinish();
                }
            }
        };
        this.mListener = phoneStateListener;
        if (telephonyManager != null) {
            telephonyManager.listen(phoneStateListener, 32);
        }
    }
}
