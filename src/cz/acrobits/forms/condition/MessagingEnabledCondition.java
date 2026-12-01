package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.softphone.message.MessageUtil;

public class MessagingEnabledCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public MessagingEnabledCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return MessageUtil.isReadyForMessaging();
    }
}
