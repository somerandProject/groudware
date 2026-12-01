package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.softphone.content.SoftphoneGuiContext;

public class BusinessAppCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public BusinessAppCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return SoftphoneGuiContext.instance().isBusiness.get().booleanValue();
    }
}
