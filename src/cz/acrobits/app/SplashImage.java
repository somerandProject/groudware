package cz.acrobits.app;

import android.content.Context;
import android.graphics.Canvas;
import android.os.Looper;
import android.util.AttributeSet;
import androidx.appcompat.widget.AppCompatImageView;
import cz.acrobits.ali.AndroidUtil;

public class SplashImage extends AppCompatImageView {
    private static Runnable sTerminator = new Runnable() {
        @Override
        public final void run() {
            SplashImage.lambda$static$0();
        }
    };
    private boolean mTerminate;

    public SplashImage(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTerminate = true;
    }

    public SplashImage(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mTerminate = true;
    }

    public SplashImage(Context context) {
        super(context);
        this.mTerminate = true;
    }

    static void lambda$static$0() {
        throw new Terminator();
    }

    protected static class Terminator extends RuntimeException {
        protected Terminator() {
        }
    }

    public void show() {
        try {
            Looper.loop();
        } catch (Terminator unused) {
        }
    }

    @Override
    protected void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        if (this.mTerminate) {
            this.mTerminate = false;
            AndroidUtil.handler.postDelayed(sTerminator, 100L);
        }
    }
}
