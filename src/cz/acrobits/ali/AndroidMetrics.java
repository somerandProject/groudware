package cz.acrobits.ali;

import android.content.res.Resources;
import android.os.Build;
import android.util.DisplayMetrics;
import android.view.WindowManager;
import android.view.WindowMetrics;

public class AndroidMetrics {
    private final IAndroidMetrics mIDisplayMetrics;
    private final Resources mResources;

    interface IAndroidMetrics {
        int getMetricsHeightPixels();

        int getMetricsWidthPixels();
    }

    private static class Api21 implements IAndroidMetrics {
        DisplayMetrics mDisplayMetrics;

        Api21(DisplayMetrics displayMetrics) {
            this.mDisplayMetrics = displayMetrics;
        }

        @Override
        public int getMetricsHeightPixels() {
            return this.mDisplayMetrics.heightPixels;
        }

        @Override
        public int getMetricsWidthPixels() {
            return this.mDisplayMetrics.widthPixels;
        }
    }

    private static class Api30 implements IAndroidMetrics {
        WindowMetrics mWindowMetrics;

        Api30(WindowMetrics windowMetrics) {
            this.mWindowMetrics = windowMetrics;
        }

        @Override
        public int getMetricsHeightPixels() {
            return this.mWindowMetrics.getBounds().height();
        }

        @Override
        public int getMetricsWidthPixels() {
            return this.mWindowMetrics.getBounds().width();
        }
    }

    public AndroidMetrics(WindowManager windowManager, Resources resources) {
        IAndroidMetrics api21;
        this.mResources = resources;
        if (Build.VERSION.SDK_INT >= 30) {
            api21 = new Api30(windowManager.getCurrentWindowMetrics());
        } else {
            api21 = new Api21(resources.getDisplayMetrics());
        }
        this.mIDisplayMetrics = api21;
    }

    public int getScreenHeight() {
        return Math.max(this.mIDisplayMetrics.getMetricsHeightPixels(), this.mIDisplayMetrics.getMetricsWidthPixels());
    }

    public int getScreenWidth() {
        return Math.min(this.mIDisplayMetrics.getMetricsHeightPixels(), this.mIDisplayMetrics.getMetricsWidthPixels());
    }

    public int getMetricsHeightPixels() {
        return this.mIDisplayMetrics.getMetricsHeightPixels();
    }

    public int getMetricsWidthPixels() {
        return this.mIDisplayMetrics.getMetricsWidthPixels();
    }

    public float getScreenDensity() {
        return this.mResources.getConfiguration().densityDpi / 160.0f;
    }

    public DisplayMetrics getDisplayMetrics() {
        return this.mResources.getDisplayMetrics();
    }

    public float getScaledDensity() {
        return getDisplayMetrics().scaledDensity;
    }
}
