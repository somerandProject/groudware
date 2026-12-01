package cz.acrobits.softphone.call.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.TextView;
import cz.acrobits.gui.softphone.R;

public class CallInfoItem extends RelativeLayout {
    public static final int TYPE_GRAPHIC = 2;
    public static final int TYPE_TEXT = 1;
    private final ImageView mInfoGraphicView;
    private final TextView mInfoView;
    private final TextView mTitleView;
    private int mType;

    public CallInfoItem(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        LayoutInflater.from(context).inflate(R.layout.call_info_item, this);
        this.mTitleView = (TextView) findViewById(R.id.info_title);
        this.mInfoView = (TextView) findViewById(R.id.info_view);
        this.mInfoGraphicView = (ImageView) findViewById(R.id.info_graphic);
        init(attributeSet);
    }

    private void init(AttributeSet attributeSet) {
        TypedArray obtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.CallInfoItem);
        this.mType = obtainStyledAttributes.getInt(R.styleable.CallInfoItem_infoType, 1);
        this.mTitleView.setText(getResources().getString(obtainStyledAttributes.getResourceId(R.styleable.CallInfoItem_textTitle, -1)));
        this.mInfoGraphicView.setVisibility(this.mType == 2 ? 0 : 8);
        this.mInfoView.setVisibility(this.mType != 1 ? 8 : 0);
        obtainStyledAttributes.recycle();
    }

    public void setInfoText(String str) {
        this.mInfoView.setText(str);
    }

    public void setInfoContentDescription(String str) {
        this.mInfoView.setContentDescription(str);
    }

    public void setInfoDrawable(int i, String str) {
        this.mInfoGraphicView.setImageResource(i);
        this.mInfoGraphicView.setContentDescription(str);
        this.mTitleView.setLabelFor(R.id.info_graphic);
    }
}
