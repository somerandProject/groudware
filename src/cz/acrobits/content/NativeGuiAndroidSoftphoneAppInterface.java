package cz.acrobits.content;

import android.app.Activity;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.os.CountDownTimer;
import android.widget.Toast;
import androidx.appcompat.app.AlertDialog;
import androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.Xml;
import cz.acrobits.app.Application;
import cz.acrobits.forms.activity.PermissionActivity;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.CallActionSheetConfig;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.libsoftphone.permission.PermissionCallback;
import cz.acrobits.util.AccountUtil;
import cz.acrobits.util.ViewUtil;
import java.util.Objects;
import java.util.concurrent.atomic.AtomicBoolean;

public abstract class NativeGuiAndroidSoftphoneAppInterface {
    private static final Log LOG = new Log(NativeGuiAndroidSoftphoneAppInterface.class);

    @JNI
    public void clearWebCache() {
    }

    @JNI
    public abstract boolean composeMessage(MessageEvent messageEvent);

    @JNI
    public abstract void composeMessageTo(CallEvent callEvent);

    @JNI
    public void dismissLocationFetchingAlert() {
    }

    protected abstract Class<? extends CallActionSheetConfigDialogActivity> getCallActionSheetConfigDialogActivity();

    protected abstract Class<? extends Activity> getCallActivity();

    @JNI
    public void handleCoupon(String str, String str2) {
    }

    @JNI
    public boolean isDialActionPresented() {
        return false;
    }

    @JNI
    public boolean isInTogetherConference() {
        return false;
    }

    @JNI
    public abstract void messageSendingComplete(String str, boolean z);

    @JNI
    public void startAppResetFlow() {
    }

    protected void showAlert(String str) {
        Toast.makeText(Application.instance(), str, 1).show();
    }

    protected void showAlert(int i) {
        showAlert(Application.instance().getResources().getText(i).toString());
    }

    @JNI
    public void showMaxCallAlert(int i) {
        Context context = AndroidUtil.getContext();
        Toast.makeText(context, context.getString(R.string.max_call_limit, Integer.valueOf(i)), 1).show();
    }

    @JNI
    public void showCallThroughAlert() {
        showAlert(R.string.call_through);
    }

    @JNI
    public void showWebCallbackAlert() {
        showAlert(R.string.web_callback);
    }

    @JNI
    public void showLocationFetchingAlert() {
        showAlert(R.string.alert_location_fetching);
    }

    @JNI
    public void updateLocationFetchingAlertForNoLocationFound(boolean z) {
        if (z) {
            showAlert(R.string.alert_location_fetching_failed_incoming);
        } else {
            showAlert(R.string.alert_location_fetching_failed);
        }
    }

    @JNI
    public void showNoNetworkAlert() {
        showAlert(R.string.alert_no_network);
    }

    @JNI
    public void showMicrophoneAlert() {
        showAlert(R.string.microphone);
    }

    @JNI
    public void showWiFiAlert(Event event) {
        showAlert(R.string.wifi);
    }

    @JNI
    public void showRegistrationAlert() {
        showAlert(R.string.alert_registration);
    }

    @JNI
    public void setNetworkMeterAlertVisible(boolean z) {
        if (z) {
            showAlert(R.string.evaluating_network_call_quality);
        }
    }

    @JNI
    public void showCustomAlert(String str) {
        showAlert(str);
    }

