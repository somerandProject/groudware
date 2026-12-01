package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.Addon;

public class ZrtpCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public ZrtpCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        String addonId = Instance.Settings.getAddonId(Addon.ZRTP);
        return addonId != null && Instance.Settings.isAddonEnabled(addonId);
    }
}
