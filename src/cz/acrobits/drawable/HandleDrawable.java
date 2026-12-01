package cz.acrobits.drawable;

import android.content.res.ColorStateList;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.os.SystemClock;
import cz.acrobits.util.Units;

public class HandleDrawable extends BaseDrawable {
    public static final int DEFAULT_SIZE_IN_DP = Units.dp(12.0f);
    private boolean mRunning;
    private boolean mScheduled;
    private final Runnable mScheduler;
    private int mSize;

    @Override
    public void start() {
    }

    public void m344lambda$new$0$czacrobitsdrawableHandleDrawable() {
        this.mScheduled = true;
        invalidateSelf();
        this.mRunning = false;
    }

    public HandleDrawable(ColorStateList colorStateList, int i) {
        super(colorStateList);
        this.mScheduler = new Runnable() {
            @Override
            public final void run() {
                HandleDrawable.this.m344lambda$new$0$czacrobitsdrawableHandleDrawable();
            }
        };
        this.mSize = i;
    }

    @Override
    public void onDraw(Canvas canvas, Paint paint) {
        if (this.mScheduled) {
            return;
        }
        Rect bounds = getBounds();
        canvas.drawCircle(bounds.centerX(), bounds.centerY(), this.mSize / 2.0f, paint);
    }

    @Override
    public int getIntrinsicWidth() {
        return this.mSize;
    }

    @Override
    public int getIntrinsicHeight() {
        return this.mSize;
    }

    public void animateToPressedState() {
        scheduleSelf(this.mScheduler, SystemClock.uptimeMillis() + 100);
        this.mRunning = true;
    }

    public void animateToNormalState() {
        this.mScheduled = false;
        this.mRunning = false;
        unscheduleSelf(this.mScheduler);
        invalidateSelf();
    }

    @Override
    public void stop() {
        animateToNormalState();
    }

    @Override
    public boolean isRunning() {
        return this.mRunning;
    }
}
