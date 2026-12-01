package cz.acrobits.libsoftphone.badge;

import j$.util.Optional;
import java.util.Objects;

public interface BadgeAddress {
    String getChannel();

    Optional<String> getSubChannel();

    public static class Builder {
        private final String mChannel;
        private String mSubChannel = null;

        public static Builder ofChannel(String str) {
            Objects.requireNonNull(str, "channel must not be null");
            return new Builder(str);
        }

        private Builder(String str) {
            this.mChannel = str;
        }

        public Builder setSubChannel(String str) {
            this.mSubChannel = str;
            return this;
        }

        private static class BadgeAddressImpl implements BadgeAddress {
            private final String mChannel;
            private final String mSubChannel;

            public BadgeAddressImpl(String str, String str2) {
                this.mChannel = str;
                this.mSubChannel = str2;
            }

            @Override
            public String getChannel() {
                return this.mChannel;
            }

            @Override
            public Optional<String> getSubChannel() {
                return Optional.ofNullable(this.mSubChannel);
            }

            public boolean equals(Object obj) {
                if (this == obj) {
                    return true;
                }
                if (!(obj instanceof BadgeAddressImpl)) {
                    return false;
                }
                BadgeAddressImpl badgeAddressImpl = (BadgeAddressImpl) obj;
                return Objects.equals(this.mChannel, badgeAddressImpl.mChannel) && Objects.equals(this.mSubChannel, badgeAddressImpl.mSubChannel);
            }

            public int hashCode() {
                return Objects.hash(this.mChannel, this.mSubChannel);
            }

            public String toString() {
                Object[] objArr = new Object[2];
                objArr[0] = this.mChannel;
                String str = this.mSubChannel;
                if (str == null) {
                    str = "";
                }
                objArr[1] = str;
                return String.format("%s / %s", objArr);
            }
        }

        public BadgeAddress build() {
            return new BadgeAddressImpl(this.mChannel, this.mSubChannel);
        }
    }
}
