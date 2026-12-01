package cz.acrobits.softphone.app;

import android.os.Handler;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.softphone.app.NotifyTimeOutFilter;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.locks.ReentrantLock;

public abstract class NotifyTimeOutFilter {
    private int mCount;
    private int mDelayPosition;
    private final int[] mDelayThresholds;
    private final int mMaxCount;
    private Event mPendingEvent;
    private Timer mTimer;
    private final ReentrantLock mLock = new ReentrantLock();
    private final Handler mHandler = new Handler();

    public abstract void doNotification(Event event);

    public NotifyTimeOutFilter(int[] iArr, int i) {
        this.mDelayThresholds = iArr;
        this.mMaxCount = i;
    }

    public void onIncomingNotification(Event event) {
        this.mLock.lock();
        try {
            int i = this.mCount + 1;
            this.mCount = i;
            if (i <= this.mMaxCount) {
                this.mPendingEvent = null;
                doNotification(event);
                if (this.mTimer == null) {
                    runTimer();
                }
            } else {
                if (this.mPendingEvent == null) {
                    this.mDelayPosition++;
                }
                this.mPendingEvent = event;
            }
        } finally {
            this.mLock.unlock();
        }
    }

    public void runTimer() {
        Timer timer = this.mTimer;
        if (timer != null) {
            timer.cancel();
        }
        Timer timer2 = new Timer();
        this.mTimer = timer2;
        timer2.schedule(new AnonymousClass1(), this.mDelayThresholds[this.mDelayPosition]);
    }

    class AnonymousClass1 extends TimerTask {
        AnonymousClass1() {
        }

        @Override
        public void run() {
            NotifyTimeOutFilter.this.mLock.lock();
            try {
                NotifyTimeOutFilter.this.mHandler.post(new Runnable() {
                    @Override
                    public final void run() {
                        NotifyTimeOutFilter.AnonymousClass1.this.m772lambda$run$0$czacrobitssoftphoneappNotifyTimeOutFilter$1();
                    }
                });
            } finally {
                NotifyTimeOutFilter.this.mLock.unlock();
            }
        }

        public void m772lambda$run$0$czacrobitssoftphoneappNotifyTimeOutFilter$1() {
            if (NotifyTimeOutFilter.this.mPendingEvent != null) {
                NotifyTimeOutFilter notifyTimeOutFilter = NotifyTimeOutFilter.this;
                notifyTimeOutFilter.doNotification(notifyTimeOutFilter.mPendingEvent);
                NotifyTimeOutFilter.this.mPendingEvent = null;
                NotifyTimeOutFilter.this.mCount = 0;
                if (NotifyTimeOutFilter.this.mDelayPosition <= NotifyTimeOutFilter.this.mDelayThresholds.length - 1) {
                    NotifyTimeOutFilter.this.runTimer();
                    return;
                } else {
                    NotifyTimeOutFilter.this.mDelayPosition = 0;
                    NotifyTimeOutFilter.this.mTimer = null;
                    return;
                }
            }
            NotifyTimeOutFilter.this.mCount = 0;
            NotifyTimeOutFilter.this.mDelayPosition = 0;
            NotifyTimeOutFilter.this.mTimer = null;
        }
    }
}
