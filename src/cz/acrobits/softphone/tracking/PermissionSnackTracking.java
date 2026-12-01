package cz.acrobits.softphone.tracking;

import com.google.android.material.snackbar.Snackbar;
import com.google.firebase.messaging.Constants;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.softphone.tracking.Tracking;
import kotlin.Metadata;
import kotlin.collections.ArraysKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\u0017\b\u0016\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u0012\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\rH\u0016J\u0011\u0010\u000e\u001a\u00020\u000b2\u0006\u0010\u000f\u001a\u00020\u0010H\u0096\u0001R\u000e\u0010\u0005\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcz/acrobits/softphone/tracking/PermissionSnackTracking;", "Lcz/acrobits/softphone/tracking/Tracking;", "Lcom/google/android/material/snackbar/Snackbar$Callback;", "trackingNative", "Lcz/acrobits/softphone/tracking/TrackingNative;", "permission", "Lcz/acrobits/libsoftphone/permission/Permission;", "(Lcz/acrobits/softphone/tracking/TrackingNative;Lcz/acrobits/libsoftphone/permission/Permission;)V", "", "(Lcz/acrobits/softphone/tracking/TrackingNative;Ljava/lang/String;)V", "onShown", "", "sb", "Lcom/google/android/material/snackbar/Snackbar;", "submitData", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/tracking/Tracking$Data;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class PermissionSnackTracking extends Snackbar.Callback implements Tracking {
    private final TrackingNative $$delegate_0;
    private final String permission;

    @Override
    public void submitData(Tracking.Data data) {
        Intrinsics.checkNotNullParameter(data, "data");
        this.$$delegate_0.submitData(data);
    }

    public PermissionSnackTracking(TrackingNative trackingNative, String permission) {
        Intrinsics.checkNotNullParameter(trackingNative, "trackingNative");
        Intrinsics.checkNotNullParameter(permission, "permission");
        this.permission = permission;
        this.$$delegate_0 = trackingNative;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public PermissionSnackTracking(TrackingNative trackingNative, Permission permission) {
        this(trackingNative, ArraysKt.joinToString$default(r12, ";", (CharSequence) null, (CharSequence) null, 0, (CharSequence) null, (Function1) null, 62, (Object) null));
        Intrinsics.checkNotNullParameter(trackingNative, "trackingNative");
        Intrinsics.checkNotNullParameter(permission, "permission");
        String[] permissionStrings = permission.getPermissionStrings();
        Intrinsics.checkNotNullExpressionValue(permissionStrings, "permission.permissionStrings");
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public void onShown(Snackbar sb) {
        submitData(new Tracking.Data(TrackingType.Event, Tracking.Contract.MISSING_PERMISSION).addDetail(Tracking.Contract.MISSING_PERMISSION, this.permission));
    }
}
