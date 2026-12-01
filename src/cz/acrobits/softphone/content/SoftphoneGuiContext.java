package cz.acrobits.softphone.content;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.widget.Toast;
import com.android.billingclient.api.Purchase;
import cz.acrobits.actionbutton.ActionButtonStorage;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Handle;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.content.GuiContext;
import cz.acrobits.content.NativeGuiAndroidSoftphoneAppInterface;
import cz.acrobits.content.UrlCommandProcessorJavaAppInterface;
import cz.acrobits.forms.activity.AccountActivity;
import cz.acrobits.iab.IabManager;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.account.AccountType;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.callback.ConfigCallback;
import cz.acrobits.libsoftphone.data.BackupItem;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.internal.OEMUtil;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;
import cz.acrobits.softphone.app.HomeActivity;
import cz.acrobits.softphone.app.SoftphoneApplication;
import cz.acrobits.softphone.call.CallRedirectionServiceImp;
import cz.acrobits.softphone.call.NativeCallLogProvider;
import cz.acrobits.softphone.contact.GoogleContactSourceAppInterface_Android;
import cz.acrobits.softphone.contact.Office365AppInterface_Android;
import cz.acrobits.softphone.content.receiver.IncomingGsmCallReceiver;
import cz.acrobits.softphone.quickdial.QuickDialStorage;
import cz.acrobits.softphone.quickdial.QuickDialUtil;
import cz.acrobits.softphone.sso.TokenChangeCallback;
import cz.acrobits.softphone.tracking.firebase.FirebaseTracking;
import cz.acrobits.telecom.PhoneAccountService;
import cz.acrobits.theme.ThemeUtil;
import cz.acrobits.util.AccountUtil;
import cz.acrobits.util.Util;
import cz.acrobits.wizard.WelcomeWizardActivity;
import j$.util.function.Consumer;
import java.io.File;
import java.util.HashMap;

