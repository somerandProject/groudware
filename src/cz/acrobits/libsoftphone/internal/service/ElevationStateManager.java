package cz.acrobits.libsoftphone.internal.service;

import android.app.ActivityManager;
import android.os.Build;
import android.os.Handler;
import androidx.lifecycle.DefaultLifecycleObserver;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.ProcessLifecycleOwner;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.Heartbeat;
import cz.acrobits.commons.util.ThreadUtil;
import cz.acrobits.libsoftphone.internal.BatteryOptimizationUtil;
import cz.acrobits.libsoftphone.internal.process.Privilege;
import cz.acrobits.libsoftphone.internal.process.PrivilegedManager;
import j$.time.Duration;
import j$.time.Instant;
import j$.time.temporal.ChronoUnit;
import j$.util.Collection;
import j$.util.function.Consumer;
import j$.util.function.Supplier;
import java.util.ArrayList;
import java.util.EnumSet;
import java.util.List;

public class ElevationStateManager {
    private static final long STOP_TIMEOUT_MS = 2000;
    private static volatile ElevationStateManager sInstance;
    private ElevatedContext mElevatedContext;
    private final Handler mHandler;
    private final Heartbeat<Void> mHeartbeat;
    private boolean mIsTeardownActive;
    private final List<Runnable> mPendingTasks;
    private final PrivilegedManager mPrivilegedManager;
    private boolean mStartIsPending;
    private State mState;
    private boolean mStopIsPending;
    private Instant mTemporarilyAllowedUntil;
    private final Runnable teardown;
    private static final Log LOG = new Log(ElevationStateManager.class);
    private static final Object sInstanceMutex = new Object();

    public enum State {
        Degraded,
        Degrading,
        Elevating,
        Elevated
    }

    @JNI
    private native void heartbeat();

    @JNI
    public native void m592xcb193599(int i);

    private ElevationStateManager() {
        this(AndroidUtil.handler, PrivilegedManager.getInstance(), ProcessLifecycleOwner.get());
    }

    public ElevationStateManager(Handler handler, PrivilegedManager privilegedManager, LifecycleOwner lifecycleOwner) {
        this.mPendingTasks = new ArrayList();
        this.mIsTeardownActive = false;
        this.mStartIsPending = false;
        this.mStopIsPending = false;
        this.mElevatedContext = null;
        this.mState = State.Degraded;
        this.mTemporarilyAllowedUntil = Instant.MIN;
        this.teardown = new Runnable() {
            @Override
            public final void run() {
                ElevationStateManager.this.m591xb56b211a();
            }
        };
        this.mHandler = handler;
        this.mPrivilegedManager = privilegedManager;
        this.mHeartbeat = new Heartbeat<>(handler, new Heartbeat.Ticker() {
            @Override
            public final boolean onTick(Object obj) {
                boolean tickHeartbeat;
                tickHeartbeat = ElevationStateManager.this.tickHeartbeat((Void) obj);
                return tickHeartbeat;
            }
        }, Duration.of(1L, ChronoUnit.SECONDS), Duration.of(5L, ChronoUnit.SECONDS));
        lifecycleOwner.getLifecycle().addObserver(new DefaultLifecycleObserver() {
            @Override
            public void onCreate(LifecycleOwner lifecycleOwner2) {
                DefaultLifecycleObserver.CC.$default$onCreate(this, lifecycleOwner2);
            }

            @Override
            public void onDestroy(LifecycleOwner lifecycleOwner2) {
                DefaultLifecycleObserver.CC.$default$onDestroy(this, lifecycleOwner2);
            }

            @Override
            public void onPause(LifecycleOwner lifecycleOwner2) {
                DefaultLifecycleObserver.CC.$default$onPause(this, lifecycleOwner2);
            }

            @Override
            public void onStart(LifecycleOwner lifecycleOwner2) {
                DefaultLifecycleObserver.CC.$default$onStart(this, lifecycleOwner2);
            }

            @Override
            public void onStop(LifecycleOwner lifecycleOwner2) {
                DefaultLifecycleObserver.CC.$default$onStop(this, lifecycleOwner2);
            }

            @Override
            public void onResume(LifecycleOwner lifecycleOwner2) {
                if (ElevationStateManager.this.mStartIsPending) {
                    ElevationStateManager.this.mStartIsPending = false;
                    ElevationStateManager.LOG.info("Fulfilling pending request");
                    ElevationStateManager.this.start();
                }
            }
        });
    }

