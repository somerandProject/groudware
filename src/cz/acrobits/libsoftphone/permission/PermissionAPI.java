package cz.acrobits.libsoftphone.permission;

import android.app.Activity;
import android.app.AppOpsManager;
import android.app.NotificationManager;
import android.content.Context;
import android.os.Build;
import android.telecom.TelecomManager;
import androidx.core.app.ActivityCompat;
import androidx.core.content.ContextCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteManagerApi31Impl$$ExternalSyntheticBackport2;
import cz.acrobits.libsoftphone.permission.Permission;
import j$.util.Collection;
import j$.util.function.Predicate;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

final class PermissionAPI {
    private static final Api21 API;
    private static final Log LOG;
    private static final HashMap<String, ArrayList<OnPermissionDenied>> sOnDenied;

    PermissionAPI() {
    }

    static {
        Api21 api23;
        if (Build.VERSION.SDK_INT >= 33) {
            api23 = new Api33();
        } else if (Build.VERSION.SDK_INT >= 30) {
            api23 = new Api30();
        } else {
            api23 = Build.VERSION.SDK_INT >= 23 ? new Api23() : new Api21();
        }
        API = api23;
        Log log = new Log(PermissionAPI.class);
        LOG = log;
        sOnDenied = new HashMap<>();
        log.info("Using permission API %s", api23.getClass().getSimpleName());
    }

    public static class Api21 {
        public boolean isOneTimePermission(String str) {
            return false;
        }

        public boolean shouldShowRationale(String str, Activity activity) {
            return false;
        }

        public boolean check(String str) {
            return ContextCompat.checkSelfPermission(AndroidUtil.getContext(), str) == 0;
        }

        public void request(String str, OnSinglePermissionResult onSinglePermissionResult) {
            Permission.Status status = AndroidUtil.checkPermission(str) ? Permission.Status.Granted : Permission.Status.DeniedPermanently;
            if (onSinglePermissionResult != null) {
                onSinglePermissionResult.onPermission(status);
            }
        }

        public void onRequestPermissionResult(int i, String[] strArr, int[] iArr) {
            PermissionAPI.LOG.bug("Unexpected asynchronous result for permission %s", Arrays.toString(strArr));
        }
    }

    public static class Api23 extends Api21 {
        static boolean sRequestScheduled = false;
        static HashSet<String> sPermissionsToRequest = new HashSet<>();
        static int REQUEST_CODE = 0;
        static HashMap<String, ArrayList<OnSinglePermissionResult>> sPermissionCallbacks = new HashMap<>();

        public void handleResult(String str, int i) {
            Permission.Status status;
            Context context = AndroidUtil.getContext();
            if (!(context instanceof Activity)) {
                PermissionAPI.LOG.bug("Can't handle permission result without activity");
                return;
            }
            Activity activity = (Activity) context;
            if (i == 0) {
                status = Permission.Status.Granted;
            } else if (isOneTimePermission(str) || Permission.CC.shouldShowPermissionRationale(str, activity)) {
                status = Permission.Status.DeniedForNow;
            } else {
                status = Permission.Status.DeniedPermanently;
            }
            if (status != Permission.Status.Granted) {
                Log log = PermissionAPI.LOG;
                Object[] objArr = new Object[2];
                objArr[0] = status == Permission.Status.DeniedPermanently ? " permanently" : "";
                objArr[1] = str;
                log.warning("Permission %s denied%s", objArr);
            }
            invokeCallbacks(str, status);
            sPermissionCallbacks.remove(str);
        }

        @Override
        public void onRequestPermissionResult(int i, String[] strArr, int[] iArr) {
            for (int i2 = 0; i2 < strArr.length; i2++) {
                handleResult(strArr[i2], iArr[i2]);
            }
            if (!sPermissionsToRequest.isEmpty()) {
                AndroidUtil.handler.post(new PermissionAPI$Api23$$ExternalSyntheticLambda0(this));
            } else {
                sRequestScheduled = false;
            }
        }

