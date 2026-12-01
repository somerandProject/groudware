package cz.acrobits.softphone.notification;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.softphone.notification.NotificationType;
import cz.acrobits.softphone.notification.impl.NotificationEmitter;
import cz.acrobits.util.DigestKt;
import j$.util.DesugarArrays;
import j$.util.Optional;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.function.Supplier;

public enum NotificationType implements NotificationEmitter.Type {
    MessageGeneral(100),
    MessageAutoHide(101),
    MissedCall(200),
    CallInProgress(300),
    CallPutOnHold(301),
    CallIncoming(302),
    CallIncomingAnsweredElsewhere(303),
    Voicemail(400),
    Push(500),
    BroadcastFail(-521101307),
    Chime(102);

    public static final Parcelable.Creator<NotificationType> CREATOR = new AnonymousClass1();
    private final int mId;

    @Override
    public int describeContents() {
        return 0;
    }

    NotificationType(int i) {
        this.mId = i;
    }

    @Override
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.mId);
    }

    static boolean lambda$tryCreateFromId$0(int i, NotificationType notificationType) {
        return notificationType.mId == i;
    }

    public static Optional<NotificationType> tryCreateFromId(final int i) {
        return DesugarArrays.stream(values()).filter(new Predicate() {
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
                return NotificationType.lambda$tryCreateFromId$0(i, (NotificationType) obj);
            }
        }).findFirst();
    }

    class AnonymousClass1 implements Parcelable.Creator<NotificationType> {
        AnonymousClass1() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public NotificationType createFromParcel(Parcel parcel) {
            final int readInt = parcel.readInt();
            return (NotificationType) NotificationType.tryCreateFromId(readInt).orElseThrow(new Supplier() {
                @Override
                public final Object get() {
                    return NotificationType.AnonymousClass1.lambda$createFromParcel$0(readInt);
                }
            });
        }

        static IllegalArgumentException lambda$createFromParcel$0(int i) {
            return new IllegalArgumentException("Failed to create NotificationType from parcel with id " + i);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public NotificationType[] newArray(int i) {
            return new NotificationType[i];
        }
    }

    @Override
    public int getId() {
        return this.mId;
    }

    @Override
    public String getName() {
        return name() + "[" + this.mId + "]";
    }

    private static final class DynamicNotificationType implements NotificationEmitter.Type {
        public static final Parcelable.Creator<DynamicNotificationType> CREATOR = new Parcelable.Creator<DynamicNotificationType>() {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public DynamicNotificationType createFromParcel(Parcel parcel) {
                return new DynamicNotificationType(parcel);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public DynamicNotificationType[] newArray(int i) {
                return new DynamicNotificationType[i];
            }
        };
        private final int mId;
        private final String mName;

        @Override
        public int describeContents() {
            return 0;
        }

        private DynamicNotificationType(String str) {
            this.mId = DigestKt.digestSHA1ToInt(str);
            this.mName = str;
        }

        private DynamicNotificationType(Parcel parcel) {
            this(parcel.readString());
        }

        @Override
        public void writeToParcel(Parcel parcel, int i) {
            parcel.writeString(this.mName);
        }

        @Override
        public int getId() {
            return this.mId;
        }

        @Override
        public String getName() {
            return "Dynamic[" + this.mName + "]";
        }
    }

    static final class UnknownNotificationType implements NotificationEmitter.Type {
        public static final Parcelable.Creator<UnknownNotificationType> CREATOR = new Parcelable.Creator<UnknownNotificationType>() {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public UnknownNotificationType createFromParcel(Parcel parcel) {
                return new UnknownNotificationType(parcel);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public UnknownNotificationType[] newArray(int i) {
                return new UnknownNotificationType[i];
            }
        };
        private final int mId;

        @Override
        public int describeContents() {
            return 0;
        }

        private UnknownNotificationType(int i) {
            this.mId = i;
        }

        private UnknownNotificationType(Parcel parcel) {
            this.mId = parcel.readInt();
        }

        @Override
        public void writeToParcel(Parcel parcel, int i) {
            parcel.writeInt(this.mId);
        }

        @Override
        public int getId() {
            return this.mId;
        }

        @Override
        public String getName() {
            return "Unknown[" + this.mId + "]";
        }
    }

    public static NotificationEmitter.Type createDynamic(String str) {
        return new DynamicNotificationType(str);
    }

    public static NotificationEmitter.Type createFromId(final int i) {
        final Class<NotificationEmitter.Type> cls = NotificationEmitter.Type.class;
        return (NotificationEmitter.Type) tryCreateFromId(i).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return (NotificationEmitter.Type) cls.cast((NotificationType) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElseGet(new Supplier() {
            @Override
            public final Object get() {
                return NotificationType.lambda$createFromId$1(i);
            }
        });
    }

    static NotificationEmitter.Type lambda$createFromId$1(int i) {
        return new UnknownNotificationType(i);
    }
}
