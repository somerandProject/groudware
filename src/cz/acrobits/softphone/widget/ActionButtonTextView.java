package cz.acrobits.softphone.widget;

import android.content.Context;
import android.util.AttributeSet;
import androidx.appcompat.widget.AppCompatTextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.util.LayoutUtil;

public class ActionButtonTextView extends AppCompatTextView {
    private boolean isEllipsisFound;
    private int mPaddingBottom;
    private int mPaddingEnd;
    private int mPaddingStart;
    private int mPaddingTop;

    public ActionButtonTextView(Context context) {
        this(context, null);
    }

    public ActionButtonTextView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override
    protected void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        if (LayoutUtil.ifEllipsisFound(getLayout())) {
            this.mPaddingStart = getPaddingStart();
            this.mPaddingTop = getPaddingTop();
            this.mPaddingEnd = getPaddingEnd();
            this.mPaddingBottom = getPaddingBottom();
            setCompoundDrawablePadding(AndroidUtil.getDimension(R.dimen.call_action_button_drawable_padding) / 2);
            setTextSize(0, AndroidUtil.getDimension(R.dimen.call_action_button_secondary_text_size));
            setPadding(AndroidUtil.getDimension(R.dimen.call_action_button_l_margin), AndroidUtil.getDimension(R.dimen.call_action_button_tb_margin), AndroidUtil.getDimension(R.dimen.call_action_button_r_margin), AndroidUtil.getDimension(R.dimen.call_action_button_tb_margin));
            this.isEllipsisFound = true;
            return;
        }
        if (this.isEllipsisFound) {
            setCompoundDrawablePadding(AndroidUtil.getDimension(R.dimen.call_action_button_drawable_padding));
            setTextSize(0, AndroidUtil.getDimension(R.dimen.call_action_button_text_size));
            setPadding(this.mPaddingStart, this.mPaddingTop, this.mPaddingEnd, this.mPaddingBottom);
        }
        this.isEllipsisFound = false;
    }
}