    @JNI
    public static ElevationStateManager getInstance() {
        if (sInstance == null) {
            synchronized (sInstanceMutex) {
                if (sInstance == null) {
                    sInstance = new ElevationStateManager();
                }
            }
        }
        return sInstance;
    }

    @JNI
    public boolean start() {
        ThreadUtil.assertMainThread();
        try {
            stopTeardown();
            State state = getState();
            if (state != State.Degraded) {
                LOG.debug("Ignoring start, already in state %s", state.name());
                return true;
            }
            if (!canStart()) {
                throw new RuntimeException("Not privileged enough");
            }
            setState(State.Elevating);
            if (!requestStart()) {
                throw new RuntimeException("Could not bind");
            }
            this.mHeartbeat.start(null);
            return true;
        } catch (Throwable th) {
            setState(State.Degraded);
            this.mStartIsPending = true;
            LOG.warning("Cannot start foreground service, reason: %s", th.toString());
            return false;
        }
    }

    @JNI
    public boolean stop() {
        ThreadUtil.assertMainThread();
        try {
            if (isTeardownActive()) {
                return true;
            }
            State state = getState();
            if (state == State.Elevating) {
                this.mStopIsPending = true;
            }
            if (state != State.Elevated) {
                return true;
            }
            LOG.info("Planning process degradation");
            startTeardown();
            return true;
        } catch (Throwable th) {
            LOG.warning("Cannot plan process degradation, reason: %s", th.toString());
            return false;
        }
    }

    public void allowFor(Duration duration) {
        ThreadUtil.assertMainThread();
        Instant plus = Instant.now().plus(duration);
        this.mTemporarilyAllowedUntil = plus;
        LOG.info("Start allowed until: %s", plus.toString());
    }

    @JNI
    public void allowUntilUTC(long j) {
        ThreadUtil.assertMainThread();
        Instant ofEpochSecond = Instant.ofEpochSecond(j);
        this.mTemporarilyAllowedUntil = ofEpochSecond;
        LOG.info("Start allowed until: %s", ofEpochSecond.toString());
    }

    public synchronized void runWhenElevated(Runnable runnable) {
        if (getState() == State.Elevated) {
            runnable.run();
        } else {
            this.mPendingTasks.add(runnable);
        }
    }

    public State getState() {
        return this.mState;
    }

    public void setState(State state) {
        State state2 = this.mState;
        if (state2 == state) {
            return;
        }
        LOG.debug("State switch from %s to %s", state2.name(), state.name());
        this.mState = state;
        postStateChange(state);
    }

    public boolean tickHeartbeat(Void r2) {
        if (getState() == State.Degraded) {
            return false;
        }
        try {
            heartbeat();
            return true;
        } catch (UnsatisfiedLinkError unused) {
            return true;
        }
    }

    private void postStateChange(State state) {
        final int ordinal = state.ordinal();
        this.mHandler.post(new Runnable() {
            @Override
            public final void run() {
                ElevationStateManager.this.m592xcb193599(ordinal);
            }
        });
    }

    public void dispatchPendingTasks() {
        final ArrayList arrayList;
        synchronized (this) {
            arrayList = new ArrayList(this.mPendingTasks);
            this.mPendingTasks.clear();
        }
        if (arrayList.isEmpty()) {
            return;
        }
        LOG.info("Dispatching pending requests");
        this.mHandler.post(new Runnable() {
            @Override
            public final void run() {
                Collection.EL.stream(arrayList).forEach(new Consumer() {
                    @Override
                    public final void accept(Object obj) {
                        ((Runnable) obj).run();
                    }

                    @Override
                    public Consumer andThen(Consumer consumer) {
                        return Consumer.CC.$default$andThen(this, consumer);
                    }
                });
            }
        });
    }

