package cz.acrobits.softphone.chime.data;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.contacts.ContactKeyword;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u000e\u0018\u0000 \u00172\u00020\u0001:\u0001\u0017B?\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\u0003\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\u0005¢\u0006\u0002\u0010\fR\u0011\u0010\b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u000eR\u0011\u0010\u0007\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u000eR\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015R\u0011\u0010\u000b\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0015¨\u0006\u0018"}, d2 = {"Lcz/acrobits/softphone/chime/data/ChimeAccount;", "", "id", "", "personalMeetingId", "", "displayName", "email", ContactKeyword.CLOUD_USER_NAME, "joinAsMuted", "", ContactKeyword.VERSION, "(Ljava/lang/String;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;ZJ)V", "getCloudUsername", "()Ljava/lang/String;", "getDisplayName", "getEmail", "getId", "getJoinAsMuted", "()Z", "getPersonalMeetingId", "()J", "getVersion", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeAccount {
    public static final String CLOUD_USERNAME = "cloud_username";
    public static final String DISPLAY_NAME = "chimeDisplayName";
    public static final String JOIN_AS_MUTED = "chimeJoinAsMuted";
    public static final String USER_ID = "chimeUserId";
    private final String cloudUsername;
    private final String displayName;
    private final String email;
    private final String id;
    private final boolean joinAsMuted;
    private final long personalMeetingId;
    private final long version;

    @JNI
    public ChimeAccount(String id, long j, String displayName, String email, String cloudUsername, boolean z, long j2) {
        Intrinsics.checkNotNullParameter(id, "id");
        Intrinsics.checkNotNullParameter(displayName, "displayName");
        Intrinsics.checkNotNullParameter(email, "email");
        Intrinsics.checkNotNullParameter(cloudUsername, "cloudUsername");
        this.id = id;
        this.personalMeetingId = j;
        this.displayName = displayName;
        this.email = email;
        this.cloudUsername = cloudUsername;
        this.joinAsMuted = z;
        this.version = j2;
    }

    public final String getCloudUsername() {
        return this.cloudUsername;
    }

    public final String getDisplayName() {
        return this.displayName;
    }

    public final String getEmail() {
        return this.email;
    }

    public final String getId() {
        return this.id;
    }

    public final boolean getJoinAsMuted() {
        return this.joinAsMuted;
    }

    public final long getPersonalMeetingId() {
        return this.personalMeetingId;
    }

    public final long getVersion() {
        return this.version;
    }
}
