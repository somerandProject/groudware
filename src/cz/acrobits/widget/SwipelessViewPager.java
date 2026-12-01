package cz.acrobits.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;

public class SwipelessViewPager extends androidx.viewpager.widget.ViewPager {
    @Override
    public boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        return false;
    }

    @Override
    public boolean onTouchEvent(MotionEvent motionEvent) {
        return false;
    }

    public SwipelessViewPager(Context context) {
        super(context);
    }

    public SwipelessViewPager(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }
}