public class SoftphoneGuiContext extends GuiContext {
    private static final Log LOG = new Log(SoftphoneGuiContext.class);
    private static final int MAX_IAB_CHECK_FAILURES = 2;
    private static final int MIN_IAB_CHECK_FAILURE_TIME = 43200000;
    private final Api23 API;
    private ActionButtonStorage mActionButtonStorage;
    private QuickDialStorage mQuickDialStorage;
    public final Preferences.Key<Boolean> botherUserAboutDndAccess = new Preferences.Key<>("botherUserAboutDndAccess");
    public final Preferences.Key<Boolean> noFlags = new Preferences.Key<>("noFlags");
    public final Preferences.Key<String> showSmsTab = new Preferences.Key<>("showSmsTab");
    public final Preferences.Key<Boolean> confirmExit = new Preferences.Key<>("confirmExit");
    public final Preferences.Key<String> contactListDialActions = new Preferences.Key<>("contactListDialActions");
    public final Preferences.Key<String> contactDetailDialActions = new Preferences.Key<>("contactDetailDialActions");
    public final Preferences.Key<String> contactListDialActionsSmart = new Preferences.Key<>("contactListDialActionsSmart");
    public final Preferences.Key<String> contactDetailDialActionsSmart = new Preferences.Key<>("contactDetailDialActionsSmart");
    public final Preferences.Key<String> userTabOrder = new Preferences.Key<>("userTabOrder");
    public final Preferences.Key<String> tabOrder = new Preferences.Key<>("tabOrder");
    public final Preferences.Key<String> initialTab = new Preferences.Key<>("initialTab");
    public final Preferences.Key<Boolean> injectAppContacts = new Preferences.Key<>("injectAppContacts");
    public final Preferences.Key<String> customTabUrl = new Preferences.Key<>("customTabUrl");
    public final Preferences.Key<Boolean> incomingCallFullscreen = new Preferences.Key<>("incomingCallFullscreen");
    public final Preferences.ROKey<Boolean> isBusiness = new Preferences.ROKey<>("isBusiness");
    public final Preferences.Key<Boolean> recordAllCalls = new Preferences.Key<>("recordAllCalls");
    public final Preferences.Key<Boolean> adhocForwarding = new Preferences.Key<>("adhocForwarding");
    public final Preferences.Key<Boolean> voiceMailButtonAlwaysVisible = new Preferences.Key<>("vmButtonAlwaysVisible");
    public final Preferences.Key<Boolean> usePersistentNotification = new Preferences.Key<>("usePersistentNotification");
    public final Preferences.Key<Boolean> writeToNativeHistory = new Preferences.Key<>("writeToNativeHistory");
    public final Preferences.Key<Integer> iabCheckFailures = new Preferences.Key<>("iabCheckFailures");
    public final Preferences.Key<Integer> lastUsedQDMode = new Preferences.Key<>("lastUsedQDMode");
    public final Preferences.ROKey<String> quickdialEditMode = new Preferences.ROKey<>("quickdialMode");
    public final Preferences.Key<Long> firstIabCheckFailureTime = new Preferences.Key<>("firstIabCheckFailureTime");
    public final Preferences.Key<Boolean> immediateDnd = new Preferences.Key<>("immediateDnd");
    public final Preferences.ROKey<Boolean> showImmediateDnd = new Preferences.ROKey<>("showImmediateDnd");
    public final Preferences.Key<Boolean> showAccountTitleInHistory = new Preferences.Key<>("showAccountTitleInHistory");
    public final Preferences.ROKey<Boolean> externalBrowserTab = new Preferences.ROKey<>("externalBrowserTab");
    public final Preferences.Key<String> sipCallInterruptionBehavior = new Preferences.Key<>("sipCallInterruptionBehavior");
    public final Preferences.Key<String> invitationMode = new Preferences.Key<>("invitationMode");
    public final Preferences.Key<String> quickdialTabUrl = new Preferences.Key<>("quickdialTabUrl");
    public final Preferences.Key<String> historyTabUrl = new Preferences.Key<>("historyTabUrl");
    public final Preferences.Key<String> contactsTabUrl = new Preferences.Key<>("contactsTabUrl");
    public final Preferences.ROKey<String> lastKnownSsoToken = new Preferences.ROKey<>("lastKnownSsoToken");
    public final Preferences.Key<Boolean> sendDtmfCodesFromMainKeypad = new Preferences.Key<>("dtmfFromMainKeypad");
    public final Preferences.Key<Boolean> showCallthroughError = new Preferences.Key<>("showCallthroughError");
    public final Preferences.Key<Boolean> showBlfStatusText = new Preferences.Key<>("showBlfStatusText");
    public final Preferences.Key<Boolean> showTabTitles = new Preferences.Key<>("showTabTitles");
    public final Preferences.ROKey<Boolean> showBalance = new Preferences.ROKey<>("showBalance");
    public final Preferences.Key<Boolean> migrateLegacyQuickdial = new Preferences.Key<>("migrateLegacyQuickdial");
    public final Preferences.Key<Boolean> callIntegrationInWizard = new Preferences.Key<>("callIntegrationInWizard");
    public final Preferences.Key<Boolean> callIntegrationUserConfirmed = new Preferences.Key<>("callIntegrationUserConfirmed");
    public final Preferences.Key<String> callIntegrationMode = new Preferences.Key<>("callIntegrationMode");
    public final Preferences.Key<Integer> mmmsgImageResolution = new Preferences.Key<>("mmmsgImageResolution");
    public final Preferences.Key<Integer> mmmsgMaxImageSizeInKilobytes = new Preferences.Key<>("mmmsgMaxImageSizeInKilobytes");
    public final Preferences.Key<Boolean> collectDiagnosticData = new Preferences.Key<>("collectDiagnosticData");
    public final Preferences.Key<Boolean> collectCrashLogs = new Preferences.Key<>("collectCrashLogs");
    public final Preferences.ROKey<String> conferencingUIHost = new Preferences.ROKey<>("conferencingUIHost");
    public final Preferences.ROKey<String> conferencingManagementHost = new Preferences.ROKey<>("conferencingManagementHost");
    public final Preferences.Key<Boolean> conferencingEnabled = new Preferences.Key<>(AccountUtil.CONFERENCING_ENABLED);
    public final Preferences.Key<String> conferencingType = new Preferences.Key<>("conferencingType");
    public final Preferences.Key<String> conferencingRegion = new Preferences.Key<>("conferencingRegion");
    public final Preferences.ROKey<String> linkupMessagingUIHost = new Preferences.ROKey<>("linkupMessagingUIHost");
    public final Preferences.Key<Boolean> linkupMessagingEnabled = new Preferences.Key<>(AccountUtil.LINKUP_MESSAGING_ENABLED);
    public final Preferences.ROKey<String> callLogSources = new Preferences.ROKey<>("callLogSources");
    public final Preferences.Key<Boolean> holdOnAddCall = new Preferences.Key<>("holdOnAddCall");

