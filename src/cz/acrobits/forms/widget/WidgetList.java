package cz.acrobits.forms.widget;

import android.view.View;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.collection.HidingWidgetHolder;
import cz.acrobits.forms.collection.WidgetHolder;
import cz.acrobits.forms.storage.Storage;
import j$.util.function.Consumer;
import j$.util.function.Predicate;
import java.util.List;
import java.util.Set;

public abstract class WidgetList extends Widget {
    private static final Log LOG = Item.createLog((Class<?>) WidgetList.class);
    protected final WidgetHolder mHolder;

    protected WidgetList(Json.Dict dict) {
        super(dict);
        this.mHolder = new HidingWidgetHolder();
    }

    protected void inflateChildren(Json json) {
        this.mHolder.inflateChildren(this, json);
    }

    protected void inflateChildren(Json.Array array) {
        this.mHolder.inflateChildren(this, array);
    }

    public List<View> getChildrenViews(Activity activity) {
        return this.mHolder.getChildrenViews(activity);
    }

    @Override
    public void collectListeners(final Set<Item.BindingListener> set) {
        super.collectListeners(set);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).collectListeners(set);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @Override
    public void bindListeners(final Set<Item.BindingListener> set) {
        super.bindListeners(set);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).bindListeners(set);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @Override
    public void load(final Storage storage) {
        super.load(storage);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).load(Storage.this);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @Override
    public boolean validate(Storage storage) {
        return super.validate(storage) && this.mHolder.validate(storage);
    }

    @Override
    public boolean isDirty() {
        return this.mHolder.getChildrenStream().anyMatch(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return ((Widget) obj).isDirty();
            }
        });
    }

    public List<Widget> getChildren() {
        return this.mHolder.getChildren();
    }

    @Override
    public void clearDirty() {
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).clearDirty();
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @Override
    public void save(final Storage storage) {
        super.save(storage);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).save(Storage.this);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @Override
    public void collectKeys(final Set<KeyedWidget> set) {
        super.collectKeys(set);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).collectKeys(set);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }
}
