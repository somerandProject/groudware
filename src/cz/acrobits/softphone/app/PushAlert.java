package cz.acrobits.softphone.app;

import android.content.Context;
import android.content.res.Resources;
import com.google.firebase.messaging.Constants;
import com.google.firebase.messaging.RemoteMessage;
import cz.acrobits.ali.Log;
import cz.acrobits.data.RingtoneItem;
import cz.acrobits.ext.ResourcesExtKt;
import cz.acrobits.forms.widget.KeyedWidget;
import cz.acrobits.libsoftphone.event.StreamParty;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010$\n\u0000\n\u0002\u0010\b\n\u0002\b\r\u0018\u0000 \u00152\u00020\u0001:\u0002\u0014\u0015B3\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\b\u0010\u0013\u001a\u0004\u0018\u00010\u0005R\u001d\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\b\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012¨\u0006\u0016"}, d2 = {"Lcz/acrobits/softphone/app/PushAlert;", "", "type", "Lcz/acrobits/softphone/app/PushAlert$AlertType;", "message", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", KeyedWidget.Attributes.PRIORITY, "", "(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;I)V", "getData", "()Ljava/util/Map;", "getMessage", "()Ljava/lang/String;", "getPriority", "()I", "getType", "()Lcz/acrobits/softphone/app/PushAlert$AlertType;", "getSelector", "AlertType", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class PushAlert {

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(PushAlert.class);
    private final Map<String, String> data;
    private final String message;
    private final int priority;
    private final AlertType type;

    public PushAlert(AlertType alertType, String str, Map map, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(alertType, str, map, i);
    }

    @JvmStatic
    public static final PushAlert parse(Context context, String str, RemoteMessage remoteMessage) throws Exception {
        return INSTANCE.parse(context, str, remoteMessage);
    }

    private PushAlert(AlertType alertType, String str, Map<String, String> map, int i) {
        this.type = alertType;
        this.message = str;
        this.data = map;
        this.priority = i;
    }

    public final Map<String, String> getData() {
        return this.data;
    }

    public final String getMessage() {
        return this.message;
    }

    public final int getPriority() {
        return this.priority;
    }

    public final AlertType getType() {
        return this.type;
    }

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\b\u0086\u0001\u0018\u0000 \u000b2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000bB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\n¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/app/PushAlert$AlertType;", "", "type", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getType", "()Ljava/lang/String;", "CALL_MISSED", "CALL_ANSWERED_ELSEWHERE", "ACCOUNT_EXPIRED", "DEFAULT", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum AlertType {
        CALL_MISSED("incoming_call_missed"),
        CALL_ANSWERED_ELSEWHERE("incoming_call_answered_elsewhere"),
        ACCOUNT_EXPIRED("push_account_expired"),
        DEFAULT(RingtoneItem.DEFAULT);


        public static final Companion INSTANCE = new Companion(null);
        private final String type;

        AlertType(String str) {
            this.type = str;
        }

        public final String getType() {
            return this.type;
        }

        @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/app/PushAlert$AlertType$Companion;", "", "()V", "from", "Lcz/acrobits/softphone/app/PushAlert$AlertType;", "alert", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class Companion {
            public Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            public final AlertType from(String alert) {
                AlertType alertType;
                Intrinsics.checkNotNullParameter(alert, "alert");
                AlertType[] values = AlertType.values();
                int length = values.length;
                int i = 0;
                while (true) {
                    if (i >= length) {
                        alertType = null;
                        break;
                    }
                    alertType = values[i];
                    if (Intrinsics.areEqual(alertType.getType(), alert)) {
                        break;
                    }
                    i++;
                }
                return alertType == null ? AlertType.DEFAULT : alertType;
            }
        }
    }

    @Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J \u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH\u0007J\u001c\u0010\r\u001a\u00020\n2\u0012\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\n0\u000fH\u0002J\u001c\u0010\u0010\u001a\u00020\n2\u0012\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\n0\u000fH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcz/acrobits/softphone/app/PushAlert$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "parse", "Lcz/acrobits/softphone/app/PushAlert;", "context", "Landroid/content/Context;", "alert", "", "message", "Lcom/google/firebase/messaging/RemoteMessage;", "parseAccountName", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "parseContactName", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[AlertType.values().length];
                try {
                    iArr[AlertType.CALL_MISSED.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[AlertType.CALL_ANSWERED_ELSEWHERE.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[AlertType.ACCOUNT_EXPIRED.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final PushAlert parse(Context context, String alert, RemoteMessage message) throws Exception {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(alert, "alert");
            Intrinsics.checkNotNullParameter(message, "message");
            Resources resources = context.getResources();
            Intrinsics.checkNotNullExpressionValue(resources, "context.resources");
            String packageName = context.getPackageName();
            Intrinsics.checkNotNullExpressionValue(packageName, "context.packageName");
            Integer tryGetIdentifier = ResourcesExtKt.tryGetIdentifier(resources, alert, "string", packageName);
            Map<String, String> data = message.getData();
            Intrinsics.checkNotNullExpressionValue(data, "message.data");
            int priority = message.getPriority();
            if (tryGetIdentifier == null) {
                PushAlert.LOG.debug("External alert resource : " + alert, new Object[0]);
                return new PushAlert(AlertType.DEFAULT, alert, data, priority, null);
            }
            int i = WhenMappings.$EnumSwitchMapping$0[AlertType.INSTANCE.from(alert).ordinal()];
            if (i == 1) {
                AlertType alertType = AlertType.CALL_MISSED;
                String string = context.getString(tryGetIdentifier.intValue(), parseContactName(data));
                Intrinsics.checkNotNullExpressionValue(string, "context.getString(resId, parseContactName(data))");
                return new PushAlert(alertType, string, data, priority, null);
            }
            if (i == 2) {
                AlertType alertType2 = AlertType.CALL_ANSWERED_ELSEWHERE;
                String string2 = context.getString(tryGetIdentifier.intValue(), parseContactName(data));
                Intrinsics.checkNotNullExpressionValue(string2, "context.getString(resId, parseContactName(data))");
                return new PushAlert(alertType2, string2, data, priority, null);
            }
            if (i == 3) {
                AlertType alertType3 = AlertType.ACCOUNT_EXPIRED;
                String string3 = context.getString(tryGetIdentifier.intValue(), parseAccountName(data));
                Intrinsics.checkNotNullExpressionValue(string3, "context.getString(resId, parseAccountName(data))");
                return new PushAlert(alertType3, string3, data, priority, null);
            }
            AlertType alertType4 = AlertType.DEFAULT;
            String string4 = context.getString(tryGetIdentifier.intValue());
            Intrinsics.checkNotNullExpressionValue(string4, "context.getString(resId)");
            return new PushAlert(alertType4, string4, data, priority, null);
        }

        private final String parseContactName(Map<String, String> data) throws IllegalArgumentException {
            String str = data.get("c");
            String str2 = str;
            if (!(!(str2 == null || str2.length() == 0))) {
                throw new IllegalArgumentException("Missing remote contact name in push data map.".toString());
            }
            String substringBefore$default = StringsKt.substringBefore$default(str, '@', (String) null, 2, (Object) null);
            StreamParty streamParty = new StreamParty();
            streamParty.setCurrentTransportUri(substringBefore$default);
            streamParty.match(null);
            String str3 = streamParty.displayName;
            if (str3 == null || str3.length() == 0) {
                return substringBefore$default;
            }
            String str4 = streamParty.displayName;
            Intrinsics.checkNotNull(str4);
            return str4;
        }

        private final String parseAccountName(Map<String, String> data) throws IllegalArgumentException {
            String str = data.get("account");
            String str2 = str;
            if (!(str2 == null || str2.length() == 0)) {
                return str;
            }
            throw new IllegalArgumentException("Missing account name in push data map.".toString());
        }
    }

    public final String getSelector() {
        Map<String, String> map;
        String str = "s";
        if (this.data.get("s") != null) {
            map = this.data;
        } else {
            map = this.data;
            str = "s_elsewhere";
        }
        return map.get(str);
    }
}
