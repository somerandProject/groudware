package cz.acrobits.softphone.notification.channel;

import android.net.Uri;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.Metadata;
import kotlin.annotation.AnnotationRetention;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b$\n\u0002\u0010\u000e\n\u0002\b\u0007\b\u0087\b\u0018\u00002\u00020\u0001:\u000278BU\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0003\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0005\u0012\b\b\u0002\u0010\b\u001a\u00020\t\u0012\b\b\u0002\u0010\n\u001a\u00020\t\u0012\b\b\u0002\u0010\u000b\u001a\u00020\t\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\r¢\u0006\u0002\u0010\u000eJ\t\u0010(\u001a\u00020\u0003HÆ\u0003J\t\u0010)\u001a\u00020\u0005HÆ\u0003J\t\u0010*\u001a\u00020\u0005HÆ\u0003J\t\u0010+\u001a\u00020\u0005HÆ\u0003J\t\u0010,\u001a\u00020\tHÆ\u0003J\t\u0010-\u001a\u00020\tHÆ\u0003J\t\u0010.\u001a\u00020\tHÆ\u0003J\u000b\u0010/\u001a\u0004\u0018\u00010\rHÆ\u0003J[\u00100\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0003\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\u00052\b\b\u0002\u0010\b\u001a\u00020\t2\b\b\u0002\u0010\n\u001a\u00020\t2\b\b\u0002\u0010\u000b\u001a\u00020\t2\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\rHÆ\u0001J\u0006\u00101\u001a\u000202J\u0013\u00103\u001a\u00020\t2\b\u00104\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u00105\u001a\u00020\u0005HÖ\u0001J\t\u00106\u001a\u000202HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R \u0010\u0006\u001a\u00020\u0005X\u0086\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\u0011\u0010\u0012\u001a\u0004\b\u0013\u0010\u0014\"\u0004\b\u0015\u0010\u0016R \u0010\u0007\u001a\u00020\u0005X\u0086\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\u0017\u0010\u0012\u001a\u0004\b\u0018\u0010\u0014\"\u0004\b\u0019\u0010\u0016R\u001a\u0010\u0004\u001a\u00020\u0005X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001a\u0010\u0014\"\u0004\b\u001b\u0010\u0016R\u001a\u0010\u000b\u001a\u00020\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001c\u0010\u001d\"\u0004\b\u001e\u0010\u001fR\u001c\u0010\f\u001a\u0004\u0018\u00010\rX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b \u0010!\"\u0004\b\"\u0010#R\u001a\u0010\b\u001a\u00020\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b$\u0010\u001d\"\u0004\b%\u0010\u001fR\u001a\u0010\n\u001a\u00020\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b&\u0010\u001d\"\u0004\b'\u0010\u001f¨\u00069"}, d2 = {"Lcz/acrobits/softphone/notification/channel/ChannelInfo;", "", "channelIntent", "Lcz/acrobits/softphone/notification/channel/ChannelIntent;", "nameResId", "", "importance", "lockScreenVisibility", "useLights", "", "useVibration", "showBadge", "sound", "Landroid/net/Uri;", "(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;)V", "getChannelIntent", "()Lcz/acrobits/softphone/notification/channel/ChannelIntent;", "getImportance$annotations", "()V", "getImportance", "()I", "setImportance", "(I)V", "getLockScreenVisibility$annotations", "getLockScreenVisibility", "setLockScreenVisibility", "getNameResId", "setNameResId", "getShowBadge", "()Z", "setShowBadge", "(Z)V", "getSound", "()Landroid/net/Uri;", "setSound", "(Landroid/net/Uri;)V", "getUseLights", "setUseLights", "getUseVibration", "setUseVibration", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "copy", "describeContents", "", "equals", "other", "hashCode", "toString", "Importance", "Visibility", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChannelInfo {
    private final ChannelIntent channelIntent;
    private int importance;
    private int lockScreenVisibility;
    private int nameResId;
    private boolean showBadge;
    private Uri sound;
    private boolean useLights;
    private boolean useVibration;

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u001b\n\u0000\b\u0081\u0002\u0018\u00002\u00020\u0001B\u0000¨\u0006\u0002"}, d2 = {"Lcz/acrobits/softphone/notification/channel/ChannelInfo$Importance;", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @Retention(RetentionPolicy.SOURCE)
    @kotlin.annotation.Retention(AnnotationRetention.SOURCE)
    public @interface Importance {
    }

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u001b\n\u0000\b\u0081\u0002\u0018\u00002\u00020\u0001B\u0000¨\u0006\u0002"}, d2 = {"Lcz/acrobits/softphone/notification/channel/ChannelInfo$Visibility;", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @Retention(RetentionPolicy.SOURCE)
    @kotlin.annotation.Retention(AnnotationRetention.SOURCE)
    public @interface Visibility {
    }

    public static void getImportance$annotations() {
    }

    public static void getLockScreenVisibility$annotations() {
    }

    public final ChannelIntent getChannelIntent() {
        return this.channelIntent;
    }

    public final int getNameResId() {
        return this.nameResId;
    }

    public final int getImportance() {
        return this.importance;
    }

    public final int getLockScreenVisibility() {
        return this.lockScreenVisibility;
    }

    public final boolean getUseLights() {
        return this.useLights;
    }

    public final boolean getUseVibration() {
        return this.useVibration;
    }

    public final boolean getShowBadge() {
        return this.showBadge;
    }

    public final Uri getSound() {
        return this.sound;
    }

    public final ChannelInfo copy(ChannelIntent channelIntent, int nameResId, int importance, int lockScreenVisibility, boolean useLights, boolean useVibration, boolean showBadge, Uri sound) {
        Intrinsics.checkNotNullParameter(channelIntent, "channelIntent");
        return new ChannelInfo(channelIntent, nameResId, importance, lockScreenVisibility, useLights, useVibration, showBadge, sound);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof ChannelInfo)) {
            return false;
        }
        ChannelInfo channelInfo = (ChannelInfo) other;
        return Intrinsics.areEqual(this.channelIntent, channelInfo.channelIntent) && this.nameResId == channelInfo.nameResId && this.importance == channelInfo.importance && this.lockScreenVisibility == channelInfo.lockScreenVisibility && this.useLights == channelInfo.useLights && this.useVibration == channelInfo.useVibration && this.showBadge == channelInfo.showBadge && Intrinsics.areEqual(this.sound, channelInfo.sound);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int hashCode = ((((((this.channelIntent.hashCode() * 31) + this.nameResId) * 31) + this.importance) * 31) + this.lockScreenVisibility) * 31;
        boolean z = this.useLights;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int i2 = (hashCode + i) * 31;
        boolean z2 = this.useVibration;
        int i3 = z2;
        if (z2 != 0) {
            i3 = 1;
        }
        int i4 = (i2 + i3) * 31;
        boolean z3 = this.showBadge;
        int i5 = (i4 + (z3 ? 1 : z3 ? 1 : 0)) * 31;
        Uri uri = this.sound;
        return i5 + (uri == null ? 0 : uri.hashCode());
    }

    public String toString() {
        return "ChannelInfo(channelIntent=" + this.channelIntent + ", nameResId=" + this.nameResId + ", importance=" + this.importance + ", lockScreenVisibility=" + this.lockScreenVisibility + ", useLights=" + this.useLights + ", useVibration=" + this.useVibration + ", showBadge=" + this.showBadge + ", sound=" + this.sound + ")";
    }

    public ChannelInfo(ChannelIntent channelIntent, int i, int i2, int i3, boolean z, boolean z2, boolean z3, Uri uri) {
        Intrinsics.checkNotNullParameter(channelIntent, "channelIntent");
        this.channelIntent = channelIntent;
        this.nameResId = i;
        this.importance = i2;
        this.lockScreenVisibility = i3;
        this.useLights = z;
        this.useVibration = z2;
        this.showBadge = z3;
        this.sound = uri;
    }

    public ChannelInfo(ChannelIntent channelIntent, int i, int i2, int i3, boolean z, boolean z2, boolean z3, Uri uri, int i4, DefaultConstructorMarker defaultConstructorMarker) {
        this(channelIntent, (i4 & 2) != 0 ? -1 : i, (i4 & 4) != 0 ? 3 : i2, (i4 & 8) != 0 ? 1 : i3, (i4 & 16) != 0 ? false : z, (i4 & 32) != 0 ? false : z2, (i4 & 64) == 0 ? z3 : false, (i4 & 128) != 0 ? null : uri);
    }

    public final ChannelIntent getChannelIntent() {
        return this.channelIntent;
    }

    public final int getNameResId() {
        return this.nameResId;
    }

    public final void setNameResId(int i) {
        this.nameResId = i;
    }

    public final int getImportance() {
        return this.importance;
    }

    public final void setImportance(int i) {
        this.importance = i;
    }

    public final int getLockScreenVisibility() {
        return this.lockScreenVisibility;
    }

    public final void setLockScreenVisibility(int i) {
        this.lockScreenVisibility = i;
    }

    public final boolean getUseLights() {
        return this.useLights;
    }

    public final void setUseLights(boolean z) {
        this.useLights = z;
    }

    public final boolean getUseVibration() {
        return this.useVibration;
    }

    public final void setUseVibration(boolean z) {
        this.useVibration = z;
    }

    public final boolean getShowBadge() {
        return this.showBadge;
    }

    public final void setShowBadge(boolean z) {
        this.showBadge = z;
    }

    public final Uri getSound() {
        return this.sound;
    }

    public final void setSound(Uri uri) {
        this.sound = uri;
    }

    public final String describeContents() {
        return this.channelIntent.getClass().getName() + this.channelIntent.getName() + this.importance + this.lockScreenVisibility + this.sound + this.useLights + this.useVibration + this.showBadge;
    }
}
