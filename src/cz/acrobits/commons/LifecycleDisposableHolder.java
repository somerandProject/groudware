package cz.acrobits.commons;

import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;
import java.util.Objects;

public class LifecycleDisposableHolder {
    private final DisposableHolder mDisposableHolder = new DisposableHolder();

    public enum ReplayPolicy {
        OneShot,
        MultiShot
    }

    public static LifecycleDisposableHolder create(LifecycleOwner lifecycleOwner, Lifecycle.Event event, ReplayPolicy replayPolicy) {
        Objects.requireNonNull(lifecycleOwner, "lifecycle owner is null");
        Objects.requireNonNull(event, "dispose event is null");
        Objects.requireNonNull(replayPolicy, "replay policy is null");
        return new LifecycleDisposableHolder(lifecycleOwner, event, replayPolicy);
    }

    public static void disposeOn(LifecycleOwner lifecycleOwner, Lifecycle.Event event, Disposable disposable) {
        create(lifecycleOwner, event, ReplayPolicy.OneShot).add(disposable);
    }

    private LifecycleDisposableHolder(LifecycleOwner lifecycleOwner, final Lifecycle.Event event, final ReplayPolicy replayPolicy) {
        final Lifecycle lifecycle = lifecycleOwner.getLifecycle();
        lifecycle.addObserver(new LifecycleEventObserver() {
            @Override
            public void onStateChanged(LifecycleOwner lifecycleOwner2, Lifecycle.Event event2) {
                if (event2 != event) {
                    return;
                }
                LifecycleDisposableHolder.this.mDisposableHolder.dispose();
                if (replayPolicy == ReplayPolicy.OneShot) {
                    lifecycle.removeObserver(this);
                }
            }
        });
    }

    public synchronized void add(Disposable disposable) {
        this.mDisposableHolder.add(disposable);
    }

    public synchronized void remove(Disposable disposable) {
        this.mDisposableHolder.remove(disposable);
    }
}
