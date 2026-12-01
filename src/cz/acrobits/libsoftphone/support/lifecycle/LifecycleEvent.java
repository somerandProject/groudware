package cz.acrobits.libsoftphone.support.lifecycle;

import cz.acrobits.libsoftphone.Instance;

public enum LifecycleEvent {
    CREATED,
    STARTED,
    RESUMED,
    PAUSED,
    STOPPED,
    DESTROYED;

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$support$lifecycle$LifecycleEvent;

        static {
            int[] iArr = new int[LifecycleEvent.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$support$lifecycle$LifecycleEvent = iArr;
            try {
                iArr[LifecycleEvent.CREATED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$support$lifecycle$LifecycleEvent[LifecycleEvent.STARTED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$support$lifecycle$LifecycleEvent[LifecycleEvent.RESUMED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$support$lifecycle$LifecycleEvent[LifecycleEvent.PAUSED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$support$lifecycle$LifecycleEvent[LifecycleEvent.STOPPED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$support$lifecycle$LifecycleEvent[LifecycleEvent.DESTROYED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    public Instance.State toState() {
        int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$support$lifecycle$LifecycleEvent[ordinal()];
        if (i == 1) {
            return Instance.State.Background;
        }
        if (i == 2) {
            return Instance.State.Inactive;
        }
        if (i == 3) {
            return Instance.State.Active;
        }
        if (i == 4) {
            return Instance.State.Inactive;
        }
        if (i == 5) {
            return Instance.State.Background;
        }
        return Instance.State.None;
    }
}
