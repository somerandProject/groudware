package cz.acrobits.util;

import android.content.Context;
import android.os.Build;
import android.view.View;
import com.google.android.material.snackbar.Snackbar;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.softphone.app.HomeActivity$$ExternalSyntheticLambda7;
import j$.util.Collection;
import j$.util.function.Consumer;
import j$.util.stream.Stream;
import java.util.HashSet;
import java.util.Objects;
import java.util.Set;

public class Permissions {
    private static final Api23 API;
    public static final Permission BLUETOOTH;
    public static final Permission CALENDAR;
    public static final Permission CAMERA;
    public static final Permission CONTACT;
    public static final Permission DND;
    public static final Permission LOCATION;
    public static final Permission MICROPHONE;
    public static final Permission NOTIFICATION;
    public static final Permission PHONE;
    public static final Permission STORAGE;

    static {
        Api23 api31;
        if (Build.VERSION.SDK_INT >= 33) {
            api31 = new Api33();
        } else {
            api31 = Build.VERSION.SDK_INT >= 31 ? new Api31() : new Api23();
        }
        API = api31;
        CAMERA = Permission.CC.fromStrings("android.permission.CAMERA");
        CONTACT = Permission.CC.fromStrings("android.permission.READ_CONTACTS", "android.permission.WRITE_CONTACTS");
        MICROPHONE = Permission.CC.fromStrings("android.permission.RECORD_AUDIO");
        PHONE = api31.getPhone();
        STORAGE = Permission.CC.fromStrings("android.permission.READ_EXTERNAL_STORAGE", "android.permission.WRITE_EXTERNAL_STORAGE");
        LOCATION = Permission.CC.fromStrings("android.permission.ACCESS_FINE_LOCATION", "android.permission.ACCESS_COARSE_LOCATION");
        CALENDAR = Permission.CC.fromStrings("android.permission.READ_CALENDAR", "android.permission.WRITE_CALENDAR");
        DND = Permission.CC.fromStrings("android.permission.ACCESS_NOTIFICATION_POLICY");
        BLUETOOTH = api31.getBluetooth();
        NOTIFICATION = api31.getNotification();
    }

    static class Api23 {
        Api23() {
        }

        protected Permission getPhone() {
            return Permission.CC.fromStrings("android.permission.CALL_PHONE", "android.permission.READ_PHONE_STATE");
        }

        protected Permission getBluetooth() {
            return Permission.CC.fromStrings("android.permission.BLUETOOTH");
        }

        protected Permission getNotification() {
            return Permission.CC.alwaysGranted();
        }
    }

    static class Api31 extends Api23 {
        Api31() {
        }

        @Override
        protected Permission getPhone() {
            return Permission.CC.fromStrings("android.permission.CALL_PHONE", "android.permission.READ_PHONE_STATE");
        }

        @Override
        protected Permission getBluetooth() {
            return Permission.CC.fromStrings("android.permission.BLUETOOTH_CONNECT");
        }
    }

    static class Api33 extends Api23 {
        Api33() {
        }

        @Override
        protected Permission getNotification() {
            return Permission.CC.fromStrings("android.permission.POST_NOTIFICATIONS");
        }
    }

    public static boolean shouldShowPermissionDeniedSnack(String str) {
        return !AndroidUtil.checkPermission(str);
    }

    public static boolean shouldShowPermissionDeniedSnack(Permission permission) {
        for (String str : permission.getPermissionStrings()) {
            if (!AndroidUtil.checkPermission(str)) {
                return true;
            }
        }
        return false;
    }

