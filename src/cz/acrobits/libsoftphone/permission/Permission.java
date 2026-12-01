package cz.acrobits.libsoftphone.permission;

import android.app.Activity;
import android.content.Context;
import android.content.pm.PackageManager;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

public interface Permission {
    public static final Log LOG = new Log(Permission.class);

    Status checkCurrentStatus();

    boolean contains(String str);

    String[] getPermissionStrings();

    boolean isGranted();

    void request(OnPermissionResult onPermissionResult);

    public final class CC {
        static {
            Log log = Permission.LOG;
        }

        public static Permission fromStrings(List<String> list) {
            if (list.isEmpty()) {
                return AlwaysGrantedPermission.INSTANCE;
            }
            return new StringPermission(list);
        }

        public static Permission fromStrings(String... strArr) {
            return fromStrings((List<String>) Arrays.asList(strArr));
        }

        public static Permission fromStrings(String str) {
            return fromStrings((List<String>) Arrays.asList(str));
        }

        public static Permission merge(Iterable<Permission> iterable) {
            ArrayList arrayList = new ArrayList();
            Iterator<Permission> it = iterable.iterator();
            while (it.hasNext()) {
                arrayList.addAll(Arrays.asList(it.next().getPermissionStrings()));
            }
            return fromStrings(arrayList);
        }

        public static Permission alwaysGranted() {
            return AlwaysGrantedPermission.INSTANCE;
        }

        public static void register(OnPermissionDenied onPermissionDenied, String str, boolean z) {
            PermissionAPI.register(onPermissionDenied, str, z);
        }

        public static void unregister(OnPermissionDenied onPermissionDenied, String str) {
            PermissionAPI.unregister(onPermissionDenied, str);
        }

        public static void unregister(OnPermissionDenied onPermissionDenied, String... strArr) {
            for (String str : strArr) {
                unregister(onPermissionDenied, str);
            }
        }

        public static void request(String str, OnSinglePermissionResult onSinglePermissionResult) {
            PermissionAPI.request(str, onSinglePermissionResult);
        }

        public static boolean check(String str) {
            return PermissionAPI.check(str);
        }

        public static void onRequestPermissionResult(int i, String[] strArr, int[] iArr) {
            PermissionAPI.onRequestPermissionResult(i, strArr, iArr);
        }

        public static boolean shouldShowPermissionRationale(String str, Activity activity) {
            return PermissionAPI.shouldShowRationale(str, activity);
        }

        public static List<String> getManifestPermissions() {
            ArrayList arrayList = new ArrayList();
            try {
                Context context = AndroidUtil.getContext();
                arrayList.addAll(Arrays.asList(context.getPackageManager().getPackageInfo(context.getPackageName(), 4096).requestedPermissions));
            } catch (PackageManager.NameNotFoundException e) {
                Permission.LOG.error(e);
            }
            return arrayList;
        }
    }

    @JNI
    public enum Status {
        Granted,
        DeniedForNow,
        DeniedPermanently;

        public boolean isGranted() {
            return this == Granted;
        }

        public boolean isDenied() {
            return !isGranted();
        }

        public boolean isDeniedPermanently() {
            return this == DeniedPermanently;
        }

        public boolean isDeniedForNow() {
            return this == DeniedForNow;
        }

        public boolean isPermanent() {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status[ordinal()];
            return i == 1 || i == 2;
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status;

        static {
            int[] iArr = new int[Status.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status = iArr;
            try {
                iArr[Status.Granted.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status[Status.DeniedPermanently.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }
}
