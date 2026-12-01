package cz.acrobits.notification;

import android.content.Context;
import android.os.Build;
import androidx.core.app.NotificationCompat;
import androidx.core.app.NotificationManagerCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.internal.location.LocationUseCase;
import cz.acrobits.libsoftphone.internal.process.PrivilegedManager;
import cz.acrobits.util.Permissions;
import java.util.Set;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001e\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\f\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nH\u0002J\u0010\u0010\f\u001a\u00020\r2\u0006\u0010\u0007\u001a\u00020\bH\u0007J\u001e\u0010\u000e\u001a\u00020\r2\u0006\u0010\u0007\u001a\u00020\b2\f\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nH\u0007R\u0010\u0010\u0003\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcz/acrobits/notification/LocationNotificationHelper;", "", "()V", "NOTIFICATION_ID", "", "getNotificationText", "", "context", "Landroid/content/Context;", "useCases", "", "Lcz/acrobits/libsoftphone/internal/location/LocationUseCase;", "removeNotification", "", "updateNotification", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class LocationNotificationHelper {
    public static final LocationNotificationHelper INSTANCE = new LocationNotificationHelper();
    public static final int NOTIFICATION_ID = PrivilegedManager.DEFAULT_NOTIFICATION_ID.intValue() + 1000;

    private LocationNotificationHelper() {
    }

    @JvmStatic
    public static final void updateNotification(Context context, Set<? extends LocationUseCase> useCases) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(useCases, "useCases");
        if (AndroidUtil.checkPermission(Permissions.NOTIFICATION)) {
            String string = context.getString(R.string.notification_location_sharing, INSTANCE.getNotificationText(context, useCases));
            Intrinsics.checkNotNullExpressionValue(string, "context.getString(R.stri…nText(context, useCases))");
            NotificationCompat.Builder builder = new NotificationCompat.Builder(context, "SDKForegroundServiceRepository");
            String str = string;
            builder.setTicker(str);
            if (Build.VERSION.SDK_INT < 24) {
                builder.setContentText(str);
                builder.setContentTitle(AndroidUtil.getApplicationName());
                builder.setPriority(-1);
            } else {
                builder.setContentTitle(str);
                builder.setPriority(1);
            }
            builder.setSmallIcon(R.drawable.icon_notification);
            builder.setLargeIcon(AndroidUtil.getBitmap(R.drawable.icon_notification));
            builder.setOngoing(true);
            NotificationManagerCompat.from(context).notify(NOTIFICATION_ID, builder.build());
        }
    }

    @JvmStatic
    public static final void removeNotification(Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        NotificationManagerCompat.from(context).cancel(NOTIFICATION_ID);
    }

    private final String getNotificationText(final Context context, Set<? extends LocationUseCase> useCases) {
        return CollectionsKt.joinToString$default(useCases, ", ", null, null, 0, null, new Function1<LocationUseCase, CharSequence>() {

            @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
            public class WhenMappings {
                public static final int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[LocationUseCase.values().length];
                    try {
                        iArr[LocationUseCase.Call.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    try {
                        iArr[LocationUseCase.Registration.ordinal()] = 2;
                    } catch (NoSuchFieldError unused2) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public final CharSequence invoke(LocationUseCase it) {
                Intrinsics.checkNotNullParameter(it, "it");
                int i = WhenMappings.$EnumSwitchMapping$0[it.ordinal()];
                if (i == 1) {
                    String string = context.getString(R.string.notification_location_sharing_for_call);
                    Intrinsics.checkNotNullExpressionValue(string, "context.getString(R.stri…ocation_sharing_for_call)");
                    return string;
                }
                if (i != 2) {
                    throw new NoWhenBranchMatchedException();
                }
                String string2 = context.getString(R.string.notification_location_sharing_for_registration);
                Intrinsics.checkNotNullExpressionValue(string2, "context.getString(R.stri…sharing_for_registration)");
                return string2;
            }
        }, 30, null);
    }
}
