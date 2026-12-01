package cz.acrobits.forms.condition;

import android.content.Context;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.Inflater;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.Method;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.libsoftphone.internal.ListenerHolder;
import cz.acrobits.util.Types;
import j$.util.function.Consumer;

public abstract class Condition extends Method implements Item.BindingListener {
    private final Consumer<Boolean> mChangedRunnable;
    private final ListenerHolder<Listener> mListeners;
    protected boolean mNegate;
    private boolean mResult;
    private static final Log LOG = Item.createLog((Class<?>) Condition.class);
    private static final Inflater<Condition> INFLATER = new Inflater<>(Condition.class);

    public static class Attributes extends Item.Attributes {
        public static final String NEGATE = "negate";
    }

    public interface Listener extends Item.Listener {
        void onConditionChanged(boolean z);
    }

    protected abstract boolean evaluate();

    public void m465lambda$new$1$czacrobitsformsconditionCondition(final Boolean bool) {
        this.mListeners.apply(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Condition.Listener) obj).onConditionChanged(bool.booleanValue());
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public static Condition inflate(Context context, Json json) {
        return (Condition) Item.inflate(context, json, INFLATER);
    }

    protected Condition(Json.Dict dict) {
        super(dict);
        this.mResult = true;
        this.mListeners = new ListenerHolder<>();
        this.mChangedRunnable = new Consumer() {
            @Override
            public final void accept(Object obj) {
                Condition.this.m465lambda$new$1$czacrobitsformsconditionCondition((Boolean) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        };
        if (dict != null) {
            this.mNegate = Types.getBool(dict.get("negate"), false);
        }
    }

    public void load(Storage storage) {
        conditionChanged(evaluate());
    }

    public final boolean validate() {
        return this.mResult;
    }

    @Override
    public void bindListener(Item.Listener listener) {
        if (listener instanceof Listener) {
            this.mListeners.add((Listener) listener);
        }
    }

    @Override
    public void unbindListener(Item.Listener listener) {
        if (listener instanceof Listener) {
            this.mListeners.m559lambda$add$0$czacrobitslibsoftphoneinternalListenerHolder((Listener) listener);
        }
    }

    protected void conditionChanged(boolean z) {
        final boolean z2 = this.mNegate != z;
        this.mResult = z2;
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                Condition.this.m464lambda$conditionChanged$2$czacrobitsformsconditionCondition(z2);
            }
        });
    }

    public void m464lambda$conditionChanged$2$czacrobitsformsconditionCondition(boolean z) {
        this.mChangedRunnable.accept(Boolean.valueOf(z));
    }
}
