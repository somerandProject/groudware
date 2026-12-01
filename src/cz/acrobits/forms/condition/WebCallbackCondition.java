package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.libsoftphone.Instance;

public class WebCallbackCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public WebCallbackCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return Instance.Registration.readyForWebCallback((String) null);
    }
}
