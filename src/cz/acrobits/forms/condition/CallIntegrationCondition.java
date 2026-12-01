package cz.acrobits.forms.condition;

import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.util.Types;

public class CallIntegrationCondition extends Condition {
    public static final String MANAGED = "managed";
    public static final String SELF_MANAGED = "selfManaged";
    private String mIntegrationType;

    public static class Attributes extends Condition.Attributes {
        public static final String MODE = "mode";
    }

    @Override
    public void bind(Item item) {
    }

    public CallIntegrationCondition(Json.Dict dict) {
        super(dict);
        this.mIntegrationType = dict != null ? Types.getString(dict.get(Attributes.MODE), "") : "";
    }

    @Override
    protected boolean evaluate() {
        if (this.mIntegrationType.equals("managed")) {
            return AndroidUtil.isSystemManagedCallIntegrationEnabled();
        }
        if (this.mIntegrationType.equals(SELF_MANAGED)) {
            return AndroidUtil.isSelfManagedCallIntegrationEnabled();
        }
        return AndroidUtil.isCallIntegrationEnabled();
    }
}
