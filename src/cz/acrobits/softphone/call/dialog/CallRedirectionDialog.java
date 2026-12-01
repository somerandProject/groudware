package cz.acrobits.softphone.call.dialog;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.telecom.PhoneAccountHandle;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.appcompat.app.AppCompatActivity;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;

public class CallRedirectionDialog extends AppCompatActivity {
    private static final String DIALOG_INTERFACE = "dialogInterface";
    private static final String INITIAL_PHONE_ACCOUNT = "initialPhoneAccount";
    private ViewGroup mInitialOption;
    private ViewGroup mProgress;
    private ViewGroup mRedirectOption;
    private Messenger mRequestMessenger;
    private Messenger mResponseMessenger;
    private ViewGroup mRoot;

    /* JADX WARN: Removed duplicated region for block: B:11:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x00c5  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0055  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:5:0x0039  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0050  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    protected void onCreate(Bundle bundle) {
        ApplicationInfo applicationInfo;
        CharSequence string;
        Drawable drawable;
        super.onCreate(bundle);
        setContentView(R.layout.dialog_call_redirection);
        Intent intent = getIntent();
        PhoneAccountHandle phoneAccountHandle = (PhoneAccountHandle) intent.getParcelableExtra(INITIAL_PHONE_ACCOUNT);
        this.mRequestMessenger = (Messenger) intent.getParcelableExtra(DIALOG_INTERFACE);
        PackageManager packageManager = getApplicationContext().getPackageManager();
        if (phoneAccountHandle != null) {
            try {
                applicationInfo = packageManager.getApplicationInfo(phoneAccountHandle.getComponentName().getPackageName(), 0);
            } catch (PackageManager.NameNotFoundException unused) {
            }
            if (applicationInfo == null) {
                string = packageManager.getApplicationLabel(applicationInfo);
            } else {
                string = AndroidUtil.getResources().getString(R.string.current_dialer);
            }
            final String str = (String) string;
            final String applicationName = AndroidUtil.getApplicationName();
            if (applicationInfo == null) {
                drawable = packageManager.getApplicationIcon(applicationInfo);
            } else {
                drawable = AndroidUtil.getDrawable(R.drawable.ic_phone_settings);
            }
            Drawable applicationIconDrawable = AndroidUtil.getApplicationIconDrawable();
            ((ImageView) findViewById(R.id.initial_app_icon)).setImageDrawable(drawable);
            ((ImageView) findViewById(R.id.redirection_app_icon)).setImageDrawable(applicationIconDrawable);
            ((TextView) findViewById(R.id.initial_app_name)).setText(str);
            ((TextView) findViewById(R.id.redirection_app_name)).setText(applicationName);
            this.mRoot = (ViewGroup) findViewById(R.id.redirection_dialog_root);
            this.mInitialOption = (ViewGroup) findViewById(R.id.vg_initial_dialer_option);
            this.mRedirectOption = (ViewGroup) findViewById(R.id.vg_redirect_dialer_option);
            this.mProgress = (ViewGroup) findViewById(R.id.vg_redirection_dialog_progress);
            if (phoneAccountHandle == null) {
                View.OnClickListener onClickListener = new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        CallRedirectionDialog.this.m834x4f4e1d85(str, applicationName, view);
                    }
                };
                this.mInitialOption.setOnClickListener(onClickListener);
                this.mRedirectOption.setOnClickListener(onClickListener);
            } else {
                ((TextView) findViewById(R.id.redirection_dialog_progress_title)).setText(AndroidUtil.getResources().getString(R.string.notification_call_redirection_with_dialer, applicationName));
                showProgress(true);
            }
            this.mResponseMessenger = new Messenger(new Handler(new Handler.Callback() {
                @Override
                public final boolean handleMessage(Message message) {
                    return CallRedirectionDialog.this.m835x74e22686(message);
                }
            }));
        }
        applicationInfo = null;
        if (applicationInfo == null) {
        }
        final String str2 = (String) string;
        final String applicationName2 = AndroidUtil.getApplicationName();
        if (applicationInfo == null) {
        }
        Drawable applicationIconDrawable2 = AndroidUtil.getApplicationIconDrawable();
        ((ImageView) findViewById(R.id.initial_app_icon)).setImageDrawable(drawable);
        ((ImageView) findViewById(R.id.redirection_app_icon)).setImageDrawable(applicationIconDrawable2);
        ((TextView) findViewById(R.id.initial_app_name)).setText(str2);
        ((TextView) findViewById(R.id.redirection_app_name)).setText(applicationName2);
        this.mRoot = (ViewGroup) findViewById(R.id.redirection_dialog_root);
        this.mInitialOption = (ViewGroup) findViewById(R.id.vg_initial_dialer_option);
        this.mRedirectOption = (ViewGroup) findViewById(R.id.vg_redirect_dialer_option);
        this.mProgress = (ViewGroup) findViewById(R.id.vg_redirection_dialog_progress);
        if (phoneAccountHandle == null) {
        }
        this.mResponseMessenger = new Messenger(new Handler(new Handler.Callback() {
            @Override
            public final boolean handleMessage(Message message) {
                return CallRedirectionDialog.this.m835x74e22686(message);
            }
        }));
    }

    public void m834x4f4e1d85(String str, String str2, View view) {
        if (this.mRequestMessenger == null) {
            return;
        }
        Message obtain = Message.obtain((Handler) null, -1);
        boolean z = true;
        if (view.getId() == R.id.vg_initial_dialer_option) {
            ((TextView) findViewById(R.id.redirection_dialog_progress_title)).setText(AndroidUtil.getResources().getString(R.string.notification_call_redirection_with_dialer, str));
        }
        if (view.getId() == R.id.vg_redirect_dialer_option) {
            ((TextView) findViewById(R.id.redirection_dialog_progress_title)).setText(AndroidUtil.getResources().getString(R.string.notification_call_redirection_with_dialer, str2));
        } else {
            z = false;
        }
        Bundle bundle = new Bundle();
        bundle.putBoolean("message", z);
        obtain.setData(bundle);
        obtain.replyTo = this.mResponseMessenger;
        try {
            this.mRequestMessenger.send(obtain);
        } catch (RemoteException unused) {
        }
    }

    public boolean m835x74e22686(Message message) {
        Bundle data = message.getData();
        int i = message.what;
        if (i == -3) {
            dismiss();
        } else if (i == -2) {
            showProgress(data.getBoolean("message", false));
        }
        return false;
    }

    @Override
    protected void onStart() {
        super.onStart();
        if (this.mRequestMessenger != null) {
            Message obtain = Message.obtain((Handler) null, -4);
            obtain.replyTo = this.mResponseMessenger;
            try {
                this.mRequestMessenger.send(obtain);
            } catch (RemoteException unused) {
            }
        }
    }

    public static void showDialog(Context context, PhoneAccountHandle phoneAccountHandle, CallRedirectionDialogInterface callRedirectionDialogInterface) {
        Intent intent = new Intent(context, (Class<?>) CallRedirectionDialog.class);
        intent.setFlags(268435456);
        intent.putExtra(INITIAL_PHONE_ACCOUNT, phoneAccountHandle);
        intent.putExtra(DIALOG_INTERFACE, new Messenger(new Handler(callRedirectionDialogInterface)));
        context.startActivity(intent);
    }

    public void showProgress(boolean z) {
        this.mInitialOption.setVisibility(z ? 4 : 0);
        this.mRedirectOption.setVisibility(z ? 4 : 0);
        this.mProgress.setVisibility(z ? 0 : 8);
    }

    public void dismiss() {
        finishAndRemoveTask();
    }

    @Override
    public boolean dispatchTouchEvent(MotionEvent motionEvent) {
        Rect rect = new Rect();
        this.mRoot.getHitRect(rect);
        if (motionEvent.getAction() == 0 && !rect.contains((int) motionEvent.getX(), (int) motionEvent.getY())) {
            dismiss();
        }
        return super.dispatchTouchEvent(motionEvent);
    }

    @Override
    public void onBackPressed() {
        dismiss();
    }

    @Override
    protected void onUserLeaveHint() {
        super.onUserLeaveHint();
        dismiss();
    }
}
