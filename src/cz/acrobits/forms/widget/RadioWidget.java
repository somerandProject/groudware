package cz.acrobits.forms.widget;

import android.view.View;
import android.widget.LinearLayout;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.FormController;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.collection.HidingWidgetHolder;
import cz.acrobits.forms.collection.RootViewHandle;
import cz.acrobits.forms.collection.WidgetHolder;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.widget.KeyedWidget;
import j$.util.Collection;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

public class RadioWidget extends KeyedWidget {
    private static final Log LOG = Widget.createLog((Class<?>) RadioWidget.class);
    protected WidgetHolder mHolder;
    protected final MutableLiveData<RadioOptionWidget> mSelected;

    public static class Attributes extends KeyedWidget.Attributes {
        public static final String OPTIONS = "options";
    }

    public RadioWidget(Json.Dict dict) {
        super(LOG, dict);
        this.mSelected = new MutableLiveData<>();
        HidingWidgetHolder hidingWidgetHolder = new HidingWidgetHolder();
        this.mHolder = hidingWidgetHolder;
        if (dict == null) {
            return;
        }
        hidingWidgetHolder.inflateChildren(this, dict.get("options"));
        attachButtonListeners();
    }

    @Override
    protected void valueChanged(Object obj) {
        super.valueChanged(obj);
        if (obj instanceof String) {
            this.mSelected.setValue(findOption((String) obj));
        }
    }

    protected RadioOptionWidget findOption(final String str) {
        return (RadioOptionWidget) Collection.EL.stream(getRadioOptions()).filter(new Predicate() {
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
                boolean equals;
                equals = str.equals(((RadioOptionWidget) obj).getValue());
                return equals;
            }
        }).filter(new Predicate() {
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
                return RadioWidget.lambda$findOption$1((RadioOptionWidget) obj);
            }
        }).findFirst().orElse(null);
    }

    static boolean lambda$findOption$1(RadioOptionWidget radioOptionWidget) {
        return radioOptionWidget.getCondition() == null || radioOptionWidget.getCondition().validate();
    }

    protected List<RadioOptionWidget> getRadioOptions() {
        return (List) this.mHolder.getChildrenStream().filter(new Predicate() {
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
                return RadioWidget.lambda$getRadioOptions$2((Widget) obj);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return RadioWidget.lambda$getRadioOptions$3((Widget) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toList());
    }

    static boolean lambda$getRadioOptions$2(Widget widget) {
        return widget instanceof RadioOptionWidget;
    }

    static RadioOptionWidget lambda$getRadioOptions$3(Widget widget) {
        return (RadioOptionWidget) widget;
    }

    protected void attachButtonListeners() {
        Collection.EL.stream(getRadioOptions()).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                RadioWidget.this.m496x51d540ae((RadioOptionWidget) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m496x51d540ae(final RadioOptionWidget radioOptionWidget) {
        radioOptionWidget.setOnButtonPressed(new Runnable() {
            @Override
            public final void run() {
                RadioWidget.this.m495xf082a40f(radioOptionWidget);
            }
        });
    }

    public void m495xf082a40f(RadioOptionWidget radioOptionWidget) {
        String value = radioOptionWidget.getValue();
        if (value == null) {
            return;
        }
        if (!value.equals(getValue())) {
            valueChanged(value);
        }
        this.mSelected.setValue(radioOptionWidget);
    }

    protected void switchTo(RadioOptionWidget radioOptionWidget) {
        unselectAll();
        if (radioOptionWidget == null) {
            return;
        }
        radioOptionWidget.setChecked(true);
    }

    protected void unselectAll() {
        Collection.EL.stream(getRadioOptions()).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((RadioOptionWidget) obj).setChecked(false);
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
    protected View createView(Activity activity) {
        LinearLayout createParentLayout = createParentLayout(activity);
        createParentLayout.setOrientation(1);
        this.mHolder.setRoot(new RootViewHandle(createParentLayout, this));
        Iterator<View> it = this.mHolder.getChildrenViews(activity).iterator();
        while (it.hasNext()) {
            createParentLayout.addView(it.next());
        }
        this.mSelected.observe(activity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                RadioWidget.this.switchTo((RadioOptionWidget) obj);
            }
        });
        return createParentLayout;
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
    public void bindListener(final Item.Listener listener) {
        super.bindListener(listener);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).bindListener(Item.Listener.this);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @Override
    public void unbindListener(final Item.Listener listener) {
        super.unbindListener(listener);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).unbindListener(Item.Listener.this);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @Override
    public void setFormController(final FormController formController) {
        super.setFormController(formController);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).setFormController(FormController.this);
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
}
