package cz.acrobits.common.viewmvx;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.View;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.theme.Theme;

public abstract class BaseViewMvx implements ViewMvx {
    private View mRootView;

    @Override
    public View getRootView() {
        return this.mRootView;
    }

    protected void setRootView(View view) {
        this.mRootView = view;
    }

    protected <T extends View> T findViewById(int i) {
        return (T) getRootView().findViewById(i);
    }

    protected int getColor(int i) {
        return AndroidUtil.getColor(i);
    }

    public static int getColorInt(String str) {
        return Theme.getColorInt(str);
    }

    public static Integer getColor(String str) {
        return Theme.getColor(str);
    }

    protected String getString(int i, Object... objArr) {
        return getContext().getString(i, objArr);
    }

    protected String getString(int i) {
        return getContext().getString(i);
    }

    public static String getString(String str) {
        return Theme.getString(str);
    }

    protected Drawable getDrawable(int i) {
        return getContext().getDrawable(i);
    }

    public static Drawable getDrawable(String str) {
        return Theme.getDrawable(str);
    }

    protected Context getContext() {
        return getRootView().getContext();
    }
}
