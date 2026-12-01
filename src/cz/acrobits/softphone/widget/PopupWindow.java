package cz.acrobits.softphone.widget;

import android.content.Context;
import android.graphics.Rect;
import android.graphics.drawable.ColorDrawable;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import cz.acrobits.ali.AndroidUtil;

public abstract class PopupWindow extends android.widget.PopupWindow {
    private static final int MEASURE_AND_LAYOUT_DONE = 2;
    private final Context mContext;
    private boolean mDismissOnClick;
    private final int[] mLocation;
    private OnItemClickListener mOnItemClickListener;
    private int mPopupY;
    private int mPrivateFlags;
    protected final Rect mRect;
    private final int mScreenHeight;
    private final int mScreenWidth;

    public interface OnItemClickListener {
        void onItemClicked(PopupWindow popupWindow, int i);
    }

    protected abstract void onMeasureAndLayout(Rect rect, View view);

    public PopupWindow(Context context) {
        super(context);
        this.mLocation = new int[2];
        this.mRect = new Rect();
        this.mContext = context;
        this.mDismissOnClick = true;
        setTouchable(true);
        setFocusable(true);
        setOutsideTouchable(true);
        setWidth(-2);
        setHeight(-2);
        this.mScreenWidth = AndroidUtil.getScreenWidth();
        this.mScreenHeight = AndroidUtil.getScreenHeight();
    }

    public void setContentView(int i) {
        setContentView(LayoutInflater.from(this.mContext).inflate(i, (ViewGroup) null));
    }

    protected int getScreenWidth() {
        return this.mScreenWidth;
    }

    protected int getScreenHeight() {
        return this.mScreenHeight;
    }

    public void setDismissOnClick(boolean z) {
        this.mDismissOnClick = z;
    }

    public boolean getDismissOnClick() {
        return this.mDismissOnClick;
    }

    public void setOnItemClickListener(OnItemClickListener onItemClickListener) {
        this.mOnItemClickListener = onItemClickListener;
    }

    public void show(View view) {
        show(view, 0);
    }

    public void show(View view, int i) {
        View contentView = getContentView();
        if (contentView == null) {
            throw new IllegalStateException("You need to set the content view using the setContentView method");
        }
        setBackgroundDrawable(new ColorDrawable(0));
        int[] iArr = this.mLocation;
        view.getLocationOnScreen(iArr);
        this.mRect.set(iArr[0], iArr[1], iArr[0] + view.getWidth(), iArr[1] + view.getHeight());
        onMeasureAndLayout(this.mRect, contentView);
        if ((this.mPrivateFlags & 2) != 2) {
            throw new IllegalStateException("onMeasureAndLayout() did not set the widget specification by calling setWidgetSpecs()");
        }
        try {
            showAtLocation(view, 0, iArr[0], this.mPopupY + i);
        } catch (Exception e) {
            Log.w("BasePopoverWidget", e);
        }
    }

    protected void setWidgetSpecs(int i, boolean z) {
        this.mPopupY = i;
        this.mPrivateFlags |= 2;
    }

    protected Context getContext() {
        return this.mContext;
    }
}
