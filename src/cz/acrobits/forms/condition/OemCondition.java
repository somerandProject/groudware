package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.libsoftphone.internal.OEMUtil;
import cz.acrobits.util.Types;

public class OemCondition extends Condition {
    private String mOem;

    public static class Attributes extends Condition.Attributes {
        public static final String OEM = "oem";
    }

    @Override
    public void bind(Item item) {
    }

    public OemCondition(Json.Dict dict) {
        super(dict);
        if (dict != null) {
            this.mOem = Types.getString(dict.get(Attributes.OEM));
        }
    }

    @Override
    protected boolean evaluate() {
        return OEMUtil.hasPlatformModOEM(this.mOem) && OEMUtil.isDeviceWithModifications();
    }
}
