package cz.acrobits.libsoftphone.internal.service.network;

import android.net.NetworkCapabilities;
import cz.acrobits.ali.APIUtil;
import j$.util.function.Supplier;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.EnumSet;

public enum NetworkCapability {
    MMS(0),
    SUPL(1),
    DUN(2),
    FOTA(3),
    IMS(4),
    CBS(5),
    WiFiP2P(6),
    IA(7),
    RCS(8),
    XCAP(9),
    EIMS(10),
    NotMetered(11),
    Internet(12),
    NotRestricted(13),
    Trusted(14),
    NotVPN(15),
    Validated(((Integer) APIUtil.ifAPIOrElse(23, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$0();
        }
    }, 16)).intValue()),
    CaptivePortal(((Integer) APIUtil.ifAPIOrElse(23, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$1();
        }
    }, 17)).intValue()),
    NotRoaming(((Integer) APIUtil.ifAPIOrElse(28, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$2();
        }
    }, 18)).intValue()),
    Foreground(((Integer) APIUtil.ifAPIOrElse(28, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$3();
        }
    }, 19)).intValue()),
    NotCongested(((Integer) APIUtil.ifAPIOrElse(28, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$4();
        }
    }, 20)).intValue()),
    NotSuspended(((Integer) APIUtil.ifAPIOrElse(28, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$5();
        }
    }, 21)).intValue()),
    OEMPaid(22),
    MCX(((Integer) APIUtil.ifAPIOrElse(29, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$6();
        }
    }, 23)).intValue()),
    PartialConnectivity(24),
    TemporarilyNotMetered(((Integer) APIUtil.ifAPIOrElse(30, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$7();
        }
    }, 25)).intValue()),
    OEMPrivate(26),
    VehicleInternal(27),
    NotVCNManaged(28),
    Enterprise(((Integer) APIUtil.ifAPIOrElse(31, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$8();
        }
    }, 29)).intValue()),
    VSIM(30),
    BIP(31),
    HeadUnit(((Integer) APIUtil.ifAPIOrElse(31, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$9();
        }
    }, 32)).intValue()),
    MMTEL(((Integer) APIUtil.ifAPIOrElse(33, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$10();
        }
    }, 33)).intValue()),
    PrioritizeLatency(((Integer) APIUtil.ifAPIOrElse(33, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$11();
        }
    }, 34)).intValue()),
    PrioritizeBandwidth(((Integer) APIUtil.ifAPIOrElse(33, new Supplier() {
        @Override
        public final Object get() {
            return NetworkCapability.lambda$static$12();
        }
    }, 35)).intValue());

    private final int mNetworkCapabilitiesConstant;

    @Retention(RetentionPolicy.SOURCE)
    public @interface NetworkCapabilityConstant {
    }

    static Integer lambda$static$0() {
        return 16;
    }

    static Integer lambda$static$1() {
        return 17;
    }

    static Integer lambda$static$2() {
        return 18;
    }

    static Integer lambda$static$3() {
        return 19;
    }

    static Integer lambda$static$4() {
        return 20;
    }

    static Integer lambda$static$5() {
        return 21;
    }

    static Integer lambda$static$6() {
        return 23;
    }

    static Integer lambda$static$7() {
        return 25;
    }

    static Integer lambda$static$8() {
        return 29;
    }

    static Integer lambda$static$9() {
        return 32;
    }

    static Integer lambda$static$10() {
        return 33;
    }

    static Integer lambda$static$11() {
        return 34;
    }

    static Integer lambda$static$12() {
        return 35;
    }

    NetworkCapability(int i) {
        this.mNetworkCapabilitiesConstant = i;
    }

    public int toNetworkCapabilitiesConstant() {
        return this.mNetworkCapabilitiesConstant;
    }

    public static NetworkCapability fromNetworkCapabilitiesConstant(int i) {
        for (NetworkCapability networkCapability : values()) {
            if (networkCapability.mNetworkCapabilitiesConstant == i) {
                return networkCapability;
            }
        }
        return null;
    }

    public static EnumSet<NetworkCapability> fromNetworkCapabilities(NetworkCapabilities networkCapabilities) {
        EnumSet<NetworkCapability> noneOf = EnumSet.noneOf(NetworkCapability.class);
        for (NetworkCapability networkCapability : values()) {
            if (networkCapabilities.hasCapability(networkCapability.toNetworkCapabilitiesConstant())) {
                noneOf.add(networkCapability);
            }
        }
        return noneOf;
    }
}