    @JNI
    public static String getLibraryVersion() {
        return "6.4.26";
    }

    @JNI
    public native Handle addSsoTokenChangeCallback(TokenChangeCallback tokenChangeCallback);

    @JNI
    public native void decryptConfigurations(String str, ConfigCallback configCallback);

    @JNI
    public native void encryptConfigurations(String str, File file, BackupItem[] backupItemArr, ConfigCallback configCallback);

    @JNI
    public native String generateFileId();

    public native boolean handleUrlCommand(String str);

    @JNI
    public native boolean isSsoTokenExpired();

    @JNI
    public native void onIabCheckResult(boolean z);

    @JNI
    public native boolean processUrl(String str, boolean z);

    @JNI
    protected void reloadTheme() {
    }

    @JNI
    public native void requestSsoToken();

    @JNI
    public native void resetOutgoingCallHandling();

    @JNI
    public native boolean restoreDecryptedConfigurations();

    @JNI
    public native void setRestoreFilePath(String str);

    public class Api23 {
        public Api23() {
        }

        public boolean shouldEnableIncomingGsmCallReceiver() {
            return !SoftphoneGuiContext.this.callIntegrationMode.get().equals("managed");
        }

        public void ensureTelephonyComponentsInValidState() {
            SoftphoneGuiContext.this.ensureCallIntegrationInValidState();
            SoftphoneGuiContext.this.ensureIncomingGsmCallHandlingInValidState();
            SoftphoneGuiContext.this.ensureNativeCallLoggingInValidState();
        }
    }

    public class Api28 extends Api23 {
        public Api28() {
            super();
        }

        @Override
        public boolean shouldEnableIncomingGsmCallReceiver() {
            return SoftphoneGuiContext.this.callIntegrationMode.get().equals("off");
        }
    }

    public class Api29 extends Api28 {
        public Api29() {
            super();
        }

        @Override
        public void ensureTelephonyComponentsInValidState() {
            super.ensureTelephonyComponentsInValidState();
            SoftphoneGuiContext.this.ensureOutgoingCallHandlingInValidState();
        }
    }

    @JNI
    public SoftphoneGuiContext() {
        Api23 api28;
        if (Build.VERSION.SDK_INT >= 29) {
            api28 = new Api29();
        } else {
            api28 = Build.VERSION.SDK_INT >= 28 ? new Api28() : new Api23();
        }
        this.API = api28;
    }

    public static SoftphoneGuiContext instance() {
        return (SoftphoneGuiContext) instance(SoftphoneGuiContext.class);
    }

    @Override
    public void onInitialized() {
        super.onInitialized();
        ensureTelephonyComponentsInValidState();
        this.mQuickDialStorage = new QuickDialStorage();
        QuickDialUtil.migrate();
        this.mActionButtonStorage = new ActionButtonStorage();
    }

    @Override
    @JNI
    public NativeGuiAndroidSoftphoneAppInterface createSoftphoneAppInterface() {
        return new NativeSoftphoneGuiAndroidSoftphoneAppInterface();
    }

    @Override
    @JNI
    public UrlCommandProcessorJavaAppInterface createUrlCommandProcessorJavaAppInterface() {
        return new SoftphoneUrlCommandProcessorJavaAppInterface();
    }

    @JNI
    public Office365AppInterface_Android createOffice365ContactSourceAppInterface() {
        return new Office365AppInterface_Android();
    }

    @JNI
    public GoogleContactSourceAppInterface_Android createGoogleContactSourceAppInterface() {
        return new GoogleContactSourceAppInterface_Android();
    }

