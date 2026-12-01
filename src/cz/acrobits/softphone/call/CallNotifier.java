package cz.acrobits.softphone.call;

import android.app.KeyguardManager;
import android.content.Context;
import android.os.Build;
import androidx.core.content.ContextCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Activity$$ExternalSyntheticLambda5;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.permission.AppOpsManagerUtil;
import cz.acrobits.libsoftphone.support.lifecycle.list.ActivityList;
import cz.acrobits.softphone.call.util.CallUtil;
import cz.acrobits.softphone.notification.NotificationType;
import cz.acrobits.softphone.notification.SoftphoneNotificationHandler;
import cz.acrobits.softphone.notification.impl.NotificationEmitter;
import cz.acrobits.softphone.overlay.BlankOverlayActivity;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.telecom.PhoneAccountService;
import cz.acrobits.util.Types;
import j$.util.Collection;
import j$.util.stream.Stream;
import java.util.Arrays;

public class CallNotifier {
    private static final Api23 API;
    private static final Log LOG = new Log(CallNotifier.class);
    private final SoftphoneNotificationHandler mNotificationHandler;

    /* JADX WARN: Multi-variable type inference failed */
    static {
        Api23 api28;
        Object[] objArr = 0;
        Object[] objArr2 = 0;
        if (Build.VERSION.SDK_INT >= 30) {
            api28 = new Api30();
        } else {
            api28 = Build.VERSION.SDK_INT >= 28 ? new Api28() : new Api23();
        }
        API = api28;
    }

    private static class Api23 {
        static final boolean $assertionsDisabled = false;

        public boolean shouldShowRingingCallNotification() {
            return false;
        }

        private Api23() {
        }

        public void onNewIncomingCall(Context context, CallEvent callEvent) {
            if (((PhoneAccountService) Application.getService(PhoneAccountService.class)).shouldUseSystemCallUI()) {
                CallNotifier.LOG.debug("Not showing app call UI, system call UI should appear automatically.");
            } else if (shouldShowCallScreen()) {
                CallActivity.startCallActivity(context);
            }
        }

        public void notifyCallState(CallEvent callEvent, Call.State state) {
            SoftphoneNotificationHandler softphoneNotificationHandler = (SoftphoneNotificationHandler) Application.getService(SoftphoneNotificationHandler.class);
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$data$Call$State[state.ordinal()];
            if (i == 1) {
                if (shouldShowRingingCallNotification()) {
                    softphoneNotificationHandler.showRingingCallNotification(callEvent);
                    return;
                } else {
                    softphoneNotificationHandler.showCallInProgressNotification(callEvent, state);
                    return;
                }
            }
            if (i == 2) {
                softphoneNotificationHandler.cancelNotificationType(NotificationType.CallIncoming);
                softphoneNotificationHandler.showCallInProgressNotification(callEvent, state);
            } else if (i == 3) {
                softphoneNotificationHandler.cancelNotificationType(NotificationType.CallIncoming);
                softphoneNotificationHandler.showCallAnsweredElseWhereNotification(callEvent);
            } else {
                if (state.isTerminal()) {
                    softphoneNotificationHandler.cancelNotificationType(NotificationType.CallInProgress);
                    softphoneNotificationHandler.cancelNotificationType(NotificationType.CallIncoming);
                    softphoneNotificationHandler.cancelNotificationType(NotificationType.CallIncomingAnsweredElsewhere);
                    return;
                }
                softphoneNotificationHandler.showCallInProgressNotification(callEvent, state);
            }
        }

        public boolean shouldShowCallScreen() {
            return !((PhoneAccountService) Application.getService(PhoneAccountService.class)).shouldUseSystemCallUI();
        }

        protected boolean isAppInBackground() {
            return Utils.isAppInBackground();
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$data$Call$State;

        static {
            int[] iArr = new int[Call.State.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$data$Call$State = iArr;
            try {
                iArr[Call.State.IncomingRinging.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Established.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingAnsweredElsewhere.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private static class Api28 extends Api23 {
        private Api28() {
            super();
        }

        @Override
        public boolean shouldShowCallScreen() {
            return super.shouldShowCallScreen() && (!isAppInBackground() || CallUtil.shouldShowCallScreen());
        }

        @Override
        public boolean shouldShowRingingCallNotification() {
            return (!isAppInBackground() || ((PhoneAccountService) Application.getService(PhoneAccountService.class)).shouldUseSystemCallUI() || shouldShowCallScreen()) ? false : true;
        }
    }

    private static class Api30 extends Api28 {
        private Api30() {
            super();
        }

        @Override
        public void onNewIncomingCall(Context context, CallEvent callEvent) {
            if (AndroidUtil.isSystemManagedCallIntegrationEnabled() || (AndroidUtil.isCallIntegrationEnabled() && AppOpsManagerUtil.checkOpNoThrow(context, "android:record_audio") != AppOpsManagerUtil.OpMode.Allowed && !((KeyguardManager) ContextCompat.getSystemService(context, KeyguardManager.class)).isKeyguardLocked())) {
                BlankOverlayActivity.start(context);
            }
            super.onNewIncomingCall(context, callEvent);
        }

        @Override
        public boolean isAppInBackground() {
            if (super.isAppInBackground()) {
                return true;
            }
            ActivityList activityList = Activity.getActivityList().get();
            return Stream.CC.concat(Collection.EL.stream(activityList.getActive()), Collection.EL.stream(activityList.getInactive())).allMatch(new Activity$$ExternalSyntheticLambda5(BlankOverlayActivity.class));
        }
    }

    public CallNotifier(SoftphoneNotificationHandler softphoneNotificationHandler) {
        this.mNotificationHandler = softphoneNotificationHandler;
    }

    public void onNewCall(CallEvent callEvent) {
        int direction = callEvent.getDirection();
        if (direction != 1) {
            if (direction != 2) {
                return;
            }
            CallActivity.startCallActivity(Application.instance());
        } else if (Types.toBool(callEvent.transients.get((Object) "notifyUser"), true)) {
            API.onNewIncomingCall(Application.instance(), callEvent);
        }
    }

    public void notifyMissedCalls(CallEvent[] callEventArr) {
        this.mNotificationHandler.showMissedCallsNotification(AndroidUtil.getContext(), Arrays.asList(callEventArr));
    }

    public void notifyCallState(CallEvent callEvent, Call.State state) {
        API.notifyCallState(callEvent, state);
    }

    public void cancelNotification(NotificationEmitter.Type type) {
        this.mNotificationHandler.cancelNotificationType(type);
    }
}
