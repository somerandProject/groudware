package cz.acrobits.softphone.app;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.app.Activity;
import cz.acrobits.data.dnd.DndRule;
import cz.acrobits.softphone.notification.impl.PendingIntentNotificationCompat;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u000b2\u00020\u0001:\u0002\n\u000bB\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0002J\u0012\u0010\u0007\u001a\u00020\u00042\b\u0010\b\u001a\u0004\u0018\u00010\tH\u0014¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;", "Lcz/acrobits/app/Activity;", "()V", "dispatchIntent", "", "actionIntent", "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;", "onCreate", "savedState", "Landroid/os/Bundle;", "ActionIntent", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class NotificationActionsDispatcherActivity extends Activity {

    public static final Companion INSTANCE = new Companion(null);
    private static final String DISPATCH_NOTIFICATION_ACTION = "cz.acrobits.gui.ACTION_DISPATCH_ACTION";
    private static final String NOTIFICATION_ACTION_INTENTS_EXTRA = "notification_action_intents_extra";

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J$\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\rR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$Companion;", "", "()V", "DISPATCH_NOTIFICATION_ACTION", "", "NOTIFICATION_ACTION_INTENTS_EXTRA", "createIntent", "Landroid/app/PendingIntent;", DndRule.DndContactInfo.IDENTIFIER, "", "context", "Landroid/content/Context;", "actionIntents", "", "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final PendingIntent createIntent(int identifier, Context context, List<? extends ActionIntent> actionIntents) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(actionIntents, "actionIntents");
            PendingIntent activity = PendingIntent.getActivity(context, identifier, new Intent(context, (Class<?>) NotificationActionsDispatcherActivity.class).setAction(NotificationActionsDispatcherActivity.DISPATCH_NOTIFICATION_ACTION).addFlags(65536).putParcelableArrayListExtra(NotificationActionsDispatcherActivity.NOTIFICATION_ACTION_INTENTS_EXTRA, new ArrayList<>(actionIntents)), PendingIntentNotificationCompat.getPendingIntentMutabilityFlag(true) | 134217728);
            Intrinsics.checkNotNullExpressionValue(activity, "getActivity(context, ide…yFlag(true)\n            )");
            return activity;
        }
    }

    @Override
    protected void onCreate(Bundle savedState) {
        ArrayList<ActionIntent> parcelableArrayListExtra;
        super.onCreate(savedState);
        String action = getIntent().getAction();
        if (action != null && action.hashCode() == 168808919 && action.equals(DISPATCH_NOTIFICATION_ACTION) && (parcelableArrayListExtra = getIntent().getParcelableArrayListExtra(NOTIFICATION_ACTION_INTENTS_EXTRA)) != null) {
            for (ActionIntent it : parcelableArrayListExtra) {
                Intrinsics.checkNotNullExpressionValue(it, "it");
                dispatchIntent(it);
            }
        }
        finishAndRemoveTask();
    }

    private final void dispatchIntent(ActionIntent actionIntent) {
        if (actionIntent instanceof ActionIntent.ActivityIntent) {
            startActivity(actionIntent.getIntent());
        } else if (actionIntent instanceof ActionIntent.BroadcastIntent) {
            sendBroadcast(actionIntent.getIntent());
        } else if (actionIntent instanceof ActionIntent.ServiceIntent) {
            startService(actionIntent.getIntent());
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bv\u0018\u00002\u00020\u0001:\u0003\u0006\u0007\bR\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005\u0082\u0001\u0003\t\n\u000b¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;", "Landroid/os/Parcelable;", "intent", "Landroid/content/Intent;", "getIntent", "()Landroid/content/Intent;", "ActivityIntent", "BroadcastIntent", "ServiceIntent", "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ActivityIntent;", "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$BroadcastIntent;", "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ServiceIntent;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface ActionIntent extends Parcelable {
        Intent getIntent();

        @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\bHÖ\u0001J\u0019\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\bHÖ\u0001R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000e"}, d2 = {"Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ActivityIntent;", "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;", "intent", "Landroid/content/Intent;", "(Landroid/content/Intent;)V", "getIntent", "()Landroid/content/Intent;", "describeContents", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class ActivityIntent implements ActionIntent {
            public static final Parcelable.Creator<ActivityIntent> CREATOR = new Creator();
            private final Intent intent;

            @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
            public static final class Creator implements Parcelable.Creator<ActivityIntent> {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final ActivityIntent createFromParcel(Parcel parcel) {
                    Intrinsics.checkNotNullParameter(parcel, "parcel");
                    return new ActivityIntent((Intent) parcel.readParcelable(ActivityIntent.class.getClassLoader()));
                }

                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final ActivityIntent[] newArray(int i) {
                    return new ActivityIntent[i];
                }
            }

            @Override
            public int describeContents() {
                return 0;
            }

            @Override
            public void writeToParcel(Parcel parcel, int flags) {
                Intrinsics.checkNotNullParameter(parcel, "out");
                parcel.writeParcelable(this.intent, flags);
            }

            public ActivityIntent(Intent intent) {
                Intrinsics.checkNotNullParameter(intent, "intent");
                this.intent = intent;
            }

            @Override
            public Intent getIntent() {
                return this.intent;
            }
        }

        @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\bHÖ\u0001J\u0019\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\bHÖ\u0001R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000e"}, d2 = {"Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$BroadcastIntent;", "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;", "intent", "Landroid/content/Intent;", "(Landroid/content/Intent;)V", "getIntent", "()Landroid/content/Intent;", "describeContents", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class BroadcastIntent implements ActionIntent {
            public static final Parcelable.Creator<BroadcastIntent> CREATOR = new Creator();
            private final Intent intent;

            @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
            public static final class Creator implements Parcelable.Creator<BroadcastIntent> {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final BroadcastIntent createFromParcel(Parcel parcel) {
                    Intrinsics.checkNotNullParameter(parcel, "parcel");
                    return new BroadcastIntent((Intent) parcel.readParcelable(BroadcastIntent.class.getClassLoader()));
                }

                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final BroadcastIntent[] newArray(int i) {
                    return new BroadcastIntent[i];
                }
            }

            @Override
            public int describeContents() {
                return 0;
            }

            @Override
            public void writeToParcel(Parcel parcel, int flags) {
                Intrinsics.checkNotNullParameter(parcel, "out");
                parcel.writeParcelable(this.intent, flags);
            }

            public BroadcastIntent(Intent intent) {
                Intrinsics.checkNotNullParameter(intent, "intent");
                this.intent = intent;
            }

            @Override
            public Intent getIntent() {
                return this.intent;
            }
        }

        @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\bHÖ\u0001J\u0019\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\bHÖ\u0001R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000e"}, d2 = {"Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ServiceIntent;", "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;", "intent", "Landroid/content/Intent;", "(Landroid/content/Intent;)V", "getIntent", "()Landroid/content/Intent;", "describeContents", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class ServiceIntent implements ActionIntent {
            public static final Parcelable.Creator<ServiceIntent> CREATOR = new Creator();
            private final Intent intent;

            @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
            public static final class Creator implements Parcelable.Creator<ServiceIntent> {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final ServiceIntent createFromParcel(Parcel parcel) {
                    Intrinsics.checkNotNullParameter(parcel, "parcel");
                    return new ServiceIntent((Intent) parcel.readParcelable(ServiceIntent.class.getClassLoader()));
                }

                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final ServiceIntent[] newArray(int i) {
                    return new ServiceIntent[i];
                }
            }

            @Override
            public int describeContents() {
                return 0;
            }

            @Override
            public void writeToParcel(Parcel parcel, int flags) {
                Intrinsics.checkNotNullParameter(parcel, "out");
                parcel.writeParcelable(this.intent, flags);
            }

            public ServiceIntent(Intent intent) {
                Intrinsics.checkNotNullParameter(intent, "intent");
                this.intent = intent;
            }

            @Override
            public Intent getIntent() {
                return this.intent;
            }
        }
    }
}