    public void m591xb56b211a() {
        synchronized (this) {
            if (getState() != State.Elevated) {
                LOG.warning("Trying to degrade degraded process");
                return;
            }
            setState(State.Degrading);
            requestStop();
            this.mIsTeardownActive = false;
            LOG.info("Process degraded");
            setState(State.Degraded);
        }
    }

    public void startTeardown() {
        if (isTeardownActive()) {
            stopTeardown();
        }
        if (!this.mHandler.postDelayed(this.teardown, 2000L)) {
            LOG.warning("Failed to delay teardown");
            this.teardown.run();
        } else {
            this.mIsTeardownActive = true;
            LOG.info("Degrading process in %d ms", 2000L);
        }
    }

    private boolean isTeardownActive() {
        return this.mIsTeardownActive;
    }

    private void stopTeardown() {
        if (isTeardownActive()) {
            this.mHandler.removeCallbacks(this.teardown);
            this.mIsTeardownActive = false;
            LOG.info("Planned process degradation aborted");
        }
    }

    private boolean requestStart() {
        LOG.info("Requesting process elevation");
        ElevatedContext elevatedContext = (ElevatedContext) this.mPrivilegedManager.start(new Supplier() {
            @Override
            public final Object get() {
                return ElevationStateManager.this.m593xa4a3b768();
            }
        }).get();
        this.mElevatedContext = elevatedContext;
        return elevatedContext != null;
    }

    public ElevatedContext m593xa4a3b768() {
        return new ElevatedContext(new ElevationStateChanged() {
            @Override
            public void onSuccess() {
                State state = ElevationStateManager.this.getState();
                if (state != State.Elevating) {
                    ElevationStateManager.LOG.error("Unexpected state when succeeded %s", state.name());
                    return;
                }
                ElevationStateManager.this.setState(State.Elevated);
                if (ElevationStateManager.this.mStopIsPending) {
                    ElevationStateManager.this.mStopIsPending = false;
                    ElevationStateManager.this.startTeardown();
                } else {
                    ElevationStateManager.LOG.info("Process elevated");
                    ElevationStateManager.this.dispatchPendingTasks();
                }
            }

            @Override
            public void onFailure(EnumSet<Privilege> enumSet, Throwable th) {
                State state = ElevationStateManager.this.getState();
                if (state != State.Elevating) {
                    ElevationStateManager.LOG.error("Unexpected state when failed %s", state.name());
                    return;
                }
                ElevationStateManager.this.mStartIsPending = true;
                ElevationStateManager.this.setState(State.Degraded);
                ElevationStateManager.LOG.warning("Failed to initialize context");
            }
        });
    }

    private void requestStop() {
        LOG.info("Requesting process degradation");
        this.mPrivilegedManager.stop(this.mElevatedContext);
        this.mElevatedContext = null;
    }

    @JNI
    public boolean canStart() {
        if (Build.VERSION.SDK_INT < 31) {
            LOG.info("Can start: true (SDK < S)");
            return true;
        }
        if (getState() == State.Elevated) {
            LOG.info("Can start: true (already elevated)");
            return true;
        }
        if (this.mTemporarilyAllowedUntil.isAfter(Instant.now())) {
            LOG.info("Can start: true (temporarily allowed until %s)", this.mTemporarilyAllowedUntil.toString());
            return true;
        }
        if (BatteryOptimizationUtil.isIgnoring()) {
            LOG.info("Can start: true (battery optimization is ignored)");
            return true;
        }
        ActivityManager.RunningAppProcessInfo runningAppProcessInfo = new ActivityManager.RunningAppProcessInfo();
        ActivityManager.getMyMemoryState(runningAppProcessInfo);
        boolean z = runningAppProcessInfo.importance <= 125;
        LOG.info("Can start: %s (importance: %d)", Boolean.valueOf(z), Integer.valueOf(runningAppProcessInfo.importance));
        return z;
    }
}
