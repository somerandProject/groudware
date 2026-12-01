package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.util.Types;
import java.util.Set;

public class RefCondition extends Condition implements Condition.Listener {
    private static final Log LOG = Condition.createLog((Class<?>) RefCondition.class);
    protected String mRef;

    public static class Attributes extends Condition.Attributes {
        public static final String REF = "ref";
    }

    @Override
    public void load(Storage storage) {
    }

    public RefCondition(Json.Dict dict) {
        super(dict);
        if (dict != null) {
            this.mRef = Types.getString(dict.get("ref"));
        }
        if (this.mRef == null) {
            LOG.error("Reference required");
        }
    }

    @Override
    public void bind(Item item) {
        String str = this.mRef;
        if (str != null && (item instanceof Condition)) {
            Condition condition = (Condition) item;
            if (str.equals(condition.getId())) {
                condition.bindListener(this);
            }
        }
    }

    @Override
    protected boolean evaluate() {
        throw new UnsupportedOperationException();
    }

    @Override
    public void collectListeners(Set<Item.BindingListener> set) {
        if (this.mRef != null) {
            set.add(this);
        }
    }

    @Override
    public void onConditionChanged(boolean z) {
        conditionChanged(z);
    }
}
