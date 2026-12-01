package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.util.Types;
import cz.acrobits.util.Util;

public class VersionCodeCondition extends Condition {
    private int mMaxVersionCode;
    private int mMinVersionCode;

    public static class Attributes extends Condition.Attributes {
        public static final String MAX_VERSION_CODE = "max";
        public static final String MIN_VERSION_CODE = "min";
    }

    @Override
    public void bind(Item item) {
    }

    public VersionCodeCondition(Json.Dict dict) {
        super(dict);
        this.mMinVersionCode = dict == null ? 0 : Types.getInt(dict.get("min"), 1);
        this.mMaxVersionCode = dict != null ? Types.getInt(dict.get("max"), Integer.MAX_VALUE) : Integer.MAX_VALUE;
    }

    @Override
    protected boolean evaluate() {
        int applicationVersionCode = Util.getApplicationVersionCode(this);
        return applicationVersionCode >= this.mMinVersionCode && applicationVersionCode <= this.mMaxVersionCode;
    }
}
