package cz.acrobits.forms.condition;

import android.os.Build;
import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.util.Types;

public class ApiCondition extends Condition {
    private int mMaxApi;
    private int mMinApi;

    public static class Attributes extends Condition.Attributes {
        public static final String MAX_API = "max";
        public static final String MIN_API = "min";
    }

    @Override
    public void bind(Item item) {
    }

    public ApiCondition(Json.Dict dict) {
        super(dict);
        this.mMinApi = dict != null ? Types.getInt(dict.get("min"), 1) : 1;
        this.mMaxApi = dict != null ? Types.getInt(dict.get("max"), Integer.MAX_VALUE) : Integer.MAX_VALUE;
    }

    @Override
    protected boolean evaluate() {
        return Build.VERSION.SDK_INT >= this.mMinApi && Build.VERSION.SDK_INT <= this.mMaxApi;
    }
}
