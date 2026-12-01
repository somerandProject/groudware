package cz.acrobits.forms.condition;

import android.text.TextUtils;
import cz.acrobits.ali.Json;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.widget.Widget;

public class EventHistoryBackupAvailableCondition extends Condition implements Widget.OnValueChangedListener {
    @Override
    public boolean onBeforeValueChanged(Object obj, Object obj2) {
        return Widget.OnValueChangedListener.CC.$default$onBeforeValueChanged(this, obj, obj2);
    }

    public EventHistoryBackupAvailableCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return !TextUtils.isEmpty(GuiContext.instance().getEventHistoryBackupFilePath());
    }

    @Override
    public void bind(Item item) {
        if (item instanceof Widget) {
            item.bindListener(this);
        }
    }

    @Override
    public void onValueChanged(Object obj) {
        conditionChanged(evaluate());
    }
}
