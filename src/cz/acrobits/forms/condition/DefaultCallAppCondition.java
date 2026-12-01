package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;

public class DefaultCallAppCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public DefaultCallAppCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return TelecomUtil.isCallApp();
    }
}
