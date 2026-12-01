package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.validator.EqualValidator;
import cz.acrobits.forms.validator.Validator;
import cz.acrobits.forms.widget.KeyedWidget;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.util.Types;

public class MatchCondition extends Condition implements Widget.OnValueChangedListener {
    private static final Log LOG = Condition.createLog((Class<?>) MatchCondition.class);
    protected Object mInput;
    protected String mKey;
    protected Validator mMethod;
    protected String mRef;
    protected Json mValue;

    public static class Attributes extends Condition.Attributes {
        public static final String KEY = "key";
        public static final String METHOD = "method";
        public static final String REF = "ref";
        public static final String VALUE = "value";
    }

    @Override
    public boolean onBeforeValueChanged(Object obj, Object obj2) {
        return Widget.OnValueChangedListener.CC.$default$onBeforeValueChanged(this, obj, obj2);
    }

    public MatchCondition(Json.Dict dict) {
        super(dict);
        if (dict == null) {
            return;
        }
        this.mMethod = Validator.inflate(this, dict.get("method"));
        this.mKey = Types.getString(dict.get("key"));
        this.mRef = Types.getString(dict.get("ref"));
        Json json = dict.get("value");
        this.mValue = json;
        if (json != null) {
            if (this.mMethod == null) {
                this.mMethod = new EqualValidator(this.mValue);
            } else {
                LOG.warning("Both value and method specified");
            }
        }
    }

    @Override
    public void bind(Item item) {
        if (item instanceof Widget) {
            if (item instanceof KeyedWidget) {
                KeyedWidget keyedWidget = (KeyedWidget) item;
                String str = this.mKey;
                if (str == null || !str.equals(keyedWidget.getKey())) {
                    return;
                }
                keyedWidget.bindListener(this);
                return;
            }
            Widget widget = (Widget) item;
            String str2 = this.mRef;
            if (str2 == null || !str2.equals(widget.getId())) {
                return;
            }
            widget.bindListener(this);
        }
    }

    @Override
    public void load(Storage storage) {
        String str = this.mKey;
        if (str != null) {
            this.mInput = storage.load(str);
        }
        super.load(storage);
    }

    @Override
    protected boolean evaluate() {
        Validator validator;
        Object obj = this.mInput;
        return (obj == null || (validator = this.mMethod) == null || validator.validate(obj) != null) ? false : true;
    }

    @Override
    public void onValueChanged(Object obj) {
        this.mInput = obj;
        conditionChanged(evaluate());
    }
}
