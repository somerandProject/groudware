package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;

public class CanSupportCallIntegrationCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public CanSupportCallIntegrationCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return TelecomUtil.canSupportCallIntegration();
    }
}
