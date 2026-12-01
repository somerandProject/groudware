package cz.acrobits.softphone.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.KeyEvent;
import android.widget.RelativeLayout;

public class MenuTouchIntercepter extends RelativeLayout {
    private InterceptTouchListener mListener;

    public interface InterceptTouchListener {
        boolean didInterceptTouch(KeyEvent keyEvent);
    }

    public MenuTouchIntercepter(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        setBackgroundColor(0);
    }

    @Override
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        InterceptTouchListener interceptTouchListener = this.mListener;
        if (interceptTouchListener == null || !interceptTouchListener.didInterceptTouch(keyEvent)) {
            return super.dispatchKeyEvent(keyEvent);
        }
        return true;
    }

    public void setInterceptTouchListener(InterceptTouchListener interceptTouchListener) {
        this.mListener = interceptTouchListener;
    }
}
