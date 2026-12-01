package cz.acrobits.libsoftphone.badge;

import cz.acrobits.libsoftphone.badge.BadgeAddress;

public interface BadgeChannel {

    public static final class Browser implements BadgeChannel {
        @Override
        public BadgeAddress getAddress() {
            return CC.$default$getAddress(this);
        }

        @Override
        public String getName() {
            return "browser";
        }
    }

    public static final class Contacts implements BadgeChannel {
        @Override
        public BadgeAddress getAddress() {
            return CC.$default$getAddress(this);
        }

        @Override
        public String getName() {
            return "contacts";
        }
    }

    public static final class Messages implements BadgeChannel {
        @Override
        public BadgeAddress getAddress() {
            return CC.$default$getAddress(this);
        }

        @Override
        public String getName() {
            return "msgs";
        }
    }

    public static final class QuickDial implements BadgeChannel {
        @Override
        public BadgeAddress getAddress() {
            return CC.$default$getAddress(this);
        }

        @Override
        public String getName() {
            return "qd";
        }
    }

    public static final class VoiceMail implements BadgeChannel {
        @Override
        public BadgeAddress getAddress() {
            return CC.$default$getAddress(this);
        }

        @Override
        public String getName() {
            return "vm";
        }
    }

    BadgeAddress getAddress();

    String getName();

    public final class CC {
        public static BadgeAddress $default$getAddress(BadgeChannel _this) {
            return BadgeAddress.Builder.ofChannel(_this.getName()).build();
        }
    }

    public static final class Calls implements BadgeChannel {
        private final String mAccountId;

        @Override
        public String getName() {
            return "calls";
        }

        public Calls() {
            this.mAccountId = null;
        }

        public Calls(String str) {
            this.mAccountId = str;
        }

        @Override
        public BadgeAddress getAddress() {
            return BadgeAddress.Builder.ofChannel(getName()).setSubChannel(this.mAccountId).build();
        }
    }
}