    public boolean installTheme(String str, File file) {
        return ThemeUtil.extract(file);
    }

    public void applyTheme(String str) {
        ThemeUtil.apply();
    }

    @Override
    @JNI
    protected void overrideDefaults() {
        super.overrideDefaults();
        this.noFlags.overrideDefault(false);
    }

    @Override
    public void onSettingsChanged() {
        super.onSettingsChanged();
        sanitizeEchoSuppresion();
        updateRejectEverywherePhrasePrefKey();
    }

    private void updateRejectEverywherePhrasePrefKey() {
        if (this.rejectEverywhereCode.hasChanged()) {
            this.rejectEverywherePhrase.set(this.rejectEverywhereCode.get().equals("603") ? "Decline" : "Busy Here");
        }
    }

    private Uri addCallerIsSyncAdapterParameter(Uri uri) {
        return uri.buildUpon().appendQueryParameter("caller_is_syncadapter", "true").build();
    }

    private void sanitizeEchoSuppresion() {
        int intValue = this.samplingRateOverride.get().intValue();
        if (this.samplingRateOverride.hasChanged()) {
            if (intValue == 8000 || intValue == 16000) {
                return;
            }
            LOG.warning("Sampling rate override is %d, disabling echo suppresion", Integer.valueOf(intValue));
            this.echoSuppression.set(false);
            return;
        }
        if (!this.echoSuppression.hasChanged() || !this.echoSuppression.get().booleanValue() || intValue == 8000 || intValue == 16000) {
            return;
        }
        LOG.warning("Echo suppresion enabled, trying to reset samplingRateOverride to compatible value");
        this.samplingRateOverride.reset();
    }

    public void ensureApplicationHasManagedAccount() {
        try {
            ((PhoneAccountService) Application.getService(PhoneAccountService.class)).changePhoneAccountMode(PhoneAccountService.PhoneAccountMode.SystemManaged);
        } catch (PhoneAccountService.PhoneAccountException e) {
            LOG.warning(e);
        }
    }

    public void ensureTelephonyComponentsInValidState() {
        if (isInitialized()) {
            this.API.ensureTelephonyComponentsInValidState();
        }
    }

    public void ensureOutgoingCallHandlingInValidState() {
        CallRedirectionServiceImp.updatePreferences();
    }

    public void ensureCallIntegrationInValidState() {
        if (!this.callIntegrationMode.get().equals("off")) {
            int considerCISupport = OEMUtil.considerCISupport();
            if (considerCISupport != 1) {
                if (considerCISupport == 2 && !this.callIntegrationUserConfirmed.get().booleanValue()) {
                    this.callIntegrationMode.set("off");
                }
            } else {
                this.callIntegrationMode.set("off");
            }
        }
        ((PhoneAccountService) Application.getService(PhoneAccountService.class)).trySync();
    }

    public void ensureNativeCallLoggingInValidState() {
        if (NativeCallLogProvider.INSTANCE.isAvailable()) {
            ((NativeCallLogProvider) SoftphoneApplication.getService(NativeCallLogProvider.class)).setActive(instance().writeToNativeHistory.get().booleanValue() && !AndroidUtil.isSystemManagedCallIntegrationEnabled());
        }
    }

    public void ensureIncomingGsmCallHandlingInValidState() {
        Util.enableComponent(IncomingGsmCallReceiver.class, this.API.shouldEnableIncomingGsmCallReceiver());
    }

    @JNI
    public void checkIab() {
        if (IabManager.getAddonsAvailableForPurchase().isEmpty()) {
            onIabCheckResult(true);
        } else {
            IabManager.getInstance().init(AndroidUtil.getContext(), new IabManager.IabSetupListener() {
                @Override
                public void showProgressDialog(boolean z) {
                }

                @Override
                public void onSetupFinished(boolean z) {
                    if (z) {
                        IabManager.getInstance().queryPurchases(new IabManager.IabPurchaseQueryListener() {
                            @Override
                            public void showProgressDialog(boolean z2) {
                            }

                            @Override
                            public void purchasesLoaded(HashMap<String, Purchase> hashMap) {
                                IabManager.getInstance().dispose();
                                SoftphoneGuiContext.this.onIabCheckResult(true);
                                SoftphoneGuiContext.this.iabCheckFailures.reset();
                                SoftphoneGuiContext.this.firstIabCheckFailureTime.reset();
                            }

                            @Override
                            public void onPurchaseQueryFailed() {
                                IabManager.getInstance().dispose();
                                SoftphoneGuiContext.this.onIabCheckFailed();
                            }
                        });
                    } else {
                        SoftphoneGuiContext.this.onIabCheckFailed();
                    }
                }
            });
        }
    }

