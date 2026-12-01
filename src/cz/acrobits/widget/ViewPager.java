package cz.acrobits.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import cz.acrobits.content.GuiContext;

public class ViewPager extends androidx.viewpager.widget.ViewPager {
    private boolean isSwipingEnabled;

    public ViewPager(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.isSwipingEnabled = true;
    }

    public void setSwipingEnabled(boolean z) {
        this.isSwipingEnabled = z;
    }

    @Override
    public boolean onTouchEvent(MotionEvent motionEvent) {
        if (GuiContext.instance().swipeBetweenTabs.get().booleanValue() && this.isSwipingEnabled) {
            return super.onTouchEvent(motionEvent);
        }
        return false;
    }

    @Override
    public boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        if (GuiContext.instance().swipeBetweenTabs.get().booleanValue() && this.isSwipingEnabled) {
            return super.onInterceptTouchEvent(motionEvent);
        }
        return false;
    }
}
