package cz.acrobits.softphone.tracking;

import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsObserver;
import com.google.android.material.snackbar.Snackbar;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.JNI;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.libsoftphone.support.lifecycle.LifecycleTracker;
import cz.acrobits.libsoftphone.support.lifecycle.listeners.LifecycleListeners;
import cz.acrobits.softphone.notification.SoftphoneNotificationHandler;
import cz.acrobits.softphone.tracking.Tracking;
import j$.util.function.Consumer;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00102\u00020\u00012\u00020\u00022\b\u0012\u0004\u0012\u00020\u00020\u0003:\u0001\u0010B\u0005¢\u0006\u0002\u0010\u0004J\b\u0010\u0005\u001a\u00020\u0006H\u0016J\b\u0010\u0007\u001a\u00020\u0006H\u0016J%\u0010\b\u001a\u00020\u00062\u0006\u0010\t\u001a\u00020\n2\u0012\u0010\u000b\u001a\u000e\u0012\u0004\u0012\u00020\r\u0012\u0004\u0012\u00020\r0\fH\u0083 J\u0010\u0010\u000e\u001a\u00020\u00062\u0006\u0010\u000b\u001a\u00020\u000fH\u0016¨\u0006\u0011"}, d2 = {"Lcz/acrobits/softphone/tracking/TrackingNative;", "Lcz/acrobits/softphone/tracking/Tracking;", "Lcz/acrobits/app/Application$Service;", "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;", "()V", "onServiceCreated", "", "onServiceStarted", "submit", "type", "Lcz/acrobits/softphone/tracking/TrackingType;", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "", "submitData", "Lcz/acrobits/softphone/tracking/Tracking$Data;", "Factory", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class TrackingNative extends ServiceManager.RuntimeService<Application.Service> implements Tracking, Application.Service {

    public static final Companion INSTANCE = new Companion(null);

    @JNI
    private final native void submit(TrackingType type, Map<String, String> data);

    @Override
    public void onServiceCreated() {
    }

    @Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\n\u0010\u0003\u001a\u00020\u0004*\u00020\u0005J\f\u0010\u0006\u001a\u00020\u0007*\u00020\u0005H\u0002J\u0012\u0010\b\u001a\u00020\t*\u00020\u00052\u0006\u0010\n\u001a\u00020\u000bJ\u0012\u0010\b\u001a\u00020\t*\u00020\u00052\u0006\u0010\n\u001a\u00020\fJ\f\u0010\r\u001a\u00020\u000e*\u00020\u0005H\u0002¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/tracking/TrackingNative$Factory;", "", "()V", "chimeMeeting", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;", "Lcz/acrobits/softphone/tracking/TrackingNative;", "incomingCallIU", "Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;", "permissionSnack", "Lcom/google/android/material/snackbar/Snackbar$Callback;", "permission", "Lcz/acrobits/libsoftphone/permission/Permission;", "", "screenView", "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Snackbar.Callback permissionSnack(TrackingNative trackingNative, String permission) {
            Intrinsics.checkNotNullParameter(trackingNative, "<this>");
            Intrinsics.checkNotNullParameter(permission, "permission");
            return new PermissionSnackTracking(trackingNative, permission);
        }

        public final Snackbar.Callback permissionSnack(TrackingNative trackingNative, Permission permission) {
            Intrinsics.checkNotNullParameter(trackingNative, "<this>");
            Intrinsics.checkNotNullParameter(permission, "permission");
            return new PermissionSnackTracking(trackingNative, permission);
        }

        public final EventAnalyticsObserver chimeMeeting(TrackingNative trackingNative) {
            Intrinsics.checkNotNullParameter(trackingNative, "<this>");
            return new ChimeMeetingTracking(trackingNative);
        }

        public final LifecycleListeners.OnActivityCreated screenView(TrackingNative trackingNative) {
            return new ScreenViewTracking(trackingNative);
        }

        public final SoftphoneNotificationHandler.NotificationListener incomingCallIU(TrackingNative trackingNative) {
            return new IncomingCallUiTracking(trackingNative);
        }
    }

    @Override
    public void onServiceStarted() {
        LifecycleTracker.getEventualInstance().onValue(new Consumer() {
            @Override
            public final void accept(Object obj) {
                TrackingNative.onServiceStarted$lambda$0(TrackingNative.this, (LifecycleTracker) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        ((SoftphoneNotificationHandler) getService(SoftphoneNotificationHandler.class)).addListener(INSTANCE.incomingCallIU(this));
    }

    public static final void onServiceStarted$lambda$0(TrackingNative this$0, LifecycleTracker lifecycleTracker) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        lifecycleTracker.registerLifecycleListener(INSTANCE.screenView(this$0));
    }

    @Override
    public void submitData(Tracking.Data data) {
        Intrinsics.checkNotNullParameter(data, "data");
        submit(data.getType(), data.toMap());
    }
}
