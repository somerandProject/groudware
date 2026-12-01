package cz.acrobits.softphone.app;

import android.app.ActivityManager;
import android.app.Notification;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.SharedPreferences;
import android.content.res.Configuration;
import android.os.Build;
import android.text.TextUtils;
import androidx.appcompat.app.AlertDialog;
import androidx.camera.camera2.Camera2Config;
import androidx.camera.core.CameraXConfig;
import com.google.firebase.FirebaseApp;
import com.google.firebase.messaging.RemoteMessage;
import com.jakewharton.processphoenix.ProcessPhoenix;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.content.GuiContext;
import cz.acrobits.deeplink.DeeplinkService;
import cz.acrobits.deeplink.DeeplinkServiceImpl;
import cz.acrobits.deeplink.Routes;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.data.PushTestScheduleResult;
import cz.acrobits.libsoftphone.data.RegistrationState;
import cz.acrobits.libsoftphone.data.Voicemail;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.network.Network;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.libsoftphone.support.lifecycle.LifecycleTracker;
import cz.acrobits.libsoftphone.support.lifecycle.listeners.LifecycleListeners;
import cz.acrobits.push.DummyPushHandler;
import cz.acrobits.push.PushHandler;
import cz.acrobits.softphone.app.SoftphoneApplication;
import cz.acrobits.softphone.call.GuiCallHandler;
import cz.acrobits.softphone.call.NativeCallLogProvider;
import cz.acrobits.softphone.call.TogetherStateService;
import cz.acrobits.softphone.call.TogetherStateServiceImpl;
import cz.acrobits.softphone.chime.notification.ChimeNotificationHandler;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.content.receiver.TaskReceiver;
import cz.acrobits.softphone.message.MessageUtil;
import cz.acrobits.softphone.message.handler.MessageHandler;
import cz.acrobits.softphone.notification.SoftphoneNotificationHandler;
import cz.acrobits.softphone.notification.impl.CommonNotificationHandler;
import cz.acrobits.softphone.overlay.InCallOverlayManager;
import cz.acrobits.softphone.push.FirebasePushHandler;
import cz.acrobits.softphone.service.ExitService;
import cz.acrobits.softphone.telecom.PhoneAccountServiceImpl;
import cz.acrobits.softphone.tracking.TrackingNative;
import cz.acrobits.softphone.tracking.firebase.FirebaseTracking;
import cz.acrobits.softphone.util.RecordingPlayer;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.telecom.PhoneAccountService;
import cz.acrobits.util.AccountUtil;
import cz.acrobits.util.LocaleUtil;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;
import cz.acrobits.wizard.WelcomeWizardActivity;
import j$.util.function.Consumer;
import java.util.Locale;

public abstract class SoftphoneApplication extends Application implements Application.OnTerminated, Listeners.OnCertificateVerification, Listeners.OnPushTestArrived, Listeners.OnPushTestScheduled, Listeners.OnRegistrationStateChanged, Listeners.OnVoicemail, GuiContext.OnKeyChanged, Listeners.OnSettingsChanged, CameraXConfig.Provider {
    public static final String ALIAS_LAUNCHER = "cz.acrobits.softphone.LauncherAlias";
    public static final String ALIAS_MEDIA = "cz.acrobits.softphone.message.MediaAlias";
    public static final String REMOTE_CALL_REDIRECTION_DIALOG = ":remote.CallRedirectionDialog";
    private static final String SHARED_PREFERENCE_NEW_VOICEMAIL_COUNT = "SHARED_PREFERENCE_NEW_VOICEMAIL_COUNT";
    private boolean mCertificateAlertShown = false;
    private LifecycleListeners.OnActivityResumed mExitServiceStartCb;

    @Override
    public boolean isZrtpEnabled() {
        return true;
    }

    @Override
    public void migrateQuickDial() {
    }

    @Override
    public void onTerminated() {
    }

    @JNI
    public SoftphoneApplication() {
    }

    public static SoftphoneApplication instance() {
        return (SoftphoneApplication) AndroidUtil.getApplicationContext();
    }

    @Override
    protected void onLibraryLoaded() {
        super.onLibraryLoaded();
        updateStatusNotification();
    }

    @Override
    public void onCreate() {
        if (ProcessPhoenix.isPhoenixProcess(this)) {
            return;
        }
        super.onCreate();
        if (Build.VERSION.SDK_INT >= 28 && isRemoteProcess()) {
            onCreateRemote(getProcessName());
        } else {
            onCreateMain();
        }
    }

    @Override
    public void onStart() {
        if (Build.VERSION.SDK_INT >= 28 && isRemoteProcess()) {
            onStartRemote(getProcessName());
        } else {
            super.onStart();
            onStartMain();
        }
    }

