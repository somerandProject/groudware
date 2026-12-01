package cz.acrobits.commons.eventbus;

import android.os.Handler;
import cz.acrobits.commons.eventbus.Event;
import cz.acrobits.commons.eventbus.Subscriber;
import cz.acrobits.commons.util.CollectionUtil;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

final class Dispatcher<T extends Event> {
    private final Map<Handler, Set<Subscriber<T>>> mSubscribers = new HashMap();

    Dispatcher() {
    }

    void subscribe(Handler handler, Subscriber<T> subscriber) {
        ((Set) CollectionUtil.getPutIfAbsent(this.mSubscribers, handler, new HashSet())).add(subscriber);
    }

    void unsubscribe(Subscriber<T> subscriber) {
        Iterator<Map.Entry<Handler, Set<Subscriber<T>>>> it = this.mSubscribers.entrySet().iterator();
        while (it.hasNext()) {
            Set<Subscriber<T>> value = it.next().getValue();
            if (value.remove(subscriber) && value.isEmpty()) {
                it.remove();
            }
        }
    }

    <R extends Event> boolean contains(Subscriber<R> subscriber) {
        Iterator<Set<Subscriber<T>>> it = this.mSubscribers.values().iterator();
        while (it.hasNext()) {
            if (it.next().contains(subscriber)) {
                return true;
            }
        }
        return false;
    }

    void emit(final T t, final Subscriber.EventOrigin eventOrigin) {
        for (Map.Entry<Handler, Set<Subscriber<T>>> entry : this.mSubscribers.entrySet()) {
            final HashSet hashSet = new HashSet(entry.getValue());
            Handler key = entry.getKey();
            if (key != null) {
                key.post(new Runnable() {
                    @Override
                    public final void run() {
                        Dispatcher.lambda$emit$0(hashSet, t, eventOrigin);
                    }
                });
            } else {
                Iterator it = hashSet.iterator();
                while (it.hasNext()) {
                    ((Subscriber) it.next()).onEvent(t, eventOrigin);
                }
            }
        }
    }

    static void lambda$emit$0(Set set, Event event, Subscriber.EventOrigin eventOrigin) {
        Iterator it = set.iterator();
        while (it.hasNext()) {
            ((Subscriber) it.next()).onEvent(event, eventOrigin);
        }
    }

    boolean isEmpty() {
        return this.mSubscribers.isEmpty();
    }
}
