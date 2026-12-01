package cz.acrobits.util;

import android.animation.TimeInterpolator;
import android.content.Context;
import android.graphics.drawable.ColorDrawable;
import android.os.Bundle;
import android.os.Handler;
import android.view.LayoutInflater;
import android.view.OrientationEventListener;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.view.animation.AccelerateInterpolator;
import android.widget.FrameLayout;
import androidx.appcompat.app.AppCompatActivity;
import androidx.core.view.ViewCompat;
import androidx.fragment.app.DialogFragment;
import androidx.fragment.app.FragmentManager;
import androidx.fragment.app.FragmentTransaction;
import androidx.lifecycle.LifecycleOwner;
import androidx.transition.ChangeBounds;
import androidx.transition.ChangeTransform;
import androidx.transition.Fade;
import androidx.transition.TransitionManager;
import androidx.transition.TransitionSet;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Fragment;
import cz.acrobits.gui.R;

public class FullScreenFragment extends DialogFragment {
    private static final int ROTATION_0 = 0;
    private static final int ROTATION_180 = 180;
    private static final int ROTATION_270 = 270;
    private static final int ROTATION_90 = 90;
    private FullScreenCallback mCallback;
    private View mContentView;
    private OrientationEventListener mOrientationListener;
    private FullScreenInterface mInterface = new FullScreenInterface() {
        @Override
        public void showFullScreen(View view, LifecycleOwner lifecycleOwner, FullScreenCallback fullScreenCallback) {
            if (view == null || lifecycleOwner == null) {
                return;
            }
            FullScreenFragment.this.mCallback = fullScreenCallback;
            if (lifecycleOwner instanceof AppCompatActivity) {
                FullScreenFragment.this.show(view, ((AppCompatActivity) lifecycleOwner).getSupportFragmentManager());
            }
            if (lifecycleOwner instanceof Fragment) {
                FullScreenFragment.this.show(view, ((Fragment) lifecycleOwner).requireActivity().getSupportFragmentManager());
            }
        }

        @Override
        public void closeFullScreen() {
            FullScreenFragment.this.dismiss();
        }
    };
    private TransitionSet mRotateAnimation = new TransitionSet();

    public interface FullScreenCallback {
        void onFullScreenReady();
    }

    public interface FullScreenInterface {
        void closeFullScreen();

        void showFullScreen(View view, LifecycleOwner lifecycleOwner, FullScreenCallback fullScreenCallback);
    }

    public int getScreenPositioning(int i) {
        if (i >= 315 || i < 45) {
            return 90;
        }
        if (i >= 45 && i < 135) {
            return ROTATION_180;
        }
        if (i < 135 || i >= 225) {
            return 0;
        }
        return ROTATION_270;
    }

    @Override
    public int show(FragmentTransaction fragmentTransaction, String str) {
        return -1;
    }

    @Override
    public void show(FragmentManager fragmentManager, String str) {
    }

    @Override
    public void showNow(FragmentManager fragmentManager, String str) {
    }

    public FullScreenFragment() {
        ChangeTransform changeTransform = new ChangeTransform();
        ChangeBounds changeBounds = new ChangeBounds();
        Fade fade = new Fade();
        changeTransform.setDuration(350L);
        changeBounds.setDuration(350L);
        fade.setDuration(500L);
        this.mRotateAnimation.setOrdering(0);
        this.mRotateAnimation.addTransition(changeTransform);
        this.mRotateAnimation.addTransition(changeBounds);
        this.mRotateAnimation.addTransition(fade);
        this.mRotateAnimation.setInterpolator((TimeInterpolator) new AccelerateInterpolator());
    }

    public static FullScreenInterface getFullScreen() {
        return new FullScreenFragment().mInterface;
    }

    @Override
    public android.app.Dialog onCreateDialog(Bundle bundle) {
        android.app.Dialog onCreateDialog = super.onCreateDialog(bundle);
        onCreateDialog.getWindow().requestFeature(1);
        return onCreateDialog;
    }

    @Override
    public void onStart() {
        super.onStart();
        android.app.Dialog dialog = getDialog();
        dialog.getWindow().setLayout(-1, -1);
        dialog.getWindow().setBackgroundDrawable(new ColorDrawable(ViewCompat.MEASURED_STATE_MASK));
        dialog.getWindow().addFlags(16778752);
        dialog.getWindow().getDecorView().setSystemUiVisibility(5894);
    }

    @Override
    public void onStop() {
        super.onStop();
        getDialog().getWindow().clearFlags(1536);
        getDialog().getWindow().getDecorView().setSystemUiVisibility(0);
    }

