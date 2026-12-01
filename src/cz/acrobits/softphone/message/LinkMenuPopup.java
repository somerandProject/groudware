package cz.acrobits.softphone.message;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.View;
import android.widget.LinearLayout;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.MenuPopup;

public class LinkMenuPopup extends MenuPopup {
    @Override
    protected boolean alwaysOnTop() {
        return true;
    }

    @Override
    protected int getMenuIconVisibility(Drawable drawable) {
        return drawable != null ? 0 : 8;
    }

    public LinkMenuPopup(Context context, int i) {
        super(context, i);
    }

    @Override
    protected void setMinChildHeight(LinearLayout linearLayout) {
        int i = 0;
        for (int i2 = 0; i2 < linearLayout.getChildCount(); i2++) {
            int measuredHeight = linearLayout.getChildAt(i2).getMeasuredHeight();
            if (measuredHeight > i) {
                i = measuredHeight;
            }
        }
        linearLayout.setMinimumWidth(linearLayout.getChildCount() * i);
        for (int i3 = 0; i3 < linearLayout.getChildCount(); i3++) {
            linearLayout.getChildAt(i3).getLayoutParams().height = i;
        }
    }

    @Override
    public void show(View view, int i) {
        if (isShowing()) {
            return;
        }
        super.show(view, i);
    }

    @Override
    protected int getMenuItem() {
        return R.layout.link_menu_popup;
    }
}
