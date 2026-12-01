package cz.acrobits.softphone.tracking;

import android.app.Notification;
import android.content.Context;
import com.google.firebase.messaging.Constants;
import cz.acrobits.app.Activity;
import cz.acrobits.softphone.call.CallActivity;
import cz.acrobits.softphone.notification.NotificationType;
import cz.acrobits.softphone.notification.SoftphoneNotificationHandler;
import cz.acrobits.softphone.notification.impl.NotificationEmitter;
import cz.acrobits.softphone.tracking.Tracking;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScopeKt;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\b\u001a\u00020\tH\u0002J\u0018\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000fH\u0016J\u0011\u0010\u0010\u001a\u00020\u000b2\u0006\u0010\u0011\u001a\u00020\u0012H\u0096\u0001R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;", "Lcz/acrobits/softphone/tracking/Tracking;", "Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;", "trackingNative", "Lcz/acrobits/softphone/tracking/TrackingNative;", "(Lcz/acrobits/softphone/tracking/TrackingNative;)V", "context", "Landroid/content/Context;", "isCallScreenShown", "", "onShown", "", "type", "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;", "notification", "Landroid/app/Notification;", "submitData", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/tracking/Tracking$Data;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class IncomingCallUiTracking implements Tracking, SoftphoneNotificationHandler.NotificationListener {
    private final TrackingNative $$delegate_0;
    private final Context context;

    @Override
    public void submitData(Tracking.Data data) {
        Intrinsics.checkNotNullParameter(data, "data");
        this.$$delegate_0.submitData(data);
    }

    public IncomingCallUiTracking(TrackingNative trackingNative) {
        Intrinsics.checkNotNullParameter(trackingNative, "trackingNative");
        this.$$delegate_0 = trackingNative;
        this.context = trackingNative;
    }

    @Override
    public void onShown(NotificationEmitter.Type type, Notification notification) {
        Intrinsics.checkNotNullParameter(type, "type");
        Intrinsics.checkNotNullParameter(notification, "notification");
        if (type.getId() == NotificationType.CallIncoming.getId()) {
            BuildersKt__Builders_commonKt.launch$default(CoroutineScopeKt.MainScope(), null, null, new IncomingCallUiTracking$onShown$1(this, null), 3, null);
        }
    }

    public final boolean isCallScreenShown() {
        Activity last = Activity.getLast();
        return last != null && (last instanceof CallActivity);
    }
}
