package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.libsoftphone.internal.OEMUtil;
import cz.acrobits.util.Types;

public class OemCallIntegrationCondition extends Condition {
    public static final String CONFIRMATION = "confirmation";
    public static final String SUPPORTED = "supported";
    public static final String UNSUPPORTED = "unsupported";
    private int mOemSupport;

    public static class Attributes extends Condition.Attributes {
        public static final String SUPPORT = "support";
    }

    @Override
    public void bind(Item item) {
    }

    public OemCallIntegrationCondition(Json.Dict dict) {
        super(dict);
        if (dict != null) {
            String string = Types.getString(dict.get(Attributes.SUPPORT), "");
            string.hashCode();
            switch (string) {
                case "supported":
                    this.mOemSupport = 0;
                    break;
                case "unsupported":
                    this.mOemSupport = 1;
                    break;
                case "confirmation":
                    this.mOemSupport = 2;
                    break;
            }
        }
    }

    @Override
    protected boolean evaluate() {
        return OEMUtil.considerCISupport() == this.mOemSupport;
    }
}
