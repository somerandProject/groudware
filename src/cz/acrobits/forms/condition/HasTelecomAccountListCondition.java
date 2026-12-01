package cz.acrobits.forms.condition;

import android.os.Build;
import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;

public class HasTelecomAccountListCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public HasTelecomAccountListCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return Build.VERSION.SDK_INT >= 28;
    }
}
