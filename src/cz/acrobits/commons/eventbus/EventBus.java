package cz.acrobits.commons.eventbus;

import android.os.Handler;
import android.os.Looper;
import cz.acrobits.commons.Disposable;
import cz.acrobits.commons.eventbus.Subscriber;
import cz.acrobits.commons.util.CollectionUtil;
import cz.acrobits.commons.util.ThreadUtil;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Objects;

public final class EventBus {
    static final boolean $assertionsDisabled = false;
    private final Map<Namespace, SubscriberHolder> mHolders = new HashMap();

    public <T extends Event> Disposable subscribe(Class<T> cls, Subscriber<T> subscriber) {
        return subscribeReal(null, cls, null, subscriber);
    }

    public <T extends Event> Disposable subscribe(Namespace namespace, Class<T> cls, Subscriber<T> subscriber) {
        Objects.requireNonNull(namespace, "namespace is null");
        return subscribeReal(namespace, cls, null, subscriber);
    }

    public <T extends Event> Disposable subscribeAsync(Class<T> cls, Subscriber<T> subscriber) {
        return subscribeAsync(cls, new Handler(Looper.myLooper()), subscriber);
    }

    public <T extends Event> Disposable subscribeAsync(Namespace namespace, Class<T> cls, Subscriber<T> subscriber) {
        return subscribeAsync(namespace, cls, new Handler(Looper.myLooper()), subscriber);
    }

    public <T extends Event> Disposable subscribeAsync(Class<T> cls, Handler handler, Subscriber<T> subscriber) {
        Objects.requireNonNull(handler, "handler is null");
        return subscribeReal(null, cls, handler, subscriber);
    }

    public <T extends Event> Disposable subscribeAsync(Namespace namespace, Class<T> cls, Handler handler, Subscriber<T> subscriber) {
        Objects.requireNonNull(namespace, "namespace is null");
        Objects.requireNonNull(handler, "handler is null");
        return subscribeReal(namespace, cls, handler, subscriber);
    }

    public void emit(Event event) {
        emitReal(null, null, event);
    }

    public void emit(Namespace namespace, Event event) {
        Objects.requireNonNull(namespace, "namespace is null");
        emitReal(namespace, null, event);
    }

    public void emit(Namespace namespace, Namespace namespace2, Event event) {
        Objects.requireNonNull(namespace, "namespace is null");
        Objects.requireNonNull(namespace2, "stopNamespace is null");
        emitReal(namespace, namespace2, event);
    }

    private void emitReal(Namespace namespace, Namespace namespace2, Event event) {
        Objects.requireNonNull(event, "event is null");
        Subscriber.EventOrigin create = Subscriber.EventOrigin.CC.create(ThreadUtil.getCurrentStackTrace(1));
        HashSet hashSet = new HashSet();
        while (!hashSet.contains(namespace)) {
            SubscriberHolder subscriberHolder = this.mHolders.get(namespace);
            if (subscriberHolder != null) {
                subscriberHolder.emit(event, create);
            }
            if (namespace == namespace2) {
                return;
            }
            if (namespace != null) {
                hashSet.add(namespace);
                namespace = namespace.parent();
            } else {
                throw new IllegalArgumentException("Stop namespace is not in parent chain of namespace");
            }
        }
        throw new RuntimeException("Namespace " + namespace.toString() + " has cyclic dependency");
    }

    private synchronized <T extends Event> Disposable subscribeReal(final Namespace namespace, Class<T> cls, Handler handler, final Subscriber<T> subscriber) {
        Objects.requireNonNull(cls, "eventClass is null");
        Objects.requireNonNull(subscriber, "subscriber is null");
        ((SubscriberHolder) CollectionUtil.getPutIfAbsent(this.mHolders, namespace, new SubscriberHolder())).subscribe(cls, handler, subscriber);
        return Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                EventBus.this.m318lambda$subscribeReal$0$czacrobitscommonseventbusEventBus(namespace, subscriber);
            }
        });
    }

    public synchronized void m318lambda$subscribeReal$0$czacrobitscommonseventbusEventBus(Namespace namespace, Subscriber<? extends Event> subscriber) {
        SubscriberHolder subscriberHolder = this.mHolders.get(namespace);
        subscriberHolder.unsubscribe(subscriber);
        if (subscriberHolder.isEmpty()) {
            this.mHolders.remove(namespace);
        }
    }
}
