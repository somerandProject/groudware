package cz.acrobits.libsoftphone.badge;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.support.SDKServices;
import j$.util.Optional;

public class NativeBadgeManager {
    @JNI
    private static native void clearCountNative(NativeBadgeAddress nativeBadgeAddress);

    @JNI
    protected static native String[] getChannelsNative();

    @JNI
    private static native Integer getCountNative(NativeBadgeAddress nativeBadgeAddress);

    @JNI
    protected static native String[] getSubChannelsNative(String str);

    @JNI
    private static native void setCountNative(NativeBadgeAddress nativeBadgeAddress, int i);

    public static class NativeBadgeAddress implements BadgeAddress {

        @JNI
        private String channel;

        @JNI
        private String subChannel;

        @Override
        public String getChannel() {
            return this.channel;
        }

        @Override
        public Optional<String> getSubChannel() {
            return Optional.ofNullable(this.subChannel);
        }

        @JNI
        private NativeBadgeAddress() {
        }

        public static NativeBadgeAddress fromBadgeAddress(BadgeAddress badgeAddress) {
            if (badgeAddress instanceof NativeBadgeAddress) {
                return (NativeBadgeAddress) badgeAddress;
            }
            if (badgeAddress == null) {
                return null;
            }
            NativeBadgeAddress nativeBadgeAddress = new NativeBadgeAddress();
            nativeBadgeAddress.channel = badgeAddress.getChannel();
            nativeBadgeAddress.subChannel = badgeAddress.getSubChannel().orElse(null);
            return nativeBadgeAddress;
        }
    }

    public static void setCount(BadgeAddress badgeAddress, int i) throws IllegalArgumentException {
        if (NativeBadgeManager$$ExternalSyntheticBackport0.m(badgeAddress.getSubChannel())) {
            throw new IllegalArgumentException("Error : incomplete badge address " + badgeAddress);
        }
        setCountNative(NativeBadgeAddress.fromBadgeAddress(badgeAddress), i);
    }

    public static void clearCount(BadgeAddress badgeAddress) {
        clearCountNative(NativeBadgeAddress.fromBadgeAddress(badgeAddress));
    }

    public static Integer getCount(BadgeAddress badgeAddress) {
        return getCountNative(NativeBadgeAddress.fromBadgeAddress(badgeAddress));
    }

    @JNI
    private static void onChanged() {
        try {
            ((MutableBadgeService) SDKServices.get(BadgeService.class)).notifyDatasetChanged();
        } catch (Throwable unused) {
        }
    }
}
