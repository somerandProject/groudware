package cz.acrobits.softphone.call.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.LinearLayout;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.widget.FloatActionButton;
import cz.acrobits.util.Util;

public class CallControlButton extends LinearLayout {
    public static final int BUTTON_ALPHA = 204;
    private final FloatActionButton mActionButton;
    private final TextView mActionTitleView;
    private int mColor;

    public CallControlButton(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        setOrientation(1);
        LayoutInflater.from(context).inflate(R.layout.call_control_button, this);
        this.mActionButton = (FloatActionButton) findViewById(R.id._action_btn);
        this.mActionTitleView = (TextView) findViewById(R.id._action_title);
        setClickable(true);
        init(attributeSet);
    }

    private void init(AttributeSet attributeSet) {
        TypedArray obtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.CallControlButton);
        this.mColor = obtainStyledAttributes.getColor(R.styleable.CallControlButton_actionBackgroundColor, AndroidUtil.getColor(R.color.white_color));
        setActionDrawable(AndroidUtil.getDrawable(obtainStyledAttributes.getResourceId(R.styleable.CallControlButton_actionDrawable, R.drawable.ic_pause_48dp)));
        setButtonBackground(this.mColor);
        setActionTitle(getResources().getString(obtainStyledAttributes.getResourceId(R.styleable.CallControlButton_actionTitle, -1)));
        obtainStyledAttributes.recycle();
    }

    public void setActionDrawable(Drawable drawable) {
        this.mActionButton.setLayoutDimensions(drawable.getIntrinsicWidth(), drawable.getIntrinsicHeight());
        this.mActionButton.setIconDrawable(drawable);
    }

    public void setButtonBackground(int i) {
        this.mActionButton.setButtonBackground(i);
        DrawableUtil.setButtonAlpha(this.mActionButton, 204);
    }

    public void setActionTitle(String str) {
        this.mActionTitleView.setText(str);
    }

    @Override
    public void setOnClickListener(final View.OnClickListener onClickListener) {
        boolean isTalkBackEnabled = Util.isTalkBackEnabled();
        super.setOnClickListener(isTalkBackEnabled ? new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CallControlButton.this.m874x8b712ddc(onClickListener, view);
            }
        } : null);
        FloatActionButton floatActionButton = this.mActionButton;
        if (isTalkBackEnabled) {
            onClickListener = null;
        }
        floatActionButton.setOnClickListener(onClickListener);
    }

    public void m874x8b712ddc(View.OnClickListener onClickListener, View view) {
        onClickListener.onClick(this.mActionButton);
    }

    public void playBackgroundAnimation() {
        this.mActionButton.playBackgroundAnimation();
    }

    public void playBackgroundAnimation(int i) {
        this.mActionButton.playBackgroundAnimation(i);
    }

    public void stopBackgroundAnimation() {
        this.mActionButton.stopBackgroundAnimation();
        DrawableUtil.setButtonAlpha(this.mActionButton, 204);
    }

    public int getPressedColor() {
        return this.mActionButton.makePressedColor();
    }

    public int getColor() {
        return this.mColor;
    }
}