    public void onCreateMain() {
        onTerminated.add(this);
        if (Build.VERSION.SDK_INT < 26) {
            startService(new Intent(this, (Class<?>) ExitService.class));
        } else {
            registerExitServiceStartCallback();
        }
    }

    public void onStartMain() {
        ((MessageHandler) getService(MessageHandler.class)).onApplicationStarted();
        getSoftphoneNotificationHandler().updateNotificationAttributes();
        Instance.Registration.updateAll();
        updateStatusNotification();
        ensureAliasesInValidState();
    }

    @Override
    public void initBaseUI(Activity activity) {
        Intent intent;
        if (WelcomeWizardActivity.isWizardDone()) {
            intent = new Intent(activity, (Class<?>) HomeActivity.class).addFlags(65536);
        } else {
            intent = new Intent(activity, (Class<?>) WelcomeWizardActivity.class);
        }
        intent.addFlags(67108864);
        activity.startActivity(intent);
    }

    public void onCreateRemote(String str) {
        if (str.equals(REMOTE_CALL_REDIRECTION_DIALOG)) {
            LOG.info("remote process app of call redirection dialog created");
        }
    }

    public void onStartRemote(String str) {
        if (str.equals(REMOTE_CALL_REDIRECTION_DIALOG)) {
            LOG.info("remote process app of call redirection dialog started");
        }
    }

    @Override
    public CameraXConfig getCameraXConfig() {
        return Camera2Config.defaultConfig();
    }

    @Override
    public PushHandler createPushHandler() {
        if (GuiContext.instance().pushNotificationsEnabled.get().booleanValue()) {
            if (FirebaseApp.getApps(this).isEmpty()) {
                LOG.info("PN enabled but FCM not available, disabling PN");
                GuiContext.instance().pushNotificationsEnabled.set(false);
            } else {
                LOG.info("Using FCM for push");
                return new FirebasePushHandler();
            }
        }
        LOG.info("Push disabled");
        return new DummyPushHandler();
    }

    @Override
    protected void processPushAlert(String str, RemoteMessage remoteMessage) {
        try {
            getSoftphoneNotificationHandler().tryShowNotificationForPushAlert(PushAlert.parse(this, str, remoteMessage));
        } catch (Exception e) {
            String format = String.format(Locale.ROOT, "Exception during parsing push alert \"%s\": %s", str, e);
            LOG.error(format);
            new FirebaseTracking().recordException(new Throwable(format));
        }
    }

    @Override
    public void onPushTestScheduled(String str, PushTestScheduleResult pushTestScheduleResult) {
        if (pushTestScheduleResult == PushTestScheduleResult.Success) {
            ToastUtil.longToast(R.string.push_test_scheduled);
        } else {
            ToastUtil.longToast(R.string.push_test_failed, pushTestScheduleResult);
        }
    }

    @Override
    public void onPushTestArrived(String str) {
        getSoftphoneNotificationHandler().showPushCallNotification(getString(R.string.push_test_arrived));
        ToastUtil.longToast(R.string.push_test_working);
    }

    @Override
    public void onVoicemail(String str, Voicemail.Record record) {
        AccountXml account;
        SharedPreferences sharedPreferences = getSharedPreferences(SHARED_PREFERENCE_NEW_VOICEMAIL_COUNT, 0);
        int i = sharedPreferences.getInt(str, 0);
        int i2 = record != null ? record.newMessages : 0;
        if (i == i2 || str == null || (account = Instance.Registration.getAccount(str)) == null) {
            return;
        }
        getSoftphoneNotificationHandler().updateVoicemailNotification(account, record);
        SharedPreferences.Editor edit = sharedPreferences.edit();
        edit.putInt(str, i2);
        edit.apply();
    }

    public void cancelAllNotifications() {
        getSoftphoneNotificationHandler().cancelAllNotifications();
    }

    @Override
    public void onRegistrationStateChanged(String str, RegistrationState registrationState) {
        updateStatusNotification();
    }

    @Override
    public void onNetworkChangeDetected(Network network) {
        super.onNetworkChangeDetected(network);
        updateStatusNotification();
    }

