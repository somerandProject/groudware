package cz.acrobits.drawable;

import android.content.res.ColorStateList;
import android.graphics.Canvas;
import android.graphics.Paint;

public class TrackSliderDrawable extends BaseDrawable {
    @Override
    public boolean isRunning() {
        return false;
    }

    @Override
    public void start() {
    }

    @Override
    public void stop() {
    }

    public TrackSliderDrawable(ColorStateList colorStateList) {
        super(colorStateList);
    }

    @Override
    protected void onDraw(Canvas canvas, Paint paint) {
        canvas.drawRect(getBounds(), paint);
    }
}