    public void show(View view, FragmentManager fragmentManager) {
        this.mContentView = view;
        super.show(fragmentManager, getClass().getName());
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.dialog_fullscreen, viewGroup, false);
        ((FrameLayout) inflate.findViewById(R.id.fullscreen_content)).addView(this.mContentView, new FrameLayout.LayoutParams(-1, -1));
        inflate.getViewTreeObserver().addOnGlobalLayoutListener(new AnonymousClass2(inflate));
        return inflate;
    }

    class AnonymousClass2 implements ViewTreeObserver.OnGlobalLayoutListener {
        final View val$view;

        AnonymousClass2(View view) {
            this.val$view = view;
        }

        @Override
        public void onGlobalLayout() {
            this.val$view.getViewTreeObserver().removeOnGlobalLayoutListener(this);
            FullScreenFragment.this.mOrientationListener = new AnonymousClass1(FullScreenFragment.this.getContext(), 3);
            FullScreenFragment.this.mOrientationListener.enable();
        }

        class AnonymousClass1 extends OrientationEventListener {
            int currentRotation;
            private long delay;
            private Handler handler;
            int height;
            int newRotation;
            private Runnable screenRotation;
            int width;
            int xLandscape;
            int xPortrait;
            int yLandscape;
            int yPortrait;

            AnonymousClass1(Context context, int i) {
                super(context, i);
                this.delay = 1000L;
                this.handler = new Handler();
                this.screenRotation = new Runnable() {
                    @Override
                    public void run() {
                        FullScreenFragment.this.rotateScreen(AnonymousClass1.this.currentRotation, AnonymousClass1.this.width, AnonymousClass1.this.height, AnonymousClass1.this.xLandscape, AnonymousClass1.this.yLandscape, AnonymousClass1.this.xPortrait, AnonymousClass1.this.yPortrait);
                    }
                };
                int screenPositioning = FullScreenFragment.this.getScreenPositioning(AndroidUtil.getWindowManager().getDefaultDisplay().getRotation());
                this.newRotation = screenPositioning;
                this.currentRotation = screenPositioning;
                this.width = AnonymousClass2.this.val$view.getWidth();
                int height = AnonymousClass2.this.val$view.getHeight();
                this.height = height;
                int i2 = this.width;
                int i3 = (i2 - height) / 2;
                this.xLandscape = i3;
                int i4 = (height - i2) / 2;
                this.yLandscape = i4;
                this.xPortrait = (i2 / height) * i3;
                this.yPortrait = (i2 / height) * i4;
            }

            @Override
            public void onOrientationChanged(int i) {
                int screenPositioning = FullScreenFragment.this.getScreenPositioning(i);
                this.newRotation = screenPositioning;
                if (this.currentRotation != screenPositioning) {
                    this.currentRotation = screenPositioning;
                    this.handler.removeCallbacks(this.screenRotation);
                    this.handler.postDelayed(this.screenRotation, this.delay);
                }
            }
        }
    }

    @Override
    public void onViewCreated(View view, Bundle bundle) {
        super.onViewCreated(view, bundle);
        FullScreenCallback fullScreenCallback = this.mCallback;
        if (fullScreenCallback != null) {
            fullScreenCallback.onFullScreenReady();
        }
    }

    public void rotateScreen(int i, int i2, int i3, int i4, int i5, int i6, int i7) {
        if (getView() == null) {
            return;
        }
        int rotation = (int) this.mContentView.getRotation();
        if ((rotation != -90 ? rotation != 0 ? (rotation == 90 || rotation != ROTATION_180) ? 0 : ROTATION_270 : 90 : ROTATION_180) == i) {
            return;
        }
        this.mContentView.setVisibility(4);
        try {
            TransitionManager.beginDelayedTransition((ViewGroup) getView().findViewById(R.id.fullscreen_root), this.mRotateAnimation);
        } catch (Exception unused) {
        }
        if (i == 0) {
            this.mContentView.setRotation(90.0f);
            this.mContentView.setTranslationX(i4);
            this.mContentView.setTranslationY(i5);
            this.mContentView.getLayoutParams().height = i2;
            this.mContentView.getLayoutParams().width = i3;
        } else if (i == 90) {
            this.mContentView.setRotation(0.0f);
            this.mContentView.setTranslationX(i6);
            this.mContentView.setTranslationY(i7);
            this.mContentView.getLayoutParams().height = i3;
            this.mContentView.getLayoutParams().width = i2;
        } else if (i == ROTATION_180) {
            this.mContentView.setRotation(-90.0f);
            this.mContentView.setTranslationX(i4);
            this.mContentView.setTranslationY(i5);
            this.mContentView.getLayoutParams().height = i2;
            this.mContentView.getLayoutParams().width = i3;
        } else if (i == ROTATION_270) {
            this.mContentView.setRotation(180.0f);
            this.mContentView.setTranslationX(-i6);
            this.mContentView.setTranslationY(-i7);
            this.mContentView.getLayoutParams().height = i3;
            this.mContentView.getLayoutParams().width = i2;
        }
        this.mContentView.requestLayout();
        this.mContentView.setVisibility(0);
    }

    @Override
    public void onDestroy() {
        super.onDestroy();
        this.mContentView = null;
        OrientationEventListener orientationEventListener = this.mOrientationListener;
        if (orientationEventListener != null) {
            orientationEventListener.disable();
        }
    }
}
