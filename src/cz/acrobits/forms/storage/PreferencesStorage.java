package cz.acrobits.forms.storage;

import cz.acrobits.ali.Log;
import cz.acrobits.content.GuiContext;
import cz.acrobits.data.RingtoneItem;
import cz.acrobits.forms.Item;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.Preferences.Key;
import cz.acrobits.libsoftphone.data.RingerSetting;
import cz.acrobits.libsoftphone.internal.service.device.DeviceCharacteristicsService;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.util.LocaleUtil;
import cz.acrobits.util.Types;
import java.util.HashMap;
import java.util.Map;
import java.util.Objects;

public class PreferencesStorage implements Storage {
    private static final Log LOG = Item.createLog((Class<?>) PreferencesStorage.class);
    protected final Map<String, Key> mKeys;

    public interface Key {
        Object get();

        void reset();

        void set(Object obj);
    }

    @Override
    public boolean canSave(String str, Integer num) {
        return true;
    }

    public PreferencesStorage() {
        HashMap hashMap = new HashMap();
        this.mKeys = hashMap;
        final GuiContext instance = GuiContext.instance();
        hashMap.put(instance.musicOnHoldEnabled.name, new Key() {
            @Override
            public Object get() {
                return instance.musicOnHoldEnabled.get();
            }

            @Override
            public void set(Object obj) {
                Boolean bool = (Boolean) obj;
                if (!bool.booleanValue()) {
                    instance.musicOnHold.set("");
                }
                instance.musicOnHoldEnabled.set(Boolean.valueOf(bool.booleanValue()));
            }

            @Override
            public void reset() {
                instance.musicOnHoldEnabled.set(false);
                instance.musicOnHold.set(null);
            }
        });
        hashMap.put(instance.ringerSettingOverride.name + ".vibrate", new Key() {
            @Override
            public Object get() {
                RingerSetting ringerSetting = instance.ringerSettingOverride.get();
                return ringerSetting.vibrate == null ? RingtoneItem.DEFAULT : ringerSetting.vibrate.booleanValue() ? "on" : "off";
            }

            @Override
            public void set(Object obj) {
                RingerSetting ringerSetting = instance.ringerSettingOverride.get();
                ringerSetting.vibrate = obj.toString().equals(RingtoneItem.DEFAULT) ? null : Boolean.valueOf(obj.toString().equals("on"));
                instance.ringerSettingOverride.set(ringerSetting);
            }

            @Override
            public void reset() {
                RingerSetting ringerSetting = instance.ringerSettingOverride.get();
                ringerSetting.vibrate = null;
                instance.ringerSettingOverride.set(ringerSetting);
            }
        });
        hashMap.put(instance.ringerSettingOverride.name + ".sound", new Key() {
            @Override
            public Object get() {
                RingerSetting ringerSetting = instance.ringerSettingOverride.get();
                return ringerSetting.sound == null ? RingtoneItem.DEFAULT : ringerSetting.sound.booleanValue() ? "on" : "off";
            }

            @Override
            public void set(Object obj) {
                RingerSetting ringerSetting = instance.ringerSettingOverride.get();
                ringerSetting.sound = obj.toString().equals(RingtoneItem.DEFAULT) ? null : Boolean.valueOf(obj.toString().equals("on"));
                instance.ringerSettingOverride.set(ringerSetting);
            }

            @Override
            public void reset() {
                RingerSetting ringerSetting = instance.ringerSettingOverride.get();
                ringerSetting.sound = null;
                instance.ringerSettingOverride.set(ringerSetting);
            }
        });
        hashMap.put("language", new Key() {
            @Override
            public Object get() {
                return LocaleUtil.getTag();
            }

            @Override
            public void set(Object obj) {
                LocaleUtil.setTag(Types.toString(obj));
            }

            @Override
            public void reset() {
                LocaleUtil.clear();
            }
        });
        hashMap.put("deviceType", new Key() {
            @Override
            public void reset() {
            }

            @Override
            public Object get() {
                return ((DeviceCharacteristicsService) SDKServices.get(DeviceCharacteristicsService.class)).resolveDeviceType().get().name();
            }

            @Override
            public void set(Object obj) {
                try {
                    ((DeviceCharacteristicsService) SDKServices.get(DeviceCharacteristicsService.class)).setUserOverride(DeviceCharacteristicsService.UserSetDeviceType.fromResolvedDeviceType(DeviceCharacteristicsService.ResolvedDeviceType.valueOf(Types.toString(obj))));
                } catch (IllegalArgumentException unused) {
                    PreferencesStorage.LOG.error("Invalid tablet mode value: %s", obj);
                }
            }
        });
    }

    protected Key getKey(String str) {
        Key key = this.mKeys.get(str);
        if (key != null) {
            return key;
        }
        Key key2 = new Key(str) {
            final Preferences.Key<Object> mKey;
            final String val$name;

            {
                this.val$name = str;
                Preferences preferences = Instance.preferences;
                Objects.requireNonNull(preferences);
                this.mKey = preferences.new Key<>(str);
            }

            @Override
            public Object get() {
                try {
                    return this.mKey.get();
                } catch (Throwable th) {
                    PreferencesStorage.LOG.error("Failed to load key %s: %s", this.val$name, th);
                    return null;
                }
            }

            @Override
            public void set(Object obj) {
                try {
                    this.mKey.set(obj);
                } catch (Throwable th) {
                    PreferencesStorage.LOG.error("Failed to save key %s: %s", this.val$name, th);
                }
            }

            @Override
            public void reset() {
                try {
                    this.mKey.reset();
                } catch (Throwable th) {
                    PreferencesStorage.LOG.error("Failed to reset key %s: %s", this.val$name, th);
                }
            }
        };
        this.mKeys.put(str, key2);
        return key2;
    }

    @Override
    public Object load(String str) {
        return getKey(str).get();
    }

    @Override
    public void reset(String str) {
        getKey(str).reset();
    }

    @Override
    public void save(String str, Object obj, Integer num) {
        if (obj == null) {
            reset(str);
        } else {
            getKey(str).set(obj);
        }
    }
}