    /* JADX WARN: Type inference failed for: r15v0, types: [cz.acrobits.content.NativeGuiAndroidSoftphoneAppInterface$1] */
    @JNI
    public void alertForcedDialing(final String str, final CallEvent callEvent, final DialActionSet dialActionSet) {
        final Context context = AndroidUtil.getContext();
        if (context instanceof Activity) {
            Xml xml = Instance.Registration.getAccount(str).getXml();
            final String defaultAccountId = Instance.Registration.getDefaultAccountId();
            Xml xml2 = Instance.Registration.getDefaultAccount().getXml();
            final String childValue = xml.getChildValue("title");
            final AlertDialog create = new AlertDialog.Builder(context).setTitle(R.string.dial_out_override).setMessage(context.getString(R.string.dial_out_override_msg, childValue, String.valueOf(3))).setPositiveButton(childValue, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    NativeGuiAndroidSoftphoneAppInterface.this.m337x37c731cd(callEvent, str, dialActionSet, dialogInterface, i);
                }
            }).setNegativeButton(xml2.getChildValue("title"), new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    NativeGuiAndroidSoftphoneAppInterface.this.m338x487cfe8e(callEvent, defaultAccountId, dialActionSet, dialogInterface, i);
                }
            }).create();
            final int i = 1000;
            final CountDownTimer start = new CountDownTimer(PathInterpolatorCompat.MAX_NUM_POINTS, 1000) {
                @Override
                public void onTick(long j) {
                    create.setMessage(context.getString(R.string.dial_out_override_msg, childValue, String.valueOf(j / i)));
                }

                @Override
                public void onFinish() {
                    NativeGuiAndroidSoftphoneAppInterface.this.initiateCallViaCallHandler(callEvent, str, dialActionSet);
                    create.cancel();
                }
            }.start();
            create.setOnDismissListener(new DialogInterface.OnDismissListener() {
                @Override
                public final void onDismiss(DialogInterface dialogInterface) {
                    start.cancel();
                }
            });
            ViewUtil.setDialogShowListener(create);
            create.show();
        }
    }

    public void m337x37c731cd(CallEvent callEvent, String str, DialActionSet dialActionSet, DialogInterface dialogInterface, int i) {
        initiateCallViaCallHandler(callEvent, str, dialActionSet);
        dialogInterface.dismiss();
    }

    public void m338x487cfe8e(CallEvent callEvent, String str, DialActionSet dialActionSet, DialogInterface dialogInterface, int i) {
        initiateCallViaCallHandler(callEvent, str, dialActionSet);
        dialogInterface.dismiss();
    }

    public void initiateCallViaCallHandler(CallEvent callEvent, String str, DialActionSet dialActionSet) {
        GuiContext.instance().getCallHandler().call(callEvent, str, dialActionSet.dialActionForScope(Instance.Registration.getAccount(str).getTypeId().equals("gsm") ? "gsm" : ""));
    }

    @JNI
    public void alertWebCallbackComplete(String str, boolean z, String str2) {
        if (z) {
            str2 = AndroidUtil.getResources().getString(R.string.alert_web_callback_complete);
        }
        showAlert(str2);
    }

    @JNI
    public void alertCallThroughComplete(String str, boolean z, String str2, String str3) {
        showAlert(R.string.alert_call_through_complete);
    }

    @JNI
    public void presentDialActionSheet(CallActionSheetConfig callActionSheetConfig) {
        Application.instance().setCurrentActionSheetConfig(callActionSheetConfig);
        Application.instance().startActivity(new Intent(Application.instance(), getCallActionSheetConfigDialogActivity()).addFlags(268435456));
    }

    @JNI
    public void showCallWithId(CallEvent callEvent) {
        Application instance = Application.instance();
        instance.startActivity(new Intent(instance, getCallActivity()).addFlags(268435456));
    }

    @JNI
    public boolean copyNumber(String str) {
        ((ClipboardManager) AndroidUtil.getContext().getSystemService("clipboard")).setPrimaryClip(ClipData.newPlainText(null, str));
        return true;
    }

    @JNI
    public boolean openUrl(String str) {
        AndroidUtil.getContext().startActivity(new Intent(cz.acrobits.app.Activity.ACTION_VIEW, Uri.parse(str)));
        return true;
    }

    @JNI
    public void showDropAccountConfirmationAlert() {
        AlertDialog.Builder builder = new AlertDialog.Builder(AndroidUtil.getContext());
        builder.setMessage(R.string.are_you_sure_you_want_to_delete_all_accounts);
        builder.setPositiveButton(R.string.proceed, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                NativeGuiAndroidSoftphoneAppInterface.lambda$showDropAccountConfirmationAlert$3(dialogInterface, i);
            }
        });
        builder.setNegativeButton(R.string.dismiss, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                dialogInterface.dismiss();
            }
        });
        AlertDialog create = builder.create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    static void lambda$showDropAccountConfirmationAlert$3(DialogInterface dialogInterface, int i) {
        AccountUtil.deleteAllAccounts();
        dialogInterface.dismiss();
    }

    @JNI
    public void m339x30438417(final String[] strArr, final PermissionCallback permissionCallback) {
        String quantityString;
        if (AndroidUtil.getContext() instanceof CallActionSheetConfigDialogActivity) {
            AndroidUtil.handler.postDelayed(new Runnable() {
                @Override
                public final void run() {
                    NativeGuiAndroidSoftphoneAppInterface.this.m339x30438417(strArr, permissionCallback);
                }
            }, 250L);
            return;
        }
        AlertDialog.Builder builder = new AlertDialog.Builder(AndroidUtil.getContext());
        if (strArr.length == 1 && Objects.equals(strArr[0], "android.permission.RECORD_AUDIO")) {
            quantityString = AndroidUtil.getResources().getString(R.string.place_call_missing_permission_mic);
        } else {
            quantityString = AndroidUtil.getResources().getQuantityString(R.plurals.place_call_missing_permissions, strArr.length, Integer.valueOf(strArr.length));
        }
        builder.setMessage(quantityString);
        builder.setPositiveButton(R.string.grant, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                NativeGuiAndroidSoftphoneAppInterface.lambda$showPermissionMissingAlert$7(strArr, permissionCallback, dialogInterface, i);
            }
        });
        builder.setNegativeButton(R.string.dismiss, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                dialogInterface.dismiss();
            }
        });
        AlertDialog create = builder.create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    static void lambda$showPermissionMissingAlert$7(String[] strArr, final PermissionCallback permissionCallback, DialogInterface dialogInterface, int i) {
        final Permission fromStrings = Permission.CC.fromStrings(strArr);
        if (fromStrings.checkCurrentStatus().isDeniedForNow()) {
            final AtomicBoolean atomicBoolean = new AtomicBoolean(false);
            fromStrings.request(new OnPermissionResult() {
                @Override
                public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                    NativeGuiAndroidSoftphoneAppInterface.lambda$showPermissionMissingAlert$6(atomicBoolean, permissionCallback, fromStrings, aggregatePermissionResult);
                }
            });
        } else {
            permissionCallback.onResult(Permission.Status.DeniedPermanently);
            AndroidUtil.getContext().startActivity(new Intent(AndroidUtil.getContext(), (Class<?>) PermissionActivity.class));
        }
    }

    static void lambda$showPermissionMissingAlert$6(AtomicBoolean atomicBoolean, PermissionCallback permissionCallback, Permission permission, AggregatePermissionResult aggregatePermissionResult) {
        if (!atomicBoolean.get()) {
            permissionCallback.onResult(permission.checkCurrentStatus());
        }
        atomicBoolean.set(true);
    }
}