    public static Snackbar buildPermissionDeniedSnack(View view, String str, String str2, final Runnable runnable, Set<Snackbar.Callback> set) {
        final Snackbar make = Snackbar.make(view, str, -2);
        make.getView().setBackgroundColor(AndroidUtil.getColor(R.color.permission_snackbar));
        make.setActionTextColor(AndroidUtil.getColor(R.color.actionbar_background_color));
        if (runnable != null) {
            make.setAction(str2, new View.OnClickListener() {
                @Override
                public final void onClick(View view2) {
                    runnable.run();
                }
            });
        }
        if (set != null) {
            Stream stream = Collection.EL.stream(set);
            Objects.requireNonNull(make);
            stream.forEach(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    Snackbar.this.addCallback((Snackbar.Callback) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }
        ViewUtil.applyFontToSnackbar(make);
        return make;
    }

    public static String getPermissionDeniedMessage(Context context, Permission permission) {
        if (PHONE.equals(permission)) {
            return context.getString(R.string.permission_phone_denied);
        }
        if (CAMERA.equals(permission)) {
            return context.getString(R.string.permission_camera_denied);
        }
        if (CONTACT.equals(permission)) {
            return context.getString(R.string.permission_contact_denied);
        }
        if (MICROPHONE.equals(permission)) {
            return context.getString(R.string.permission_microphone_denied);
        }
        if (STORAGE.equals(permission)) {
            return context.getString(R.string.permission_storage_denied);
        }
        if (LOCATION.equals(permission)) {
            return context.getString(R.string.permission_location_denied);
        }
        if (CALENDAR.equals(permission)) {
            return context.getString(R.string.permission_calendar_denied);
        }
        if (DND.equals(permission)) {
            return context.getString(R.string.permission_dnd_denied);
        }
        if (BLUETOOTH.equals(permission)) {
            return context.getString(R.string.permission_bluetooth_denied);
        }
        if (NOTIFICATION.equals(permission)) {
            return context.getString(R.string.permission_notification_denied);
        }
        return context.getString(R.string.permission_denied);
    }

    public static final class PermissionDeniedSnackBarBuilder {
        private Runnable mAction;
        private String mActionLabel;
        private Set<Snackbar.Callback> mCallbacks = new HashSet();
        private final Context mContext;
        private String mMessage;
        private final View mParent;

        public PermissionDeniedSnackBarBuilder(Context context, View view) {
            this.mContext = context;
            this.mParent = view;
        }

        public PermissionDeniedSnackBarBuilder withMessage(String str) {
            this.mMessage = str;
            return this;
        }

        public PermissionDeniedSnackBarBuilder withMessage(int i) {
            return withMessage(this.mContext.getString(i));
        }

        public PermissionDeniedSnackBarBuilder withMessageForPermission(Permission permission) {
            return withMessage(Permissions.getPermissionDeniedMessage(this.mContext, permission));
        }

        public PermissionDeniedSnackBarBuilder withAction(String str, Runnable runnable) {
            this.mActionLabel = str;
            this.mAction = runnable;
            return this;
        }

        public PermissionDeniedSnackBarBuilder withAction(int i, Runnable runnable) {
            return withAction(this.mContext.getString(i), runnable);
        }

        public PermissionDeniedSnackBarBuilder withAction(Runnable runnable) {
            return withAction(this.mContext.getString(R.string.grant), runnable);
        }

        public PermissionDeniedSnackBarBuilder withOpenSettingsAction() {
            return withAction(R.string.settings, HomeActivity$$ExternalSyntheticLambda7.INSTANCE);
        }

        public PermissionDeniedSnackBarBuilder withActionForPermission(final Permission permission, final OnPermissionResult onPermissionResult) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status[permission.checkCurrentStatus().ordinal()];
            if (i != 2) {
                return i != 3 ? this : withOpenSettingsAction();
            }
            return withAction(R.string.grant, new Runnable() {
                @Override
                public final void run() {
                    Permission.this.request(onPermissionResult);
                }
            });
        }

        public PermissionDeniedSnackBarBuilder withMessageAndActionForPermission(Permission permission, OnPermissionResult onPermissionResult) {
            return withActionForPermission(permission, onPermissionResult).withMessageForPermission(permission);
        }

        public PermissionDeniedSnackBarBuilder withCallback(Snackbar.Callback callback) {
            this.mCallbacks.add(callback);
            return this;
        }

        public Snackbar build() {
            return Permissions.buildPermissionDeniedSnack(this.mParent, this.mMessage, this.mActionLabel, this.mAction, this.mCallbacks);
        }

        public Snackbar buildAndShow() {
            Snackbar build = build();
            build.show();
            return build;
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status;

        static {
            int[] iArr = new int[Permission.Status.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status = iArr;
            try {
                iArr[Permission.Status.Granted.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status[Permission.Status.DeniedForNow.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status[Permission.Status.DeniedPermanently.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }
}
