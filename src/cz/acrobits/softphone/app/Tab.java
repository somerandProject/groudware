package cz.acrobits.softphone.app;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.badge.BadgeChannel;
import j$.util.DesugarArrays;
import j$.util.Optional;
import j$.util.function.Predicate;
import java.util.Locale;

public enum Tab implements Parcelable {
    QUICK_DIAL("qd", DefaultOrderPolicy.ANY),
    HISTORY("history", DefaultOrderPolicy.ANY),
    KEYPAD("keypad", DefaultOrderPolicy.ANY),
    CONTACTS("contacts", DefaultOrderPolicy.ANY),
    MESSAGES("messages", DefaultOrderPolicy.ANY),
    BROWSER("browser", DefaultOrderPolicy.LAST),
    CONFERENCING("conferencing", DefaultOrderPolicy.ANY),
    LINKUP_MESSAGING("linkup_messaging", DefaultOrderPolicy.ANY);

    public static final Parcelable.Creator<Tab> CREATOR = new Parcelable.Creator<Tab>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public Tab createFromParcel(Parcel parcel) {
            return Tab.from(parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public Tab[] newArray(int i) {
            return new Tab[i];
        }
    };
    public final DefaultOrderPolicy defaultOrderPolicy;
    public final String tag;

    @Override
    public int describeContents() {
        return 0;
    }

    Tab(String str, DefaultOrderPolicy defaultOrderPolicy) {
        this.defaultOrderPolicy = defaultOrderPolicy;
        this.tag = str;
    }

    @Override
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.tag);
    }

    static class AnonymousClass2 {
        static final int[] $SwitchMap$cz$acrobits$softphone$app$Tab;

        static {
            int[] iArr = new int[Tab.values().length];
            $SwitchMap$cz$acrobits$softphone$app$Tab = iArr;
            try {
                iArr[Tab.QUICK_DIAL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.KEYPAD.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.HISTORY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.CONTACTS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.MESSAGES.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.BROWSER.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.CONFERENCING.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.LINKUP_MESSAGING.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    public static int getTabNameRes(Tab tab) {
        switch (AnonymousClass2.$SwitchMap$cz$acrobits$softphone$app$Tab[tab.ordinal()]) {
            case 1:
                return R.string.tab_quick_dial;
            case 2:
                return R.string.tab_keypad;
            case 3:
                return R.string.tab_history;
            case 4:
                return R.string.tab_contacts;
            case 5:
                return R.string.tab_messages;
            case 6:
                return R.string.tab_browser;
            case 7:
                return R.string.tab_conferencing;
            case 8:
                return R.string.tab_linkup_messaging;
            default:
                return 0;
        }
    }

    public static Tab from(String str) {
        if (str == null) {
            return null;
        }
        final String lowerCase = str.toLowerCase(Locale.ROOT);
        return (Tab) DesugarArrays.stream(values()).filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                boolean equals;
                equals = ((Tab) obj).tag.toLowerCase(Locale.ROOT).equals(lowerCase);
                return equals;
            }
        }).findAny().orElse(null);
    }

    public static Optional<Tab> from(BadgeChannel badgeChannel) {
        if (badgeChannel instanceof BadgeChannel.Messages) {
            return Optional.of(MESSAGES);
        }
        if (badgeChannel instanceof BadgeChannel.VoiceMail) {
            return Optional.of(KEYPAD);
        }
        if (badgeChannel instanceof BadgeChannel.Calls) {
            return Optional.of(HISTORY);
        }
        if (badgeChannel instanceof BadgeChannel.Browser) {
            return Optional.of(BROWSER);
        }
        if (badgeChannel instanceof BadgeChannel.QuickDial) {
            return Optional.of(QUICK_DIAL);
        }
        if (badgeChannel instanceof BadgeChannel.Contacts) {
            return Optional.of(CONTACTS);
        }
        return Optional.empty();
    }

    public Optional<BadgeChannel> toChannel() {
        switch (AnonymousClass2.$SwitchMap$cz$acrobits$softphone$app$Tab[ordinal()]) {
            case 1:
                return Optional.of(new BadgeChannel.QuickDial());
            case 2:
                return Optional.of(new BadgeChannel.VoiceMail());
            case 3:
                return Optional.of(new BadgeChannel.Calls());
            case 4:
                return Optional.of(new BadgeChannel.Contacts());
            case 5:
                return Optional.of(new BadgeChannel.Messages());
            case 6:
                return Optional.of(new BadgeChannel.Browser());
            default:
                return Optional.empty();
        }
    }
}
