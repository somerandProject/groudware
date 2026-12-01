package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.condition.Condition;
import java.util.Iterator;

public class AndCondition extends ConditionList {

    public static class Attributes extends Condition.Attributes {
        public static final String OPERANDS = "operands";
    }

    public AndCondition(Json.Dict dict) {
        super(dict);
        if (dict != null) {
            inflateChildren(dict.get("operands"));
        }
    }

    @Override
    protected boolean evaluate() {
        Iterator<Condition> it = this.mChildren.iterator();
        while (it.hasNext()) {
            if (!it.next().validate()) {
                return false;
            }
        }
        return true;
    }
}
