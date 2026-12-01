package cz.acrobits.common.viewmvx;

import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.support.Listeners;
import java.util.HashSet;
import java.util.Set;

public class BaseObservablePresenterMvx<ListenerType> implements ObservableMvx<ListenerType>, LifecycleEventObserver {
    private Set<ListenerType> mListeners = new HashSet();

    public void onLifecycleEvent(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
    }

    public BaseObservablePresenterMvx() {
    }

    public BaseObservablePresenterMvx(LifecycleOwner lifecycleOwner) {
        if (lifecycleOwner != null) {
            lifecycleOwner.getLifecycle().addObserver(this);
        }
    }

    public void updateLifecycleOwner(LifecycleOwner lifecycleOwner) {
        lifecycleOwner.getLifecycle().addObserver(this);
    }

    @Override
    public void registerListener(ListenerType listenertype) {
        if (listenertype != null) {
            this.mListeners.add(listenertype);
        }
    }

    @Override
    public void unregisterListener(ListenerType listenertype) {
        this.mListeners.remove(listenertype);
    }

    protected Set<ListenerType> getListeners() {
        return this.mListeners;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public void onStateChanged(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
        if (this instanceof Listeners.Any) {
            int i = AnonymousClass1.$SwitchMap$androidx$lifecycle$Lifecycle$Event[event.ordinal()];
            if (i == 1) {
                Application.listeners.register((Listeners.Any) this);
            } else if (i == 2) {
                Application.listeners.m652xc3ce5a81((Listeners.Any) this);
                lifecycleOwner.getLifecycle().removeObserver(this);
            }
        }
        onLifecycleEvent(lifecycleOwner, event);
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$androidx$lifecycle$Lifecycle$Event;

        static {
            int[] iArr = new int[Lifecycle.Event.values().length];
            $SwitchMap$androidx$lifecycle$Lifecycle$Event = iArr;
            try {
                iArr[Lifecycle.Event.ON_CREATE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$androidx$lifecycle$Lifecycle$Event[Lifecycle.Event.ON_DESTROY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }
}
