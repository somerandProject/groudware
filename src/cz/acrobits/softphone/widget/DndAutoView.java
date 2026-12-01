package cz.acrobits.softphone.widget;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.LinearLayout;
import android.widget.TextView;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.util.AccountUtil;

public class DndAutoView extends LinearLayout {
    private static final int FULL_OPAQUE_BG = 255;
    private static final int HALF_OPAQUE_BG = 128;
    private final TextView mAutoView;
    private final TextView mDndView;

    public DndAutoView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        LayoutInflater.from(context).inflate(R.layout.dnd_auto_view, this);
        this.mDndView = (TextView) findViewById(R.id.txt_dnd);
        this.mAutoView = (TextView) findViewById(R.id.txt_auto);
    }

    public void checkForDndAndAuto(String str) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        checkDnd(str, Instance.Registration.isDndActive(str) ? str : null);
        checkAutoAnswer(str, AccountUtil.isAutoAnswerEnabled(str) ? str : null);
    }

    private void checkDnd(String str, String str2) {
        adjustView(this.mDndView, str, str2);
    }

    private void checkAutoAnswer(String str, String str2) {
        adjustView(this.mAutoView, str, str2);
    }

    private void adjustView(View view, String str, String str2) {
        if (!TextUtils.isEmpty(str2)) {
            view.setVisibility(0);
            adjustViewBg(view, str.equals(str2));
        } else {
            view.setVisibility(8);
        }
    }

    private void adjustViewBg(View view, boolean z) {
        Drawable background = view.getBackground();
        if (background != null) {
            background.mutate().setAlpha(z ? 255 : 128);
            view.setBackground(background);
        }
    }
}
