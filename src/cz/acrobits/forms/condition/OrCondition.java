package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.condition.Condition;
import java.util.Iterator;

public class OrCondition extends ConditionList {

    public static class Attributes extends Condition.Attributes {
        public static final String OPERANDS = "operands";
    }

    public OrCondition(Json.Dict dict) {
        super(dict);
        if (dict != null) {
            inflateChildren(dict.get("operands"));
        }
    }

    @Override
    protected boolean evaluate() {
        Iterator<Condition> it = this.mChildren.iterator();
        while (it.hasNext()) {
            if (it.next().validate()) {
                return true;
            }
        }
        return false;
    }
}
