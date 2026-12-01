package cz.acrobits.softphone.chime.data;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.SignalStrength;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.VolumeLevel;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.role.UserRole;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u001f\n\u0002\u0010\b\n\u0002\b\u0003\b\u0086\b\u0018\u0000 /2\u00020\u0001:\u0001/Bk\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t\u0012\b\b\u0002\u0010\n\u001a\u00020\u000b\u0012\b\b\u0002\u0010\f\u001a\u00020\r\u0012\b\b\u0002\u0010\u000e\u001a\u00020\r\u0012\u0006\u0010\u000f\u001a\u00020\r\u0012\b\b\u0002\u0010\u0010\u001a\u00020\r\u0012\b\b\u0002\u0010\u0011\u001a\u00020\r¢\u0006\u0002\u0010\u0012J\t\u0010\u001e\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001f\u001a\u00020\rHÆ\u0003J\t\u0010 \u001a\u00020\rHÆ\u0003J\t\u0010!\u001a\u00020\u0003HÆ\u0003J\t\u0010\"\u001a\u00020\u0003HÆ\u0003J\t\u0010#\u001a\u00020\u0007HÆ\u0003J\t\u0010$\u001a\u00020\tHÆ\u0003J\t\u0010%\u001a\u00020\u000bHÆ\u0003J\t\u0010&\u001a\u00020\rHÆ\u0003J\t\u0010'\u001a\u00020\rHÆ\u0003J\t\u0010(\u001a\u00020\rHÆ\u0003Jw\u0010)\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\t2\b\b\u0002\u0010\n\u001a\u00020\u000b2\b\b\u0002\u0010\f\u001a\u00020\r2\b\b\u0002\u0010\u000e\u001a\u00020\r2\b\b\u0002\u0010\u000f\u001a\u00020\r2\b\b\u0002\u0010\u0010\u001a\u00020\r2\b\b\u0002\u0010\u0011\u001a\u00020\rHÆ\u0001J\u0013\u0010*\u001a\u00020\r2\b\u0010+\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010,\u001a\u00020-HÖ\u0001J\t\u0010.\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0014R\u0011\u0010\f\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u0016R\u0011\u0010\u000e\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u0016R\u0011\u0010\u0010\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0016R\u0011\u0010\u000f\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0016R\u0011\u0010\u0011\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0016R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018R\u0011\u0010\n\u001a\u00020\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u001aR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u0014R\u0011\u0010\b\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001d¨\u00060"}, d2 = {"Lcz/acrobits/softphone/chime/data/RosterAttendee;", "", "attendeeId", "", "attendeeName", "userId", "role", "Lcz/acrobits/softphone/chime/role/UserRole;", "volumeLevel", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;", "signalStrength", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;", "isActiveSpeaker", "", "isMuted", "isSelf", "isPinned", "isWeb", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZ)V", "getAttendeeId", "()Ljava/lang/String;", "getAttendeeName", "()Z", "getRole", "()Lcz/acrobits/softphone/chime/role/UserRole;", "getSignalStrength", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;", "getUserId", "getVolumeLevel", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;", "component1", "component10", "component11", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "component9", "copy", "equals", "other", "hashCode", "", "toString", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class RosterAttendee {
    private static final String CONTENT_DELIMITER = "#content";
    private static final String CONTENT_NAME_SUFFIX = "<<Content>>";

    public static final Companion INSTANCE = new Companion(null);
    private static final String USERID_DELIMITER = "-";
    private final String attendeeId;
    private final String attendeeName;
    private final boolean isActiveSpeaker;
    private final boolean isMuted;
    private final boolean isPinned;
    private final boolean isSelf;
    private final boolean isWeb;
    private final UserRole role;
    private final SignalStrength signalStrength;
    private final String userId;
    private final VolumeLevel volumeLevel;

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final boolean getIsPinned() {
        return this.isPinned;
    }

    public final boolean getIsWeb() {
        return this.isWeb;
    }

    public final String getAttendeeName() {
        return this.attendeeName;
    }

    public final String getUserId() {
        return this.userId;
    }

    public final UserRole getRole() {
        return this.role;
    }

    public final VolumeLevel getVolumeLevel() {
        return this.volumeLevel;
    }

    public final SignalStrength getSignalStrength() {
        return this.signalStrength;
    }

    public final boolean getIsActiveSpeaker() {
        return this.isActiveSpeaker;
    }

    public final boolean getIsMuted() {
        return this.isMuted;
    }

    public final boolean getIsSelf() {
        return this.isSelf;
    }

    public final RosterAttendee copy(String attendeeId, String attendeeName, String userId, UserRole role, VolumeLevel volumeLevel, SignalStrength signalStrength, boolean isActiveSpeaker, boolean isMuted, boolean isSelf, boolean isPinned, boolean isWeb) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        Intrinsics.checkNotNullParameter(attendeeName, "attendeeName");
        Intrinsics.checkNotNullParameter(userId, "userId");
        Intrinsics.checkNotNullParameter(role, "role");
        Intrinsics.checkNotNullParameter(volumeLevel, "volumeLevel");
        Intrinsics.checkNotNullParameter(signalStrength, "signalStrength");
        return new RosterAttendee(attendeeId, attendeeName, userId, role, volumeLevel, signalStrength, isActiveSpeaker, isMuted, isSelf, isPinned, isWeb);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof RosterAttendee)) {
            return false;
        }
        RosterAttendee rosterAttendee = (RosterAttendee) other;
        return Intrinsics.areEqual(this.attendeeId, rosterAttendee.attendeeId) && Intrinsics.areEqual(this.attendeeName, rosterAttendee.attendeeName) && Intrinsics.areEqual(this.userId, rosterAttendee.userId) && this.role == rosterAttendee.role && this.volumeLevel == rosterAttendee.volumeLevel && this.signalStrength == rosterAttendee.signalStrength && this.isActiveSpeaker == rosterAttendee.isActiveSpeaker && this.isMuted == rosterAttendee.isMuted && this.isSelf == rosterAttendee.isSelf && this.isPinned == rosterAttendee.isPinned && this.isWeb == rosterAttendee.isWeb;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int hashCode = ((((((((((this.attendeeId.hashCode() * 31) + this.attendeeName.hashCode()) * 31) + this.userId.hashCode()) * 31) + this.role.hashCode()) * 31) + this.volumeLevel.hashCode()) * 31) + this.signalStrength.hashCode()) * 31;
        boolean z = this.isActiveSpeaker;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int i2 = (hashCode + i) * 31;
        boolean z2 = this.isMuted;
        int i3 = z2;
        if (z2 != 0) {
            i3 = 1;
        }
        int i4 = (i2 + i3) * 31;
        boolean z3 = this.isSelf;
        int i5 = z3;
        if (z3 != 0) {
            i5 = 1;
        }
        int i6 = (i4 + i5) * 31;
        boolean z4 = this.isPinned;
        int i7 = z4;
        if (z4 != 0) {
            i7 = 1;
        }
        int i8 = (i6 + i7) * 31;
        boolean z5 = this.isWeb;
        return i8 + (z5 ? 1 : z5 ? 1 : 0);
    }

    public String toString() {
        return "RosterAttendee(attendeeId=" + this.attendeeId + ", attendeeName=" + this.attendeeName + ", userId=" + this.userId + ", role=" + this.role + ", volumeLevel=" + this.volumeLevel + ", signalStrength=" + this.signalStrength + ", isActiveSpeaker=" + this.isActiveSpeaker + ", isMuted=" + this.isMuted + ", isSelf=" + this.isSelf + ", isPinned=" + this.isPinned + ", isWeb=" + this.isWeb + ")";
    }

    public RosterAttendee(String attendeeId, String attendeeName, String userId, UserRole role, VolumeLevel volumeLevel, SignalStrength signalStrength, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        Intrinsics.checkNotNullParameter(attendeeName, "attendeeName");
        Intrinsics.checkNotNullParameter(userId, "userId");
        Intrinsics.checkNotNullParameter(role, "role");
        Intrinsics.checkNotNullParameter(volumeLevel, "volumeLevel");
        Intrinsics.checkNotNullParameter(signalStrength, "signalStrength");
        this.attendeeId = attendeeId;
        this.attendeeName = attendeeName;
        this.userId = userId;
        this.role = role;
        this.volumeLevel = volumeLevel;
        this.signalStrength = signalStrength;
        this.isActiveSpeaker = z;
        this.isMuted = z2;
        this.isSelf = z3;
        this.isPinned = z4;
        this.isWeb = z5;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final String getAttendeeName() {
        return this.attendeeName;
    }

    public final String getUserId() {
        return this.userId;
    }

    public final UserRole getRole() {
        return this.role;
    }

    public RosterAttendee(String str, String str2, String str3, UserRole userRole, VolumeLevel volumeLevel, SignalStrength signalStrength, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, (i & 2) != 0 ? "" : str2, str3, userRole, (i & 16) != 0 ? VolumeLevel.NotSpeaking : volumeLevel, (i & 32) != 0 ? SignalStrength.High : signalStrength, (i & 64) != 0 ? false : z, (i & 128) != 0 ? false : z2, z3, (i & 512) != 0 ? false : z4, (i & 1024) != 0 ? false : z5);
    }

    public final VolumeLevel getVolumeLevel() {
        return this.volumeLevel;
    }

    public final SignalStrength getSignalStrength() {
        return this.signalStrength;
    }

    public final boolean isActiveSpeaker() {
        return this.isActiveSpeaker;
    }

    public final boolean isMuted() {
        return this.isMuted;
    }

    public final boolean isSelf() {
        return this.isSelf;
    }

    public final boolean isPinned() {
        return this.isPinned;
    }

    public final boolean isWeb() {
        return this.isWeb;
    }

    @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001e\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rJ\u000e\u0010\u000e\u001a\u00020\u00042\u0006\u0010\u000f\u001a\u00020\u0004J\u000e\u0010\u0010\u001a\u00020\u00042\u0006\u0010\u0011\u001a\u00020\u0004J\u0018\u0010\u0012\u001a\u00020\u00042\u0006\u0010\t\u001a\u00020\u00042\u0006\u0010\u0013\u001a\u00020\rH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;", "", "()V", "CONTENT_DELIMITER", "", "CONTENT_NAME_SUFFIX", "USERID_DELIMITER", "create", "Lcz/acrobits/softphone/chime/data/RosterAttendee;", "displayName", "isSelf", "", "info", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "getAttendeeId", "attendeeId", "getUserIdFromExternalUserId", "externalUserId", "parseAttendeeName", "attendeeInfo", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[UserRole.values().length];
                try {
                    iArr[UserRole.PSTN_OWNER.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[UserRole.PSTN_MODERATOR.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[UserRole.PSTN_AUTHORIZED_USER.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                try {
                    iArr[UserRole.PSTN_GUEST.ordinal()] = 4;
                } catch (NoSuchFieldError unused4) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final RosterAttendee create(String displayName, boolean isSelf, AttendeeInfo info) {
            Intrinsics.checkNotNullParameter(displayName, "displayName");
            Intrinsics.checkNotNullParameter(info, "info");
            return new RosterAttendee(getAttendeeId(info.getAttendeeId()), parseAttendeeName(displayName, info), getUserIdFromExternalUserId(info.getExternalUserId()), UserRole.INSTANCE.from(info.getExternalUserId()), null, null, false, false, isSelf, false, false, 1776, null);
        }

        public final String getUserIdFromExternalUserId(String externalUserId) {
            Intrinsics.checkNotNullParameter(externalUserId, "externalUserId");
            return StringsKt.substringBefore$default(externalUserId, RosterAttendee.USERID_DELIMITER, (String) null, 2, (Object) null);
        }

        public final String getAttendeeId(String attendeeId) {
            Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
            return StringsKt.endsWith$default(attendeeId, RosterAttendee.CONTENT_DELIMITER, false, 2, (Object) null) ? StringsKt.substringBefore$default(attendeeId, RosterAttendee.CONTENT_DELIMITER, (String) null, 2, (Object) null) : attendeeId;
        }

        private final String parseAttendeeName(String displayName, AttendeeInfo attendeeInfo) {
            if (StringsKt.endsWith$default(attendeeInfo.getAttendeeId(), RosterAttendee.CONTENT_DELIMITER, false, 2, (Object) null)) {
                return displayName + " <<Content>>";
            }
            int i = WhenMappings.$EnumSwitchMapping$0[UserRole.INSTANCE.from(attendeeInfo.getExternalUserId()).ordinal()];
            if (i == 1 || i == 2 || i == 3 || i == 4) {
                displayName = AndroidUtil.getResources().getString(R.string.chime_meeting_pstn_attendee_name, displayName);
            }
            Intrinsics.checkNotNullExpressionValue(displayName, "{\n                    wh…      }\n                }");
            return displayName;
        }
    }
}
