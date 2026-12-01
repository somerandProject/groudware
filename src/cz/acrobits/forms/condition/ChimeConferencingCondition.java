package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.softphone.browser.jitsi.ConferencingUtil;

public class ChimeConferencingCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public ChimeConferencingCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return ConferencingUtil.isChimeConferencingEnabled();
    }
}