        @Override
        public void request(String str, OnSinglePermissionResult onSinglePermissionResult) {
            if (Permission.CC.check(str)) {
                if (onSinglePermissionResult != null) {
                    onSinglePermissionResult.onPermission(Permission.Status.Granted);
                    return;
                }
                return;
            }
            ArrayList<OnSinglePermissionResult> arrayList = sPermissionCallbacks.get(str);
            if (arrayList == null) {
                arrayList = new ArrayList<>();
                sPermissionCallbacks.put(str, arrayList);
            }
            if (onSinglePermissionResult != null) {
                arrayList.add(onSinglePermissionResult);
            }
            sPermissionsToRequest.add(str);
            if (sRequestScheduled) {
                return;
            }
            sRequestScheduled = true;
            AndroidUtil.handler.postDelayed(new PermissionAPI$Api23$$ExternalSyntheticLambda0(this), 400L);
        }

        public void requestPermissions() {
            Context context = AndroidUtil.getContext();
            if (!(context instanceof Activity)) {
                PermissionAPI.LOG.warning("Activity context required to process permission request. Request ignored.");
                return;
            }
            sRequestScheduled = false;
            Activity activity = (Activity) context;
            ArrayList arrayList = new ArrayList();
            ArrayList arrayList2 = new ArrayList();
            Iterator<String> it = sPermissionsToRequest.iterator();
            while (it.hasNext()) {
                String next = it.next();
                if (Permission.CC.check(next)) {
                    arrayList2.add(next);
                } else {
                    arrayList.add(next);
                }
            }
            sPermissionsToRequest.clear();
            Iterator it2 = arrayList2.iterator();
            while (it2.hasNext()) {
                String str = (String) it2.next();
                invokeCallbacks(str, Permission.Status.Granted);
                sPermissionCallbacks.remove(str);
            }
            if (!arrayList.isEmpty()) {
                ActivityCompat.requestPermissions(activity, (String[]) arrayList.toArray(new String[arrayList.size()]), REQUEST_CODE);
                REQUEST_CODE++;
            } else {
                sRequestScheduled = false;
            }
        }

        @Override
        public boolean shouldShowRationale(String str, Activity activity) {
            return activity.shouldShowRequestPermissionRationale(str);
        }

        private void invokeCallbacks(String str, Permission.Status status) {
            ArrayList<OnSinglePermissionResult> arrayList = sPermissionCallbacks.get(str);
            if (arrayList != null) {
                Iterator<OnSinglePermissionResult> it = arrayList.iterator();
                while (it.hasNext()) {
                    it.next().onPermission(status);
                }
            }
            if (status.isGranted()) {
                return;
            }
            PermissionAPI.notifyDenied(str);
        }
    }

    public static class Api30 extends Api23 {
        private static final Map<String, String> checkFailurePermissions;

        static {
            HashMap hashMap = new HashMap();
            checkFailurePermissions = hashMap;
            hashMap.put("android.permission.READ_PHONE_STATE", "android:read_phone_state");
        }

        @Override
        public boolean check(String str) {
            if (Build.VERSION.SDK_INT == 30) {
                Map<String, String> map = checkFailurePermissions;
                if (map.containsKey(str)) {
                    try {
                        return checkWithAppOps(map.get(str));
                    } catch (IllegalStateException e) {
                        PermissionAPI.LOG.error("Failed to confirm app ops permission for : %s due to %s", str, e.getMessage());
                        return testPermission(str);
                    }
                }
            }
            return super.check(str);
        }

        private boolean checkWithAppOps(String str) throws IllegalStateException {
            AppOpsManager appOpsManager = (AppOpsManager) AndroidUtil.getSystemService(AppOpsManager.class);
            if (appOpsManager != null) {
                return appOpsManager.unsafeCheckOpNoThrow(str, AndroidUtil.getApplicationUid(), AndroidUtil.getApplicationId()) == 0;
            }
            throw new IllegalStateException("Missing app ops manager.");
        }

