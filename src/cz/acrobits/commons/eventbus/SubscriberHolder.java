package cz.acrobits.commons.eventbus;

import android.os.Handler;
import cz.acrobits.commons.eventbus.Subscriber;
import cz.acrobits.commons.util.CollectionUtil;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

final class SubscriberHolder {
    private final Map<Class<? extends Event>, BoundDispatcher<? extends Event>> mDispatchers = new HashMap();

    SubscriberHolder() {
    }

    private static final class BoundDispatcher<T extends Event> {
        static final boolean $assertionsDisabled = false;
        private final Dispatcher<T> mDispatcher;
        private final Class<T> mEventClass;

        BoundDispatcher(Class<T> cls, Dispatcher<T> dispatcher) {
            this.mEventClass = cls;
            this.mDispatcher = dispatcher;
        }

        <R extends Event> void subscribe(Handler handler, Subscriber<R> subscriber) {
            this.mDispatcher.subscribe(handler, subscriber);
        }

        <R extends Event> void unsubscribe(Subscriber<R> subscriber) {
            this.mDispatcher.unsubscribe(subscriber);
        }

        <R extends Event> boolean contains(Subscriber<R> subscriber) {
            return this.mDispatcher.contains(subscriber);
        }

        <R extends Event> void emit(R r, Subscriber.EventOrigin eventOrigin) {
            this.mDispatcher.emit(this.mEventClass.cast(r), eventOrigin);
        }

        boolean isEmpty() {
            return this.mDispatcher.isEmpty();
        }
    }

    <T extends Event> void subscribe(Class<T> cls, Handler handler, Subscriber<T> subscriber) {
        ((BoundDispatcher) CollectionUtil.getPutIfAbsent(this.mDispatchers, cls, new BoundDispatcher(cls, new Dispatcher()))).subscribe(handler, subscriber);
    }

    void unsubscribe(Subscriber<? extends Event> subscriber) {
        Iterator<Map.Entry<Class<? extends Event>, BoundDispatcher<? extends Event>>> it = this.mDispatchers.entrySet().iterator();
        while (it.hasNext()) {
            BoundDispatcher<? extends Event> value = it.next().getValue();
            if (value.contains(subscriber)) {
                value.unsubscribe(subscriber);
                if (value.isEmpty()) {
                    it.remove();
                }
            }
        }
    }

    <T extends Event> void emit(T t, Subscriber.EventOrigin eventOrigin) {
        Class<?> cls = t.getClass();
        Map<Class<? extends Event>, BoundDispatcher<? extends Event>> map = this.mDispatchers;
        if (cls.isSynthetic()) {
            cls = cls.getInterfaces()[0];
        }
        BoundDispatcher<? extends Event> boundDispatcher = map.get(cls);
        if (boundDispatcher == null) {
            return;
        }
        boundDispatcher.emit(t, eventOrigin);
    }

    boolean isEmpty() {
        return this.mDispatchers.isEmpty();
    }
}
