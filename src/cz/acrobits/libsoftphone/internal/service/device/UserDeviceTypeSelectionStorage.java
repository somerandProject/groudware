package cz.acrobits.libsoftphone.internal.service.device;

import android.content.Context;
import cz.acrobits.commons.prefs.SharedPreference;
import cz.acrobits.commons.prefs.SharedPreferencesUtil;
import cz.acrobits.commons.ref.Eventual;
import cz.acrobits.libsoftphone.internal.service.device.UserDeviceTypeSelectionStorage;
import j$.util.function.Function;
import j$.util.function.Supplier;

public interface UserDeviceTypeSelectionStorage {
    StoredDeviceType getUserSetDeviceType();

    void setUserSetDeviceType(StoredDeviceType storedDeviceType);

    public enum StoredDeviceType {
        Unselected(0),
        Tablet(1),
        Phone(2);

        private final int mValue;

        StoredDeviceType(int i) {
            this.mValue = i;
        }

        public int toInt() {
            return this.mValue;
        }

        public static StoredDeviceType fromInt(int i) {
            if (i == 1) {
                return Tablet;
            }
            if (i == 2) {
                return Phone;
            }
            return Unselected;
        }
    }

    public final class CC {
        public static Context lambda$create$0(Context context) {
            return context;
        }

        public static Eventual<UserDeviceTypeSelectionStorage> create(final Context context) {
            return SharedPreferencesUtil.lazyContainer(new Supplier() {
                @Override
                public final Object get() {
                    return UserDeviceTypeSelectionStorage.CC.lambda$create$0(context);
                }
            }, "DeviceCharacteristics").key("userSetDeviceType", StoredDeviceType.Unselected.toInt()).map(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return UserDeviceTypeSelectionStorage.CC.lambda$create$1((SharedPreference) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            });
        }

        public static UserDeviceTypeSelectionStorage lambda$create$1(final SharedPreference sharedPreference) {
            return new UserDeviceTypeSelectionStorage() {
                /* JADX WARN: Multi-variable type inference failed */
                @Override
                public StoredDeviceType getUserSetDeviceType() {
                    return StoredDeviceType.fromInt(((Integer) SharedPreference.this.get()).intValue());
                }

                @Override
                public void setUserSetDeviceType(StoredDeviceType storedDeviceType) {
                    SharedPreference.this.set(Integer.valueOf(storedDeviceType.toInt()));
                }
            };
        }
    }
}
