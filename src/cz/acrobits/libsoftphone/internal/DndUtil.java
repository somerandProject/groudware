package cz.acrobits.libsoftphone.internal;

import android.app.NotificationManager;
import android.content.Intent;
import android.os.Build;
import android.provider.Settings;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.event.Timestamp;
import cz.acrobits.libsoftphone.event.history.CallEventQuery;
import cz.acrobits.libsoftphone.event.history.EventPaging;
import j$.time.Duration;
import j$.util.DateRetargetClass;
import java.util.Objects;

public class DndUtil {
    private static final Api21 API;
    private static final Log LOG = new Log(DndUtil.class);

    /* JADX WARN: Multi-variable type inference failed */
    static {
        Api21 api23;
        Object[] objArr = 0;
        Object[] objArr2 = 0;
        if (Build.VERSION.SDK_INT >= 28) {
            api23 = new Api28();
        } else {
            api23 = Build.VERSION.SDK_INT >= 23 ? new Api23() : new Api21();
        }
        API = api23;
    }

    private static class Api21 {
        public boolean canRequestDndAccess() {
            return false;
        }

        public boolean hasDndAccess() {
            return true;
        }

        public boolean isPriorityCall(CallEvent callEvent) {
            return false;
        }

        public void requestDndAccess() {
        }

        private Api21() {
        }

        public boolean canCheckPriorityNumberCalling() {
            return hasDndAccess();
        }

        public boolean isDndOn() {
            try {
                int i = Settings.Global.getInt(AndroidUtil.getContext().getContentResolver(), "zen_mode");
                return i == 1 || i == 2 || i == 3;
            } catch (Settings.SettingNotFoundException e) {
                e.printStackTrace();
                return false;
            }
        }
    }

    private static class Api23 extends Api21 {
        static final boolean $assertionsDisabled = false;

        private Api23() {
            super();
        }

        @Override
        public boolean isDndOn() {
            int currentInterruptionFilter = ((NotificationManager) AndroidUtil.getContext().getSystemService(NotificationManager.class)).getCurrentInterruptionFilter();
            return currentInterruptionFilter == 2 || currentInterruptionFilter == 3 || currentInterruptionFilter == 4;
        }

        @Override
        public boolean isPriorityCall(CallEvent callEvent) {
            if (!canCheckPriorityNumberCalling()) {
                DndUtil.LOG.info("Missing permission to check priority call");
                return false;
            }
            NotificationManager notificationManager = (NotificationManager) AndroidUtil.getContext().getSystemService(NotificationManager.class);
            if (notificationManager.getCurrentInterruptionFilter() != 2) {
                return false;
            }
            NotificationManager.Policy notificationPolicy = notificationManager.getNotificationPolicy();
            if ((notificationPolicy.priorityCategories & 16) != 0 && callEvent != null && DndUtil.isRepeatCaller(callEvent)) {
                return true;
            }
            if ((notificationPolicy.priorityCategories & 8) != 0) {
                int i = notificationPolicy.priorityCallSenders;
                if (i == 0) {
                    return true;
                }
                if (i == 1) {
                    return ContactsUtil.isInContacts(callEvent);
                }
                if (i == 2) {
                    return ContactsUtil.isFavouriteContact(callEvent);
                }
            }
            return false;
        }

        @Override
        public boolean hasDndAccess() {
            return ((NotificationManager) AndroidUtil.getContext().getSystemService(NotificationManager.class)).isNotificationPolicyAccessGranted();
        }

        @Override
        public boolean canRequestDndAccess() {
            return new Intent("android.settings.NOTIFICATION_POLICY_ACCESS_SETTINGS").resolveActivity(AndroidUtil.getContext().getPackageManager()) != null;
        }

        @Override
        public void requestDndAccess() {
            if (AndroidUtil.hasContext() && canRequestDndAccess()) {
                AndroidUtil.getContext().startActivity(new Intent("android.settings.NOTIFICATION_POLICY_ACCESS_SETTINGS"));
            }
        }
    }

    private static class Api28 extends Api23 {
        @Override
        public boolean canCheckPriorityNumberCalling() {
            return true;
        }

        private Api28() {
            super();
        }
    }

    public static boolean isDndOn() {
        return API.isDndOn();
    }

    private static boolean isPriorityCall(CallEvent callEvent) {
        return API.isPriorityCall(callEvent);
    }

    public static boolean hasDndAccess() {
        return API.hasDndAccess();
    }

    public static boolean canRequestDndAccess() {
        return API.canRequestDndAccess();
    }

    public static void requestDndAccess() {
        API.requestDndAccess();
    }

    public static boolean isPriorityNumberCalling() {
        return isPriorityCall(AndroidUtil.getCurrentIncomingCallEvent());
    }

    public static boolean isRepeatCaller(CallEvent callEvent) {
        if (callEvent.getDirection() != 1 || callEvent.getRemoteUserCount() == 0) {
            return false;
        }
        RemoteUser remoteUser = callEvent.getRemoteUser();
        Objects.requireNonNull(remoteUser);
        String transportUri = remoteUser.getTransportUri();
        Timestamp fromMilliseconds = Timestamp.fromMilliseconds(DateRetargetClass.toInstant(callEvent.getTimestamp().toDate()).minus(Duration.ofMinutes(15L)).toEpochMilli());
        CallEventQuery callEventQuery = new CallEventQuery();
        callEventQuery.directionMask = 1;
        callEventQuery.remoteUserPattern = transportUri;
        callEventQuery.olderThan = callEvent.getTimestamp();
        callEventQuery.newerThan = fromMilliseconds;
        EventPaging eventPaging = new EventPaging();
        eventPaging.limit = 1;
        return Instance.Events.fetch(callEventQuery, eventPaging).totalCount > 0;
    }
}