        private boolean testPermission(String str) {
            boolean z;
            if (!super.check(str)) {
                return false;
            }
            str.hashCode();
            if (str.equals("android.permission.READ_PHONE_STATE")) {
                try {
                    TelecomManager telecomManager = AndroidUtil.getTelecomManager();
                    Objects.requireNonNull(telecomManager);
                    TelecomManager telecomManager2 = telecomManager;
                    telecomManager.getSelfManagedPhoneAccounts();
                } catch (NullPointerException | SecurityException unused) {
                    z = false;
                }
            }
            z = true;
            if (!z) {
                PermissionAPI.LOG.warning("Permission granted test failed : %s ", str);
            }
            return z;
        }

        @Override
        public boolean isOneTimePermission(String str) {
            List m;
            if (super.isOneTimePermission(str)) {
                return true;
            }
            m = AudioRouteManagerApi31Impl$$ExternalSyntheticBackport2.m(new Object[]{"android.permission.RECORD_AUDIO", "android.permission.CAMERA", "android.permission.ACCESS_FINE_LOCATION", "android.permission.ACCESS_COARSE_LOCATION", "android.permission.ACCESS_BACKGROUND_LOCATION"});
            return m.contains(str);
        }
    }

    public static class Api33 extends Api30 {
        static final Set<String> deprecatedPermissions;

        static {
            HashSet hashSet = new HashSet();
            deprecatedPermissions = hashSet;
            hashSet.add("android.permission.READ_EXTERNAL_STORAGE");
            hashSet.add("android.permission.WRITE_EXTERNAL_STORAGE");
        }

        @Override
        public boolean check(String str) {
            if ("android.permission.POST_NOTIFICATIONS".equals(str)) {
                NotificationManager notificationManager = (NotificationManager) ContextCompat.getSystemService(AndroidUtil.getContext(), NotificationManager.class);
                Objects.requireNonNull(notificationManager);
                return notificationManager.areNotificationsEnabled();
            }
            if (isDeprecated(str)) {
                return true;
            }
            return super.check(str);
        }

        private boolean isDeprecated(final String str) {
            return Collection.EL.stream(deprecatedPermissions).anyMatch(new Predicate() {
                @Override
                public Predicate and(Predicate predicate) {
                    return Predicate.CC.$default$and(this, predicate);
                }

                @Override
                public Predicate negate() {
                    return Predicate.CC.$default$negate(this);
                }

                @Override
                public Predicate or(Predicate predicate) {
                    return Predicate.CC.$default$or(this, predicate);
                }

                @Override
                public final boolean test(Object obj) {
                    boolean equals;
                    equals = ((String) obj).equals(str);
                    return equals;
                }
            });
        }
    }

    public static void notifyDenied(String str) {
        ArrayList<OnPermissionDenied> arrayList = sOnDenied.get(str);
        if (arrayList != null) {
            Iterator<OnPermissionDenied> it = arrayList.iterator();
            while (it.hasNext()) {
                it.next().onPermissionDenied(str);
            }
        }
    }

    public static boolean check(String str) {
        return API.check(str);
    }

    public static void request(String str, OnSinglePermissionResult onSinglePermissionResult) {
        API.request(str, onSinglePermissionResult);
    }

    public static void onRequestPermissionResult(int i, String[] strArr, int[] iArr) {
        API.onRequestPermissionResult(i, strArr, iArr);
    }

    public static boolean shouldShowRationale(String str, Activity activity) {
        return API.shouldShowRationale(str, activity);
    }

    public static boolean isOneTimePermission(String str) {
        return API.isOneTimePermission(str);
    }

    static void register(OnPermissionDenied onPermissionDenied, String str, boolean z) {
        HashMap<String, ArrayList<OnPermissionDenied>> hashMap = sOnDenied;
        ArrayList<OnPermissionDenied> arrayList = hashMap.get(str);
        if (arrayList == null) {
            arrayList = new ArrayList<>();
        }
        arrayList.add(onPermissionDenied);
        hashMap.put(str, arrayList);
        if (!z || check(str)) {
            return;
        }
        onPermissionDenied.onPermissionDenied(str);
    }

    static void unregister(OnPermissionDenied onPermissionDenied, String str) {
        ArrayList<OnPermissionDenied> arrayList = sOnDenied.get(str);
        if (arrayList != null) {
            arrayList.remove(onPermissionDenied);
        }
    }
}
