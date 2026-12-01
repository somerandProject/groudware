package cz.acrobits.ali.internal;

import android.os.SystemClock;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.internal.service.ElevationStateManager;
import cz.acrobits.libsoftphone.key.IncomingCallsMode;

public final class MessageLoop implements Runnable {

    @JNI
    private static final Log LOG = new Log(MessageLoop.class);
    private long mTime = Long.MAX_VALUE;
    private boolean mIsPaused = true;
    private boolean mIsKeepAwake = false;

    @JNI
    private native void handleMessages();

    @JNI
    private static native void log(String str);

    @JNI
    public MessageLoop() {
    }

    @JNI
    private void schedule(long j) {
        long uptimeMillis = j + SystemClock.uptimeMillis();
        if (uptimeMillis > this.mTime) {
            return;
        }
        this.mTime = uptimeMillis;
        if (isPaused()) {
            LOG.info("Cannot schedule message loop when its not running.");
        } else {
            AndroidUtil.handler.removeCallbacks(this);
            scheduleDispatch();
        }
    }

    private synchronized void scheduleDispatch() {
        boolean z;
        ElevationStateManager elevationStateManager = ElevationStateManager.getInstance();
        if (this.mIsKeepAwake) {
            ElevationStateManager.State state = elevationStateManager.getState();
            if (state != ElevationStateManager.State.Degraded && state != ElevationStateManager.State.Degrading) {
                z = false;
                if (z && elevationStateManager.canStart()) {
                    elevationStateManager.start();
                }
            }
            z = true;
            if (z) {
                elevationStateManager.start();
            }
        }
        elevationStateManager.runWhenElevated(new Runnable() {
            @Override
            public final void run() {
                MessageLoop.this.m277lambda$scheduleDispatch$0$czacrobitsaliinternalMessageLoop();
            }
        });
    }

    public void m277lambda$scheduleDispatch$0$czacrobitsaliinternalMessageLoop() {
        AndroidUtil.handler.postAtTime(this, this.mTime);
    }

    @Override
    public void run() {
        this.mTime = Long.MAX_VALUE;
        handleMessages();
    }

    @JNI
    private boolean isDue() {
        return this.mTime <= SystemClock.uptimeMillis();
    }

    @JNI
    private boolean isPaused() {
        return this.mIsPaused;
    }

    @JNI
    private synchronized void pause() {
        if (isPaused()) {
            LOG.info("Cannot pause message loop when its not running.");
            return;
        }
        AndroidUtil.handler.removeCallbacks(this);
        log("Paused");
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                MessageLoop.this.m276lambda$pause$1$czacrobitsaliinternalMessageLoop();
            }
        });
        this.mIsPaused = true;
    }

    public void m276lambda$pause$1$czacrobitsaliinternalMessageLoop() {
        this.mIsKeepAwake = Instance.preferences != null && IncomingCallsMode.isAnyAccountKeepAwake();
    }

    @JNI
    private synchronized void resume() {
        if (isPaused()) {
            this.mIsPaused = false;
            log("Resuming");
            if (this.mTime < Long.MAX_VALUE) {
                scheduleDispatch();
            }
        }
    }
}
