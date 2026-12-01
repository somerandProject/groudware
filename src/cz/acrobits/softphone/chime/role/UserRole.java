package cz.acrobits.softphone.chime.role;

import com.amazonaws.services.chime.sdk.meetings.utils.DefaultModality;
import cz.acrobits.ali.JNI;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@JNI
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000f\b\u0087\u0001\u0018\u0000 \u00112\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0011B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/chime/role/UserRole;", "", "role", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getRole", "()Ljava/lang/String;", "NONE", "OWNER", "MODERATOR", "AUTHORIZED_USER", "GUEST", "PSTN_GUEST", "RECORDER", "PSTN_OWNER", "PSTN_MODERATOR", "PSTN_AUTHORIZED_USER", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public enum UserRole {
    NONE("NONE"),
    OWNER("OWNER"),
    MODERATOR("MODERATOR"),
    AUTHORIZED_USER("AUTHORIZED_USER"),
    GUEST("GUEST"),
    PSTN_GUEST("PSTN_GUEST"),
    RECORDER("RECORDER"),
    PSTN_OWNER("PSTN_OWNER"),
    PSTN_MODERATOR("PSTN_MODERATOR"),
    PSTN_AUTHORIZED_USER("PSTN_AUTHORIZED_USER");


    public static final Companion INSTANCE = new Companion(null);
    private final String role;

    UserRole(String str) {
        this.role = str;
    }

    public final String getRole() {
        return this.role;
    }

    @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0015\u0010\u0003\u001a\u00020\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\bJ\u000e\u0010\t\u001a\u00020\n2\u0006\u0010\u0005\u001a\u00020\u0004¨\u0006\u000b"}, d2 = {"Lcz/acrobits/softphone/chime/role/UserRole$Companion;", "", "()V", "from", "Lcz/acrobits/softphone/chime/role/UserRole;", "role", "", "(Ljava/lang/Integer;)Lcz/acrobits/softphone/chime/role/UserRole;", "", "isOwnerOrModerator", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[UserRole.values().length];
                try {
                    iArr[UserRole.NONE.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[UserRole.OWNER.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[UserRole.MODERATOR.ordinal()] = 3;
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

        public final UserRole from(String role) {
            UserRole userRole;
            Intrinsics.checkNotNullParameter(role, "role");
            UserRole[] values = UserRole.values();
            int length = values.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    userRole = null;
                    break;
                }
                userRole = values[i];
                if (Intrinsics.areEqual(userRole.getRole(), role)) {
                    break;
                }
                i++;
            }
            if (userRole == null) {
                userRole = UserRole.NONE;
            }
            if (WhenMappings.$EnumSwitchMapping$0[userRole.ordinal()] != 1) {
                return userRole;
            }
            boolean startsWith$default = StringsKt.startsWith$default(role, "MediaPipeline", false, 2, (Object) null);
            if (startsWith$default) {
                return UserRole.RECORDER;
            }
            if (startsWith$default) {
                throw new NoWhenBranchMatchedException();
            }
            return from(StringsKt.toIntOrNull(StringsKt.substringAfterLast$default(role, DefaultModality.MODALITY_SEPARATOR, (String) null, 2, (Object) null)));
        }

        public final UserRole from(Integer role) {
            return (role != null && role.intValue() == 1) ? UserRole.OWNER : (role != null && role.intValue() == 2) ? UserRole.MODERATOR : (role != null && role.intValue() == 3) ? UserRole.AUTHORIZED_USER : (role != null && role.intValue() == 4) ? UserRole.GUEST : (role != null && role.intValue() == 5) ? UserRole.PSTN_GUEST : (role != null && role.intValue() == 6) ? UserRole.RECORDER : (role != null && role.intValue() == 7) ? UserRole.PSTN_OWNER : (role != null && role.intValue() == 8) ? UserRole.PSTN_MODERATOR : (role != null && role.intValue() == 9) ? UserRole.PSTN_AUTHORIZED_USER : UserRole.NONE;
        }

        public final boolean isOwnerOrModerator(UserRole role) {
            Intrinsics.checkNotNullParameter(role, "role");
            int i = WhenMappings.$EnumSwitchMapping$0[role.ordinal()];
            return i == 2 || i == 3;
        }
    }
}
