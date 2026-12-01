package cz.acrobits.util.systemUIcontroller;

import android.view.View;
import android.view.Window;
import androidx.core.graphics.Insets;
import androidx.core.view.OnApplyWindowInsetsListener;
import androidx.core.view.ViewCompat;
import androidx.core.view.WindowCompat;
import androidx.core.view.WindowInsetsCompat;
import androidx.core.view.WindowInsetsControllerCompat;
import androidx.lifecycle.DefaultLifecycleObserver;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import java.util.HashSet;
import java.util.Set;

public abstract class SystemUIController implements DefaultLifecycleObserver {
    private final MutableLiveData<SystemBarsInsets> mSystemBarsInsets = new MutableLiveData<>();
    private final Set<LifecycleOwner> mHideSystemBarsOwners = new HashSet();

    public abstract View getContentView();

    protected abstract void hideSystemBars();

    @Override
    public void onCreate(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onCreate(this, lifecycleOwner);
    }

    @Override
    public void onPause(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onPause(this, lifecycleOwner);
    }

    @Override
    public void onResume(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onResume(this, lifecycleOwner);
    }

    @Override
    public void onStart(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onStart(this, lifecycleOwner);
    }

    @Override
    public void onStop(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onStop(this, lifecycleOwner);
    }

    protected abstract void restoreSystemBars();

    public SystemUIController() {
        initializeInsets();
    }

    @Override
    public void onDestroy(LifecycleOwner lifecycleOwner) {
        restoreSystemBars(lifecycleOwner);
    }

    private void initializeInsets() {
        ViewCompat.setOnApplyWindowInsetsListener(getContentView(), new OnApplyWindowInsetsListener() {
            @Override
            public final WindowInsetsCompat onApplyWindowInsets(View view, WindowInsetsCompat windowInsetsCompat) {
                return SystemUIController.this.m1354xed3462e9(view, windowInsetsCompat);
            }
        });
        if (getContentView().isAttachedToWindow()) {
            ViewCompat.requestApplyInsets(getContentView());
        } else {
            getContentView().addOnAttachStateChangeListener(new View.OnAttachStateChangeListener() {
                @Override
                public void onViewDetachedFromWindow(View view) {
                }

                @Override
                public void onViewAttachedToWindow(View view) {
                    view.removeOnAttachStateChangeListener(this);
                    ViewCompat.requestApplyInsets(view);
                }
            });
        }
    }

    public WindowInsetsCompat m1354xed3462e9(View view, WindowInsetsCompat windowInsetsCompat) {
        SystemBarsInsets createSystemBarsInsets = createSystemBarsInsets(windowInsetsCompat);
        if (createSystemBarsInsets.hasInsets()) {
            this.mSystemBarsInsets.setValue(createSystemBarsInsets);
            ViewCompat.setOnApplyWindowInsetsListener(view, null);
        }
        return WindowInsetsCompat.CONSUMED;
    }

    private SystemBarsInsets createSystemBarsInsets(WindowInsetsCompat windowInsetsCompat) {
        Insets insetsIgnoringVisibility = windowInsetsCompat.getInsetsIgnoringVisibility(WindowInsetsCompat.Type.systemBars());
        return new SystemBarsInsets(insetsIgnoringVisibility.left, insetsIgnoringVisibility.top, insetsIgnoringVisibility.right, insetsIgnoringVisibility.bottom);
    }

    public LiveData<SystemBarsInsets> hideSystemBars(LifecycleOwner lifecycleOwner) {
        hideSystemBars();
        lifecycleOwner.getLifecycle().addObserver(this);
        this.mHideSystemBarsOwners.add(lifecycleOwner);
        return this.mSystemBarsInsets;
    }

    public void restoreSystemBars(LifecycleOwner lifecycleOwner) {
        lifecycleOwner.getLifecycle().removeObserver(this);
        this.mHideSystemBarsOwners.remove(lifecycleOwner);
        if (this.mHideSystemBarsOwners.isEmpty()) {
            restoreSystemBars();
        }
    }

    protected void setSystemBarsOverlay(Window window, boolean z) {
        WindowCompat.setDecorFitsSystemWindows(window, !z);
    }

    protected void setSystemBarsTransparent(Window window, int i) {
        if (i == WindowInsetsCompat.Type.statusBars()) {
            window.setStatusBarColor(0);
            return;
        }
        if (i == WindowInsetsCompat.Type.navigationBars()) {
            window.setNavigationBarColor(0);
        } else if (i == WindowInsetsCompat.Type.systemBars()) {
            window.setStatusBarColor(0);
            window.setNavigationBarColor(0);
        }
    }

    protected void hideSystemBars(Window window, int i) {
        WindowInsetsControllerCompat insetsController = WindowCompat.getInsetsController(window, getContentView());
        insetsController.setSystemBarsBehavior(2);
        insetsController.hide(i);
    }

    protected void showSystemBars(Window window, int i) {
        WindowCompat.getInsetsController(window, getContentView()).show(i);
    }

    public static class SystemBarsInsets {
        public final int insetBottom;
        public final int insetLeft;
        public final int insetRight;
        public final int insetTop;

        public SystemBarsInsets(int i, int i2, int i3, int i4) {
            this.insetLeft = i;
            this.insetTop = i2;
            this.insetRight = i3;
            this.insetBottom = i4;
        }

        public boolean hasInsets() {
            return (this.insetLeft > 0) | (this.insetRight > 0) | (this.insetTop > 0) | (this.insetBottom > 0);
        }
    }
}
