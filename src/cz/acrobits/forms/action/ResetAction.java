package cz.acrobits.forms.action;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.widget.Widget;

public class ResetAction extends Action {
    public ResetAction(Json.Dict dict) {
        super(dict);
    }

    @Override
    public void trigger(Widget widget) {
        this.mController.reset();
    }
}
