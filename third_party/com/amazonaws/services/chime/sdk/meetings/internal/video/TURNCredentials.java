package com.amazonaws.services.chime.sdk.meetings.internal.video;

import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u0011\n\u0002\b\u000f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\b\u0086\b\u0018\u0000 \u001c2\u00020\u0001:\u0001\u001cB-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u000e\u0010\u0006\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00030\u0007¢\u0006\u0002\u0010\bJ\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0003HÆ\u0003J\u0016\u0010\u0013\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00030\u0007HÆ\u0003¢\u0006\u0002\u0010\rJ>\u0010\u0014\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\u0010\b\u0002\u0010\u0006\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00030\u0007HÆ\u0001¢\u0006\u0002\u0010\u0015J\u0013\u0010\u0016\u001a\u00020\u00172\b\u0010\u0018\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0019\u001a\u00020\u001aHÖ\u0001J\t\u0010\u001b\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\nR\u001b\u0010\u0006\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00030\u0007¢\u0006\n\n\u0002\u0010\u000e\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\n¨\u0006\u001d"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;", "", "username", "", "password", TURNCredentials.TURN_CREDENTIALS_RESULT_TTL, TURNCredentials.TURN_CREDENTIALS_RESULT_URIS, "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;)V", "getPassword", "()Ljava/lang/String;", "getTtl", "getUris", "()[Ljava/lang/String;", "[Ljava/lang/String;", "getUsername", "component1", "component2", "component3", "component4", "copy", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;", "equals", "", "other", "hashCode", "", "toString", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class TURNCredentials {
    public static final String TURN_CREDENTIALS_RESULT_PASSWORD = "password";
    public static final String TURN_CREDENTIALS_RESULT_TTL = "ttl";
    public static final String TURN_CREDENTIALS_RESULT_URIS = "uris";
    public static final String TURN_CREDENTIALS_RESULT_USERNAME = "username";
    private final String password;
    private final String ttl;
    private final String[] uris;
    private final String username;

    public static TURNCredentials copy$default(TURNCredentials tURNCredentials, String str, String str2, String str3, String[] strArr, int i, Object obj) {
        if ((i & 1) != 0) {
            str = tURNCredentials.username;
        }
        if ((i & 2) != 0) {
            str2 = tURNCredentials.password;
        }
        if ((i & 4) != 0) {
            str3 = tURNCredentials.ttl;
        }
        if ((i & 8) != 0) {
            strArr = tURNCredentials.uris;
        }
        return tURNCredentials.copy(str, str2, str3, strArr);
    }

    public final String getUsername() {
        return this.username;
    }

    public final String getPassword() {
        return this.password;
    }

    public final String getTtl() {
        return this.ttl;
    }

    public final String[] getUris() {
        return this.uris;
    }

    public final TURNCredentials copy(String username, String password, String ttl, String[] uris) {
        Intrinsics.checkParameterIsNotNull(username, "username");
        Intrinsics.checkParameterIsNotNull(password, "password");
        Intrinsics.checkParameterIsNotNull(ttl, "ttl");
        Intrinsics.checkParameterIsNotNull(uris, "uris");
        return new TURNCredentials(username, password, ttl, uris);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof TURNCredentials)) {
            return false;
        }
        TURNCredentials tURNCredentials = (TURNCredentials) other;
        return Intrinsics.areEqual(this.username, tURNCredentials.username) && Intrinsics.areEqual(this.password, tURNCredentials.password) && Intrinsics.areEqual(this.ttl, tURNCredentials.ttl) && Intrinsics.areEqual(this.uris, tURNCredentials.uris);
    }

    public int hashCode() {
        String str = this.username;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.password;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.ttl;
        int hashCode3 = (hashCode2 + (str3 != null ? str3.hashCode() : 0)) * 31;
        String[] strArr = this.uris;
        return hashCode3 + (strArr != null ? Arrays.hashCode(strArr) : 0);
    }

    public String toString() {
        return "TURNCredentials(username=" + this.username + ", password=" + this.password + ", ttl=" + this.ttl + ", uris=" + Arrays.toString(this.uris) + ")";
    }

    public TURNCredentials(String username, String password, String ttl, String[] uris) {
        Intrinsics.checkParameterIsNotNull(username, "username");
        Intrinsics.checkParameterIsNotNull(password, "password");
        Intrinsics.checkParameterIsNotNull(ttl, "ttl");
        Intrinsics.checkParameterIsNotNull(uris, "uris");
        this.username = username;
        this.password = password;
        this.ttl = ttl;
        this.uris = uris;
    }

    public final String getUsername() {
        return this.username;
    }

    public final String getPassword() {
        return this.password;
    }

    public final String getTtl() {
        return this.ttl;
    }

    public final String[] getUris() {
        return this.uris;
    }
}
