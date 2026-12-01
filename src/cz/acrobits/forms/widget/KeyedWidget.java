package cz.acrobits.forms.widget;

import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.composite.CompositeKey;
import cz.acrobits.forms.composite.CompositeValue;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.util.Types;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;

public abstract class KeyedWidget extends Widget {
    private static final Log LOG = Widget.createLog((Class<?>) KeyedWidget.class);
    protected boolean mDirty;
    protected Object mKey;
    protected boolean mNegate;
    protected Integer mPriority;
    protected boolean mReadOnly;

    public static class Attributes extends Widget.Attributes {
        public static final String ENABLED = "enabled";
        public static final String KEY = "key";
        public static final String NEGATE = "negate";
        public static final String PRIORITY = "priority";
    }

    protected void onReadOnlyChanged() {
    }

    protected KeyedWidget(Log log, Json.Dict dict) {
        super(dict);
        if (dict != null) {
            this.mKey = loadKey(dict);
            this.mNegate = Types.getBool(dict.get("negate"), false);
            this.mPriority = Types.getInt(dict.get(Attributes.PRIORITY));
            this.mReadOnly = !Types.getBool(dict.get("enabled"), true);
        }
        if (this.mKey == null) {
            LOG.error("Missing key");
        }
    }

    private Object loadKey(Json.Dict dict) {
        if (dict == null) {
            LOG.error("Cannot load error from null dictionary!");
            return null;
        }
        Json json = dict.get("key");
        if (json == null) {
            LOG.error("Key attribute not specified!");
            return null;
        }
        if (json.isArray()) {
            return new CompositeKey(json.asArray());
        }
        return Types.getString(dict.get("key"));
    }

    public void postValue(Object obj) {
        valueChanged(obj);
    }

    @Override
    protected void valueChanged(Object obj) {
        if (obj.equals(getValue())) {
            return;
        }
        this.mDirty = true;
        super.valueChanged(obj);
    }

    @Override
    public void load(Storage storage) {
        super.load(storage);
        if (this.mKey != null) {
            try {
                Object doLoad = doLoad(storage);
                boolean z = true;
                if (doLoad != null) {
                    setValueType(doLoad.getClass());
                    if (this.mNegate && (doLoad instanceof Boolean)) {
                        valueChanged(Boolean.valueOf(!((Boolean) doLoad).booleanValue()));
                    } else {
                        valueChanged(doLoad);
                    }
                }
                boolean z2 = this.mReadOnly;
                if (canSave(storage)) {
                    z = false;
                }
                this.mReadOnly = z2 | z;
                onReadOnlyChanged();
            } catch (Preferences.NoSuchKeyException unused) {
                showView(false);
            }
        }
    }

    private Object doLoad(Storage storage) {
        Object obj = this.mKey;
        if (obj instanceof String) {
            return storage.load((String) obj);
        }
        if (obj instanceof CompositeKey) {
            ArrayList arrayList = new ArrayList();
            Iterator<String> it = ((CompositeKey) this.mKey).getKeys().iterator();
            while (it.hasNext()) {
                arrayList.add(storage.load(it.next()));
            }
            return new CompositeValue((ArrayList<Object>) arrayList);
        }
        LOG.error("Invalid key type!");
        return null;
    }

    @Override
    public boolean validate(Storage storage) {
        return super.validate(storage);
    }

    @Override
    public void clearDirty() {
        this.mDirty = false;
    }

    @Override
    public void save(Storage storage) {
        if (this.mCondition == null || this.mCondition.validate()) {
            doSave(storage);
        }
    }

    protected void doSave(Storage storage) {
        if (this.mKey == null || !this.mDirty) {
            return;
        }
        Object value = getValue();
        if (this.mNegate && (value instanceof Boolean)) {
            doSave(storage, this.mKey, Boolean.valueOf(!((Boolean) value).booleanValue()), this.mPriority);
        } else {
            doSave(storage, this.mKey, value, this.mPriority);
        }
    }

    private void doSave(Storage storage, Object obj, Object obj2, Integer num) {
        if (obj instanceof String) {
            storage.save((String) obj, obj2, num);
            return;
        }
        if ((obj instanceof CompositeKey) && (obj2 instanceof CompositeValue)) {
            ArrayList<String> keys = ((CompositeKey) obj).getKeys();
            CompositeValue compositeValue = (CompositeValue) obj2;
            for (int i = 0; i < keys.size(); i++) {
                storage.save(keys.get(i), compositeValue.getValues().get(i), num);
            }
            return;
        }
        LOG.error("Invalid key type!");
    }

    private boolean canSave(Storage storage) {
        Object obj = this.mKey;
        if (obj instanceof String) {
            return storage.canSave((String) obj, this.mPriority);
        }
        if (obj instanceof CompositeKey) {
            Iterator<String> it = ((CompositeKey) obj).getKeys().iterator();
            while (it.hasNext()) {
                if (!storage.canSave(it.next(), this.mPriority)) {
                    return false;
                }
            }
            return true;
        }
        LOG.error("Invalid key type!");
        return false;
    }

    public void reset(Storage storage) {
        Object obj = this.mKey;
        if (obj instanceof String) {
            storage.reset((String) obj);
        } else {
            if (obj instanceof CompositeKey) {
                Iterator<String> it = ((CompositeKey) obj).getKeys().iterator();
                while (it.hasNext()) {
                    storage.reset(it.next());
                }
                return;
            }
            LOG.error("Invalid key type!");
        }
    }

    @Override
    public void collectKeys(Set<KeyedWidget> set) {
        set.add(this);
    }

    public boolean isNegate() {
        return this.mNegate;
    }

    public boolean isReadOnly() {
        return this.mReadOnly;
    }

    public Object getKey() {
        return this.mKey;
    }

    public Integer getPriority() {
        return this.mPriority;
    }

    @Override
    public boolean isDirty() {
        return this.mDirty;
    }
}
