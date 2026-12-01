package cz.acrobits.softphone.message;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.View;
import android.widget.LinearLayout;
import androidx.core.graphics.drawable.DrawableCompat;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.MenuPopup;
import java.util.ArrayList;
import java.util.List;

public class GalleryMenuPopup extends MenuPopup {
    private int mButtonBgColor;
    private final float mFontScale;
    private final LinearLayout mMenuContainerRow2;
    private int mMenuCounter;
    private final List<Integer> mMenuIds;

    @Override
    protected boolean alwaysOnTop() {
        return true;
    }

    public GalleryMenuPopup(Context context, int i) {
        super(context, i);
        this.mMenuContainerRow2 = (LinearLayout) getContentView().findViewById(R.id.menu_container_row2);
        this.mFontScale = context.getResources().getConfiguration().fontScale;
        this.mMenuIds = new ArrayList();
    }

    @Override
    public void addMenu(int i, String str, Drawable drawable) {
        if (isMenuAddedAlready(i)) {
            return;
        }
        boolean z = true;
        this.mMenuCounter++;
        this.mMenuIds.add(Integer.valueOf(i));
        View view = setupMenuItem(i, str, drawable);
        if (this.mFontScale >= 1.3f && this.mMenuCounter > 3) {
            z = false;
        }
        if (z) {
            super.addMenu(i, str, drawable);
        } else {
            this.mMenuContainerRow2.setVisibility(0);
            this.mMenuContainerRow2.addView(view);
        }
    }

    @Override
    protected View setupMenuItem(int i, String str, Drawable drawable) {
        View view = super.setupMenuItem(i, str, drawable);
        updateMenuBgColor(view);
        return view;
    }

    @Override
    protected void setMinChildWidth(LinearLayout linearLayout) {
        int i = 0;
        for (int i2 = 0; i2 < linearLayout.getChildCount(); i2++) {
            int measuredWidth = linearLayout.getChildAt(i2).getMeasuredWidth();
            if (measuredWidth > i) {
                i = measuredWidth;
            }
        }
        linearLayout.setMinimumWidth(linearLayout.getChildCount() * i);
        for (int i3 = 0; i3 < linearLayout.getChildCount(); i3++) {
            linearLayout.getChildAt(i3).getLayoutParams().width = i;
        }
    }

    @Override
    protected int getMenuItem() {
        return R.layout.gallery_menu_item;
    }

    @Override
    public void clearMenu() {
        super.clearMenu();
        this.mMenuContainerRow2.removeAllViews();
    }

    public void updateMenuBgColor() {
        for (int i = 0; i < this.mMenuContainer.getChildCount(); i++) {
            updateMenuBgColor(this.mMenuContainer.getChildAt(i));
        }
        for (int i2 = 0; i2 < this.mMenuContainerRow2.getChildCount(); i2++) {
            updateMenuBgColor(this.mMenuContainerRow2.getChildAt(i2));
        }
    }

    private void updateMenuBgColor(View view) {
        DrawableCompat.setTint(view.findViewById(R.id.icon_container).getBackground(), this.mButtonBgColor);
    }

    public void setButtonBgColor(int i) {
        this.mButtonBgColor = i;
    }

    private boolean isMenuAddedAlready(int i) {
        List<Integer> list = this.mMenuIds;
        return list != null && list.contains(Integer.valueOf(i));
    }
}