    public void showAccountStatusNotification(String str, RegistrationState registrationState) {
        AccountXml account = Instance.Registration.getAccount(str);
        if (account == null) {
            return;
        }
        String string = registrationState != RegistrationState.None ? account.getString("title") : "";
        String registrationStateLabel = Utils.getRegistrationStateLabel(account, registrationState);
        if (!TextUtils.isEmpty(string)) {
            registrationStateLabel = AndroidUtil.getResources().getString(R.string.status_format, string, registrationStateLabel);
        }
        final Notification createStatusNotification = getSoftphoneNotificationHandler().createStatusNotification(this, registrationStateLabel, Utils.getRegistrationStateIcon(registrationState), -1, AccountUtil.isAnyAccountKeepAwake());
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                Instance.Notifications.update(createStatusNotification);
            }
        });
    }

    public void m781x9e195f29() {
        getSoftphoneNotificationHandler().showCallOnHoldNotification();
    }

    public void showCallOnHoldNotification() {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                SoftphoneApplication.this.m781x9e195f29();
            }
        });
    }

    @Override
    public void checkAccounts() {
        updateStatusNotification();
    }

    @Override
    public void onCertificateVerificationFailed(final String str, final String str2) {
        Context context = AndroidUtil.getContext();
        if (this.mCertificateAlertShown || !(context instanceof Activity)) {
            return;
        }
        this.mCertificateAlertShown = true;
        AlertDialog create = new AlertDialog.Builder(context).setTitle(R.string.certificate_invalid_title).setMessage(AndroidUtil.getResources().getString(R.string.certificate_invalid, str)).setNegativeButton(R.string.certificate_invalid_abort, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                SoftphoneApplication.this.m778xc5863636(dialogInterface, i);
            }
        }).setPositiveButton(R.string.trust, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                SoftphoneApplication.this.m779xff50d815(str, str2, dialogInterface, i);
            }
        }).create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public void m778xc5863636(DialogInterface dialogInterface, int i) {
        this.mCertificateAlertShown = false;
    }

    public void m779xff50d815(String str, String str2, DialogInterface dialogInterface, int i) {
        Instance.Network.Certificates.addException(str, str2);
        this.mCertificateAlertShown = false;
    }

    @Override
    public void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        LocaleUtil.apply(LocaleUtil.get());
        if (Instance.preferences != null) {
            Instance.Registration.loadValidatorsForAllAccounts();
        }
    }

    @Override
    public void onKeyChanged(Preferences.Key<?> key) {
        SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
        SoftphoneNotificationHandler softphoneNotificationHandler = getSoftphoneNotificationHandler();
        if (key.equals(instance.usePersistentNotification) || key.equals(instance.incomingCallsMode)) {
            String defaultAccountId = Instance.Registration.getDefaultAccountId();
            if (defaultAccountId != null) {
                onRegistrationStateChanged(defaultAccountId, Instance.Registration.getRegistrationState(defaultAccountId));
                return;
            }
            return;
        }
        if (Build.VERSION.SDK_INT >= 29 && (key.equals(instance.catchNewNativeOutgoingCall) || key.equals(instance.catchNewNativeOutgoingCallAction) || key.equals(instance.outgoingCallBehavior))) {
            SoftphoneGuiContext.instance().ensureOutgoingCallHandlingInValidState();
            return;
        }
        if (key.equals(instance.callIntegrationMode) || key.equals(instance.callIntegrationUserConfirmed) || key.equals(instance.writeToNativeHistory)) {
            SoftphoneGuiContext.instance().ensureTelephonyComponentsInValidState();
        } else if (key.equals(instance.notificationTone)) {
            softphoneNotificationHandler.updateNotificationAttributes();
        } else if (key.equals(instance.rebootStart)) {
            savePreference(TaskReceiver.BOOT_RECEIVER_PREFERENCES, TaskReceiver.REBOOT_START, instance.rebootStart.get().booleanValue());
        }
    }

    @Override
    public void onSettingsChanged() {
        ensureAliasesInValidState();
    }

    @Override
    protected void onContextCreated() {
        SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
        instance.register(this, instance.usePersistentNotification, instance.incomingCallsMode, instance.notificationTone, instance.callIntegrationMode, instance.callIntegrationUserConfirmed, instance.writeToNativeHistory, instance.rebootStart);
        if (Build.VERSION.SDK_INT >= 29) {
            instance.register(this, instance.catchNewNativeOutgoingCall, instance.catchNewNativeOutgoingCallAction, instance.outgoingCallBehavior);
        }
        instance.register(this, new Preferences.Key[0]);
    }

    public void updateStatusNotification() {
        String string;
        int i = R.drawable.account_status_none;
        if (Instance.preferences == null) {
            string = AndroidUtil.getResources().getString(R.string.app_ready);
        } else if (Instance.State.isTerminating()) {
            string = AndroidUtil.getResources().getString(R.string.exiting);
        } else {
            int accountCount = Instance.Registration.getAccountCount();
            int[] enabledAccountIndexes = Instance.Registration.getEnabledAccountIndexes();
            if (accountCount == 0) {
                string = AndroidUtil.getResources().getString(R.string.registration_state_no_account);
            } else if ((!AccountUtil.isIncomingCallsEnabled() && enabledAccountIndexes.length > 0) || enabledAccountIndexes.length == 0) {
                string = AndroidUtil.getResources().getString(R.string.app_ready);
            } else {
                String defaultAccountId = Instance.Registration.getDefaultAccountId();
                if (defaultAccountId == null) {
                    LOG.fail("No default account?");
                    return;
                } else {
                    showAccountStatusNotification(defaultAccountId, Instance.Registration.getRegistrationState(Instance.Registration.getAccountIndex(defaultAccountId)));
                    return;
                }
            }
        }
        final Notification createStatusNotification = getSoftphoneNotificationHandler().createStatusNotification(this, string, i, -1, false);
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                Instance.Notifications.update(createStatusNotification);
            }
        });
    }

    private void registerExitServiceStartCallback() {
        unregisterExitServiceStartCallback();
        this.mExitServiceStartCb = new AnonymousClass1();
        LifecycleTracker.getEventualInstance().onValue(new Consumer() {
            @Override
            public final void accept(Object obj) {
                SoftphoneApplication.this.m780x231513d6((LifecycleTracker) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    class AnonymousClass1 implements LifecycleListeners.OnActivityResumed {
        boolean tryingToStart;

        AnonymousClass1() {
        }

        @Override
        public void onActivityResumed(android.app.Activity activity) {
            if (this.tryingToStart) {
                return;
            }
            AndroidUtil.handler.postDelayed(new Runnable() {
                @Override
                public final void run() {
                    SoftphoneApplication.AnonymousClass1.this.m783x7ddaddcc();
                }
            }, 100L);
            this.tryingToStart = true;
        }

        public void m783x7ddaddcc() {
            if (SoftphoneApplication.this.maybeStartExitService()) {
                SoftphoneApplication.this.unregisterExitServiceStartCallback();
            }
            this.tryingToStart = false;
        }
    }

    public void m780x231513d6(LifecycleTracker lifecycleTracker) {
        lifecycleTracker.registerLifecycleListener(this.mExitServiceStartCb);
    }

    public boolean maybeStartExitService() {
        ActivityManager.RunningAppProcessInfo runningAppProcessInfo = new ActivityManager.RunningAppProcessInfo();
        ActivityManager.getMyMemoryState(runningAppProcessInfo);
        if (runningAppProcessInfo.importance != 100) {
            return false;
        }
        startService(new Intent(this, (Class<?>) ExitService.class));
        return true;
    }

    public void unregisterExitServiceStartCallback() {
        if (this.mExitServiceStartCb != null) {
            LifecycleTracker.getEventualInstance().onValue(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    SoftphoneApplication.this.m782x7dd6477c((LifecycleTracker) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }
    }

    public void m782x7dd6477c(LifecycleTracker lifecycleTracker) {
        lifecycleTracker.unregisterLifecycleListener(this.mExitServiceStartCb);
    }

    @Override
    public void updateNotificationChannel() {
        getSoftphoneNotificationHandler().updateNotificationAttributes();
    }

    private void savePreference(String str, String str2, boolean z) {
        getSharedPreferences(str, 0).edit().putBoolean(str2, z).apply();
    }

    private void ensureAliasesInValidState() {
        Util.enableComponent(ALIAS_MEDIA, MessageUtil.isMediaMessagingSupported());
        Util.enableComponent(Routes.ALIAS_ROUTE_CALLS, Instance.Registration.getEnabledAccountIndexes().length > 0);
    }

    protected SoftphoneNotificationHandler getSoftphoneNotificationHandler() {
        return (SoftphoneNotificationHandler) Application.getService(SoftphoneNotificationHandler.class);
    }

    @Override
    public void registerServices(ServiceManager<Application.Service> serviceManager) {
        super.registerServices(serviceManager);
        CommonNotificationHandler commonNotificationHandler = new CommonNotificationHandler();
        serviceManager.register(SoftphoneNotificationHandler.class, commonNotificationHandler);
        serviceManager.register(ChimeNotificationHandler.class, commonNotificationHandler);
        serviceManager.register(GuiCallHandler.class, new GuiCallHandler());
        serviceManager.register(MessageHandler.class, new MessageHandler());
        serviceManager.register(InCallOverlayManager.class, new InCallOverlayManager());
        serviceManager.register(RecordingPlayer.class, new RecordingPlayer());
        serviceManager.register(TogetherStateService.class, new TogetherStateServiceImpl());
        serviceManager.register(DeeplinkService.class, new DeeplinkServiceImpl());
        serviceManager.register(PhoneAccountService.class, new PhoneAccountServiceImpl());
        serviceManager.register(TrackingNative.class, new TrackingNative());
        if (NativeCallLogProvider.INSTANCE.isAvailable()) {
            serviceManager.register(NativeCallLogProvider.class, new NativeCallLogProvider());
        }
    }
}
