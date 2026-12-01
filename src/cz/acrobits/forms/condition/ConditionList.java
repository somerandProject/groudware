package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.util.Types;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

public abstract class ConditionList extends Condition implements Condition.Listener {
    private static final Log LOG = Item.createLog((Class<?>) ConditionList.class);
    protected List<Condition> mChildren;

    protected ConditionList(Json.Dict dict) {
        super(dict);
        this.mChildren = null;
    }

    protected void inflateChildren(Json json) {
        Json.Array asArray = Types.asArray(json);
        if (asArray == null) {
            Log log = LOG;
            Object[] objArr = new Object[1];
            objArr[0] = Integer.valueOf(json == null ? 0 : json.getType());
            log.warning("Invalid JSON type: %s", objArr);
            return;
        }
        inflateChildren(asArray);
    }

    protected void inflateChildren(Json.Array array) {
        this.mChildren = new ArrayList(array.size());
        Json.Array.Iterator it = array.iterator();
        while (it.hasNext()) {
            inflateChild(it.next());
        }
    }

    protected void inflateChild(Json json) {
        if (json == null) {
            LOG.warning("Missing child");
            return;
        }
        Condition inflate = Condition.inflate(this, json);
        if (inflate == null) {
            LOG.warning("Child is not a condition");
        } else {
            inflate.bindListener(this);
            this.mChildren.add(inflate);
        }
    }

    @Override
    public void collectListeners(Set<Item.BindingListener> set) {
        Iterator<Condition> it = this.mChildren.iterator();
        while (it.hasNext()) {
            it.next().collectListeners(set);
        }
    }

    @Override
    public void bindListeners(Set<Item.BindingListener> set) {
        super.bindListeners(set);
        Iterator<Condition> it = this.mChildren.iterator();
        while (it.hasNext()) {
            it.next().bindListeners(set);
        }
    }

    @Override
    public void load(Storage storage) {
        super.load(storage);
        Iterator<Condition> it = this.mChildren.iterator();
        while (it.hasNext()) {
            it.next().load(storage);
        }
    }

    @Override
    public void bind(Item item) {
        Iterator<Condition> it = this.mChildren.iterator();
        while (it.hasNext()) {
            it.next().bind(item);
        }
    }

    @Override
    public void onConditionChanged(boolean z) {
        conditionChanged(evaluate());
    }
}