    public void onIabCheckFailed() {
        int intValue = this.iabCheckFailures.get().intValue();
        if (intValue > 0) {
            if ((System.currentTimeMillis() - this.firstIabCheckFailureTime.get().longValue() >= 43200000) && intValue >= 2) {
                this.iabCheckFailures.reset();
                this.firstIabCheckFailureTime.reset();
            } else {
                this.iabCheckFailures.set(Integer.valueOf(intValue + 1));
            }
        } else {
            this.firstIabCheckFailureTime.set(Long.valueOf(System.currentTimeMillis()));
            this.iabCheckFailures.set(1);
        }
        onIabCheckResult(false);
    }

    public QuickDialStorage getQuickDialStorage() {
        return this.mQuickDialStorage;
    }

    public ActionButtonStorage getActionButtonStorage() {
        return this.mActionButtonStorage;
    }

    public void reportError(String str, String str2) {
        Context context = AndroidUtil.getContext();
        if (context instanceof Activity) {
            try {
                ReportErrorDialog reportErrorDialog = new ReportErrorDialog();
                reportErrorDialog.setDialogInfo(3, str, str2);
                reportErrorDialog.show(((Activity) context).getSupportFragmentManager(), "ReportErrorDialog");
            } catch (Exception unused) {
                Toast.makeText(context, str2, 1).show();
            }
        }
    }

    @Override
    public void logException(final Throwable th) {
        super.logException(th);
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                new FirebaseTracking().recordException(th);
            }
        });
    }

    @Override
    @JNI
    public void editAccount(String str) {
        AccountXml account = Instance.Registration.getAccount(str);
        if (account != null) {
            Context context = AndroidUtil.getContext();
            int i = 1;
            if (account.isImportPending()) {
                i = 0;
                HomeActivity.setNewAccountShown();
            }
            final Intent accountActivityIntent = AccountActivity.getAccountActivityIntent(context, str, i);
            accountActivityIntent.addFlags(268435456);
            if (!WelcomeWizardActivity.isWizardDone()) {
                Activity.awaitActive(WelcomeWizardActivity.class, new Consumer() {
                    @Override
                    public final void accept(Object obj) {
                        SoftphoneGuiContext.lambda$editAccount$2(accountActivityIntent, (WelcomeWizardActivity) obj);
                    }

                    @Override
                    public Consumer andThen(Consumer consumer) {
                        return Consumer.CC.$default$andThen(this, consumer);
                    }
                });
            } else {
                context.startActivity(accountActivityIntent);
            }
        }
    }

    static void lambda$editAccount$2(final Intent intent, WelcomeWizardActivity welcomeWizardActivity) {
        if (!welcomeWizardActivity.isFinishPending()) {
            welcomeWizardActivity.startActivity(intent);
        } else {
            Activity.awaitActive(HomeActivity.class, new Consumer() {
                @Override
                public final void accept(Object obj) {
                    ((HomeActivity) obj).startActivity(intent);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }
    }

    public Intent getAccountSettingsIntent(AccountXml accountXml) {
        if (accountXml.getType() == AccountType.SIP) {
            return AccountActivity.getAccountActivityIntent(AndroidUtil.getContext(), accountXml.getId(), 3);
        }
        return null;
    }

    @Override
    @JNI
    protected int canAcceptIncomingEvent(Event event) {
        return (!AndroidUtil.isCallIntegrationEnabled() && TelecomUtil.hasActiveCall() && this.sipCallInterruptionBehavior.get().equals("reject")) ? 1 : 0;
    }
}
