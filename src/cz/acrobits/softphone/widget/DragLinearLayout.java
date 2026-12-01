package cz.acrobits.softphone.widget;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.LayoutTransition;
import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.drawable.BitmapDrawable;
import android.util.AttributeSet;
import android.util.Log;
import android.util.SparseArray;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.LinearLayout;
import androidx.core.view.MotionEventCompat;
import cz.acrobits.ali.AndroidUtil;

public class DragLinearLayout extends LinearLayout {
    private static final int INVALID_POINTER_ID = -1;
    private static final String LOG_TAG = "DragLinearLayout";
    private static final long MAX_SWITCH_DURATION = 300;
    private static final long MIN_SWITCH_DURATION = 150;
    private static final float NOMINAL_DISTANCE = 20.0f;
    private static final long NOMINAL_SWITCH_DURATION = 150;
    private int activePointerId;
    private int downX;
    private final SparseArray<DraggableChild> draggableChildren;
    private final DragItem draggedItem;
    private LayoutTransition layoutTransition;
    private final float nominalDistanceScaled;
    private OnTabOrderChanged tabOrderChangedListener;

    public interface OnTabOrderChanged {
        void updateTabOrder(int i);
    }

    private static class DraggableChild {
        private ValueAnimator swapAnimation;

        private DraggableChild() {
        }

        public void endExistingAnimation() {
            ValueAnimator valueAnimator = this.swapAnimation;
            if (valueAnimator != null) {
                valueAnimator.end();
            }
        }

        public void cancelExistingAnimation() {
            ValueAnimator valueAnimator = this.swapAnimation;
            if (valueAnimator != null) {
                valueAnimator.cancel();
            }
        }
    }

    private class DragItem {
        private boolean detecting;
        private boolean dragging;
        private int position;
        private ValueAnimator settleAnimation;
        private int startLeft;
        private int startRight;
        private int startVisibility;
        private int targetDisplacementOffset;
        private int totalDragOffset;
        private View view;
        private BitmapDrawable viewDrawable;
        private int width;

        public DragItem() {
            stopDetecting();
        }

        public void startDetectingOnPossibleDrag(View view, int i) {
            this.view = view;
            this.startVisibility = view.getVisibility();
            this.viewDrawable = DragLinearLayout.this.getDragDrawable(view);
            this.position = i;
            this.startRight = view.getRight();
            this.startLeft = view.getLeft();
            this.width = view.getWidth();
            this.totalDragOffset = 0;
            this.targetDisplacementOffset = 0;
            this.settleAnimation = null;
            this.detecting = true;
        }

        public void onDragStart() {
            this.view.setVisibility(4);
            this.dragging = true;
        }

        public void setTotalOffset(int i) {
            this.totalDragOffset = i;
            updateTargetTop();
        }

        public void updateTargetTop() {
            this.targetDisplacementOffset = (this.startRight - this.view.getLeft()) + this.totalDragOffset;
        }

        public void onDragStop() {
            this.dragging = false;
        }

        public boolean settling() {
            return this.settleAnimation != null;
        }

        public void stopDetecting() {
            this.detecting = false;
            View view = this.view;
            if (view != null) {
                view.setVisibility(this.startVisibility);
            }
            this.view = null;
            this.startVisibility = -1;
            this.viewDrawable = null;
            this.position = -1;
            this.width = -1;
            this.totalDragOffset = 0;
            this.targetDisplacementOffset = 0;
            ValueAnimator valueAnimator = this.settleAnimation;
            if (valueAnimator != null) {
                valueAnimator.end();
            }
            this.settleAnimation = null;
        }
    }

    public DragLinearLayout(Context context) {
        this(context, null);
    }

