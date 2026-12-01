package cz.acrobits.libsoftphone.badge;

import cz.acrobits.libsoftphone.badge.BadgeAddress;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

class BadgeInfo {
    public final String channelName;
    public final Map<BadgeAddress, Integer> count;

    BadgeInfo(String str, Map<BadgeAddress, Integer> map) {
        this.channelName = str;
        this.count = map;
    }

    public BadgeAddress getChannelAddress() {
        return BadgeAddress.Builder.ofChannel(this.channelName).build();
    }

    public Set<BadgeAddress> getAddresses() {
        return this.count.keySet();
    }

    public int getChannelCount() {
        return ((Integer) BadgeInfo$$ExternalSyntheticBackport0.m(this.count.get(getChannelAddress()), 0)).intValue();
    }

    public int getCount(BadgeAddress badgeAddress) {
        return ((Integer) BadgeInfo$$ExternalSyntheticBackport0.m(this.count.get(badgeAddress), 0)).intValue();
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof BadgeInfo)) {
            return false;
        }
        BadgeInfo badgeInfo = (BadgeInfo) obj;
        return Objects.equals(this.channelName, badgeInfo.channelName) && Objects.equals(this.count, badgeInfo.count);
    }

    public int hashCode() {
        return Objects.hash(this.channelName, this.count);
    }
}
