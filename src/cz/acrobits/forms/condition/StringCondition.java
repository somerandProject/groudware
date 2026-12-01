package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.validator.EqualValidator;
import cz.acrobits.forms.validator.Validator;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.Types;

public class StringCondition extends Condition {
    private static final Log LOG = Condition.createLog((Class<?>) StringCondition.class);
    protected String mKey;
    protected Validator mMethod;
    protected Json mValue;

    public static class Attributes extends Condition.Attributes {
        public static final String KEY = "key";
        public static final String METHOD = "method";
        public static final String VALUE = "value";
    }

    @Override
    public void bind(Item item) {
    }

    public StringCondition(Json.Dict dict) {
        super(dict);
        this.mMethod = Validator.inflate(this, dict == null ? null : dict.get("method"));
        this.mKey = Types.getString(dict == null ? null : dict.get("key"));
        Json json = dict != null ? dict.get("value") : null;
        this.mValue = json;
        if (this.mMethod == null && json != null) {
            this.mMethod = new EqualValidator(this.mValue);
        }
        if (this.mMethod == null) {
            LOG.error("Invalid specification");
        }
    }

    @Override
    protected boolean evaluate() {
        Validator validator = this.mMethod;
        return validator != null && validator.validate(Theme.getStringByKey(this.mKey)) == null;
    }
}
