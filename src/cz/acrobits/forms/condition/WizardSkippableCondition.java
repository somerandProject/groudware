package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;

public class WizardSkippableCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    @Override
    protected boolean evaluate() {
        return true;
    }

    public WizardSkippableCondition(Json.Dict dict) {
        super(dict);
    }
}
