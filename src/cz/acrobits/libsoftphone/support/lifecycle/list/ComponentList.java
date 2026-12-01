package cz.acrobits.libsoftphone.support.lifecycle.list;

import android.content.Context;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.support.lifecycle.LifecycleEvent;
import java.util.LinkedList;
import java.util.List;

public abstract class ComponentList<E extends Context> {
    private static final Log LOG = new Log(ComponentList.class);
    private Observer mObserver;
    private final List<E> mBackground = new LinkedList();
    private final List<E> mInactive = new LinkedList();
    private final List<E> mActive = new LinkedList();

    public interface Observer {
        void onComponentListChanged();
    }

    public ComponentList(Observer observer) {
        this.mObserver = observer;
    }

    public Instance.State getHighest() {
        if (!this.mActive.isEmpty()) {
            return Instance.State.Active;
        }
        if (!this.mInactive.isEmpty()) {
            return Instance.State.Inactive;
        }
        if (!this.mBackground.isEmpty()) {
            return Instance.State.Background;
        }
        return Instance.State.None;
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$Instance$State;

        static {
            int[] iArr = new int[Instance.State.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$Instance$State = iArr;
            try {
                iArr[Instance.State.None.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$Instance$State[Instance.State.Background.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$Instance$State[Instance.State.Inactive.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$Instance$State[Instance.State.Active.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public void update(E e, LifecycleEvent lifecycleEvent) {
        int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$Instance$State[lifecycleEvent.toState().ordinal()];
        if (i == 1) {
            this.mBackground.remove(e);
        } else if (i == 2) {
            this.mInactive.remove(e);
            this.mBackground.add(0, e);
        } else if (i == 3) {
            if (!this.mBackground.remove(e)) {
                this.mActive.remove(e);
            }
            this.mInactive.add(0, e);
        } else if (i == 4) {
            this.mInactive.remove(e);
            this.mActive.add(0, e);
        }
        Observer observer = this.mObserver;
        if (observer != null) {
            observer.onComponentListChanged();
        }
    }

    public E getLast() {
        if (!this.mActive.isEmpty()) {
            return this.mActive.get(0);
        }
        if (!this.mInactive.isEmpty()) {
            return this.mInactive.get(0);
        }
        if (this.mBackground.isEmpty()) {
            return null;
        }
        return this.mBackground.get(0);
    }

    /* JADX WARN: Incorrect return type in method signature: <T:TE;>(Ljava/lang/Class<TT;>;)TT; */
    public Context getLast(Class cls) {
        for (E e : this.mActive) {
            if (cls.isInstance(e)) {
                return (Context) cls.cast(e);
            }
        }
        for (E e2 : this.mInactive) {
            if (cls.isInstance(e2)) {
                return (Context) cls.cast(e2);
            }
        }
        for (E e3 : this.mBackground) {
            if (cls.isInstance(e3)) {
                return (Context) cls.cast(e3);
            }
        }
        return null;
    }

    public boolean isAnyActive() {
        return !this.mActive.isEmpty();
    }

    public boolean isEmpty() {
        return this.mBackground.isEmpty() && this.mInactive.isEmpty() && this.mActive.isEmpty();
    }

    private void illegalStateChange(E e) {
        String str;
        if (this.mBackground.contains(e)) {
            str = "was in background";
        } else if (this.mInactive.contains(e)) {
            str = "was inactive";
        } else {
            str = this.mActive.contains(e) ? "was active" : "was not created or already destroyed";
        }
        LOG.fail("Component %s changed state in an illegal way; %s", e, str);
    }

    public LinkedList<E> getActive() {
        return new LinkedList<>(this.mActive);
    }

    public LinkedList<E> getInactive() {
        return new LinkedList<>(this.mInactive);
    }

    public LinkedList<E> getBackground() {
        return new LinkedList<>(this.mBackground);
    }
}
