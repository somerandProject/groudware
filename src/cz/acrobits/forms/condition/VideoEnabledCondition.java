package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.util.AccountUtil;

public class VideoEnabledCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public VideoEnabledCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return AccountUtil.isAnyAccountVideoEnabled();
    }
}