    public DragLinearLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.activePointerId = -1;
        this.downX = -1;
        setOrientation(0);
        this.draggableChildren = new SparseArray<>();
        this.draggedItem = new DragItem();
        this.nominalDistanceScaled = (int) ((AndroidUtil.getAndroidMetrics().getScreenDensity() * NOMINAL_DISTANCE) + 0.5f);
    }

    public void setTabOrderChangedListener(OnTabOrderChanged onTabOrderChanged) {
        this.tabOrderChangedListener = onTabOrderChanged;
    }

    public void addDragView(View view, View view2) {
        addView(view);
        setViewDraggable(view, view2);
    }

    public void addDragView(View view, View view2, int i) {
        addView(view, i);
        for (int size = this.draggableChildren.size() - 1; size >= 0; size--) {
            int keyAt = this.draggableChildren.keyAt(size);
            if (keyAt >= i) {
                SparseArray<DraggableChild> sparseArray = this.draggableChildren;
                sparseArray.put(keyAt + 1, sparseArray.get(keyAt));
            }
        }
        setViewDraggable(view, view2);
    }

    public void setViewDraggable(View view, View view2) {
        if (view == null || view2 == null) {
            throw new IllegalArgumentException("Draggable children and their drag handles must not be null.");
        }
        if (this == view.getParent()) {
            view2.setOnLongClickListener(new DragHandleOnTouchListener(view));
            this.draggableChildren.put(indexOfChild(view), new DraggableChild());
            return;
        }
        Log.e(LOG_TAG, view + " is not a child, cannot make draggable.");
    }

    public void removeDragView(View view) {
        if (this == view.getParent()) {
            int indexOfChild = indexOfChild(view);
            removeView(view);
            int size = this.draggableChildren.size();
            for (int i = 0; i < size; i++) {
                int keyAt = this.draggableChildren.keyAt(i);
                if (keyAt >= indexOfChild) {
                    DraggableChild draggableChild = this.draggableChildren.get(keyAt + 1);
                    if (draggableChild == null) {
                        this.draggableChildren.delete(keyAt);
                    } else {
                        this.draggableChildren.put(keyAt, draggableChild);
                    }
                }
            }
        }
    }

    @Override
    public void removeAllViews() {
        super.removeAllViews();
        this.draggableChildren.clear();
    }

    public long getTranslateAnimationDuration(float f) {
        return Math.min(MAX_SWITCH_DURATION, Math.max(150L, (long) ((Math.abs(f) * 150.0f) / this.nominalDistanceScaled)));
    }

    public void startDetectingDrag(View view) {
        if (this.draggedItem.detecting) {
            return;
        }
        int indexOfChild = indexOfChild(view);
        this.draggableChildren.get(indexOfChild).endExistingAnimation();
        this.draggedItem.startDetectingOnPossibleDrag(view, indexOfChild);
    }

    private void startDrag() {
        LayoutTransition layoutTransition = getLayoutTransition();
        this.layoutTransition = layoutTransition;
        if (layoutTransition != null) {
            setLayoutTransition(null);
        }
        this.draggedItem.onDragStart();
        requestDisallowInterceptTouchEvent(true);
    }

    public void onDragStop() {
        this.draggedItem.dragging = false;
        this.draggedItem.settleAnimation = null;
        this.draggedItem.stopDetecting();
    }

    private void onDrag(int i) {
        this.draggedItem.setTotalOffset(i);
        invalidate();
        int i2 = this.draggedItem.startLeft + this.draggedItem.totalDragOffset;
        int nextDraggablePosition = nextDraggablePosition(this.draggedItem.position);
        int previousDraggablePosition = previousDraggablePosition(this.draggedItem.position);
        View childAt = getChildAt(nextDraggablePosition);
        View childAt2 = getChildAt(previousDraggablePosition);
        boolean z = false;
        boolean z2 = childAt != null && this.draggedItem.width + i2 > childAt.getLeft() + (childAt.getWidth() / 2);
        if (childAt2 != null && i2 < childAt2.getLeft() + (childAt2.getWidth() / 2)) {
            z = true;
        }
        if (z2 || z) {
            final View view = z2 ? childAt : childAt2;
            final int i3 = this.draggedItem.position;
            if (!z2) {
                nextDraggablePosition = previousDraggablePosition;
            }
            this.draggableChildren.get(nextDraggablePosition).cancelExistingAnimation();
            final float x = view.getX();
            if (z2) {
                removeViewAt(i3);
                removeViewAt(nextDraggablePosition - 1);
                addView(childAt, i3);
                addView(this.draggedItem.view, nextDraggablePosition);
            } else {
                removeViewAt(nextDraggablePosition);
                removeViewAt(i3 - 1);
                addView(this.draggedItem.view, nextDraggablePosition);
                addView(childAt2, i3);
            }
            this.draggedItem.position = nextDraggablePosition;
            final ViewTreeObserver viewTreeObserver = view.getViewTreeObserver();
            viewTreeObserver.addOnPreDrawListener(new ViewTreeObserver.OnPreDrawListener() {
                @Override
                public boolean onPreDraw() {
                    viewTreeObserver.removeOnPreDrawListener(this);
                    final ObjectAnimator duration = ObjectAnimator.ofFloat(view, "x", x, r0.getLeft()).setDuration(DragLinearLayout.this.getTranslateAnimationDuration(view.getLeft() - x));
                    duration.addListener(new AnimatorListenerAdapter() {
                        @Override
                        public void onAnimationStart(Animator animator) {
                            ((DraggableChild) DragLinearLayout.this.draggableChildren.get(i3)).swapAnimation = duration;
                        }

                        @Override
                        public void onAnimationEnd(Animator animator) {
                            ((DraggableChild) DragLinearLayout.this.draggableChildren.get(i3)).swapAnimation = null;
                            if (DragLinearLayout.this.tabOrderChangedListener != null) {
                                DragLinearLayout.this.tabOrderChangedListener.updateTabOrder(i3);
                            }
                        }
                    });
                    duration.start();
                    return true;
                }
            });
            final ViewTreeObserver viewTreeObserver2 = this.draggedItem.view.getViewTreeObserver();
            viewTreeObserver2.addOnPreDrawListener(new ViewTreeObserver.OnPreDrawListener() {
                @Override
                public boolean onPreDraw() {
                    viewTreeObserver2.removeOnPreDrawListener(this);
                    if (!DragLinearLayout.this.draggedItem.settling()) {
                        return true;
                    }
                    Log.d(DragLinearLayout.LOG_TAG, "Updating settle animation");
                    DragLinearLayout.this.draggedItem.settleAnimation.removeAllListeners();
                    DragLinearLayout.this.draggedItem.settleAnimation.cancel();
                    DragLinearLayout.this.onDragStop();
                    return true;
                }
            });
        }
    }

    private int previousDraggablePosition(int i) {
        int indexOfKey = this.draggableChildren.indexOfKey(i);
        if (indexOfKey < 1 || indexOfKey > this.draggableChildren.size()) {
            return -1;
        }
        return this.draggableChildren.keyAt(indexOfKey - 1);
    }

    private int nextDraggablePosition(int i) {
        int indexOfKey = this.draggableChildren.indexOfKey(i);
        if (indexOfKey < -1 || indexOfKey > this.draggableChildren.size() - 2) {
            return -1;
        }
        return this.draggableChildren.keyAt(indexOfKey + 1);
    }

    @Override
    protected void dispatchDraw(Canvas canvas) {
        super.dispatchDraw(canvas);
        if (this.draggedItem.detecting) {
            if (this.draggedItem.dragging || this.draggedItem.settling()) {
                canvas.save();
                canvas.translate(this.draggedItem.totalDragOffset, 0.0f);
                this.draggedItem.viewDrawable.draw(canvas);
                canvas.restore();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x001e, code lost:
    
        if (androidx.core.view.MotionEventCompat.getPointerId(r5, androidx.core.view.MotionEventCompat.getActionIndex(r5)) != r4.activePointerId) goto L31;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        int i;
        int actionMasked = MotionEventCompat.getActionMasked(motionEvent);
        if (actionMasked == 0) {
            if (this.draggedItem.detecting) {
                return false;
            }
            this.downX = (int) MotionEventCompat.getX(motionEvent, 0);
            this.activePointerId = MotionEventCompat.getPointerId(motionEvent, 0);
        } else {
            if (actionMasked != 1) {
                if (actionMasked != 2) {
                    if (actionMasked != 3) {
                        if (actionMasked == 6) {
                        }
                    }
                } else if (this.draggedItem.detecting && -1 != (i = this.activePointerId)) {
                    MotionEventCompat.getX(motionEvent, motionEvent.findPointerIndex(i));
                    startDrag();
                    return true;
                }
            }
            onTouchEnd();
            if (this.draggedItem.detecting) {
                this.draggedItem.stopDetecting();
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001e, code lost:
    
        if (androidx.core.view.MotionEventCompat.getPointerId(r5, androidx.core.view.MotionEventCompat.getActionIndex(r5)) != r4.activePointerId) goto L20;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public boolean onTouchEvent(MotionEvent motionEvent) {
        int i;
        int actionMasked = MotionEventCompat.getActionMasked(motionEvent);
        if (actionMasked == 0) {
            if (!this.draggedItem.detecting || this.draggedItem.settling()) {
                return false;
            }
            startDrag();
            return true;
        }
        if (actionMasked != 1) {
            if (actionMasked != 2) {
                if (actionMasked != 3) {
                    if (actionMasked == 6) {
                    }
                }
            } else if (this.draggedItem.dragging && -1 != (i = this.activePointerId)) {
                onDrag(((int) MotionEventCompat.getX(motionEvent, motionEvent.findPointerIndex(i))) - this.downX);
                return true;
            }
            return false;
        }
        onTouchEnd();
        if (this.draggedItem.dragging) {
            onDragStop();
        } else if (this.draggedItem.detecting) {
            this.draggedItem.stopDetecting();
        }
        return true;
    }

    private void onTouchEnd() {
        this.downX = -1;
        this.activePointerId = -1;
    }

    private class DragHandleOnTouchListener implements View.OnLongClickListener {
        private final View view;

        public DragHandleOnTouchListener(View view) {
            this.view = view;
        }

        @Override
        public boolean onLongClick(View view) {
            DragLinearLayout.this.startDetectingDrag(this.view);
            return true;
        }
    }

    public BitmapDrawable getDragDrawable(View view) {
        int top = view.getTop();
        int left = view.getLeft();
        BitmapDrawable bitmapDrawable = new BitmapDrawable(getResources(), getBitmapFromView(view));
        bitmapDrawable.setBounds(new Rect(left, top, view.getWidth() + left, view.getHeight() + top));
        return bitmapDrawable;
    }

    private static Bitmap getBitmapFromView(View view) {
        Bitmap createBitmap = Bitmap.createBitmap(view.getWidth(), view.getHeight(), Bitmap.Config.ARGB_8888);
        view.draw(new Canvas(createBitmap));
        return createBitmap;
    }
}
