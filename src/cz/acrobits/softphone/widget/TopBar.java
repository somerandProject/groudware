package cz.acrobits.softphone.widget;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.Chronometer;
import android.widget.RelativeLayout;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;

public class TopBar extends RelativeLayout {
    private final ImageButton mBackButton;
    View.OnClickListener mBackClickListener;
    private final Chronometer mCallElapsedTimeView;
    private final View mCallInfoView;
    private final TextView mCallStateView;
    View.OnClickListener mMenuClickListener;
    private FloatActionButton mMoreButton;
    private final TextView mNumberView;
    private OnBackClickListener mOnBackClickListener;
    private OnMenuClickListener mOnMenuClickListener;
    private final TextView mTitleView;

    public interface OnBackClickListener {
        void onBackClicked();
    }

    public interface OnMenuClickListener {
        void onMenuClicked(View view);
    }

    public TopBar(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBackClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                TopBar.this.m1310lambda$new$0$czacrobitssoftphonewidgetTopBar(view);
            }
        };
        this.mMenuClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                TopBar.this.m1311lambda$new$1$czacrobitssoftphonewidgetTopBar(view);
            }
        };
        LayoutInflater.from(context).inflate(R.layout.top_bar, this);
        ImageButton imageButton = (ImageButton) findViewById(R.id.back_btn);
        this.mBackButton = imageButton;
        this.mTitleView = (TextView) findViewById(R.id.title);
        this.mNumberView = (TextView) findViewById(R.id.number);
        this.mCallStateView = (TextView) findViewById(R.id.call_state);
        this.mCallInfoView = findViewById(R.id.call_info);
        this.mCallElapsedTimeView = (Chronometer) findViewById(R.id.call_time);
        this.mMoreButton = (FloatActionButton) findViewById(R.id.more_icon);
        imageButton.setButtonBackground(AndroidUtil.getColor(R.color.call_action_button_pressed_bg), 1);
        Drawable rtlMirroredDrawable = DrawableUtil.getRtlMirroredDrawable(AndroidUtil.getDrawable(R.drawable.ic_arrow_back_24dp));
        imageButton.setLayoutDimensions(rtlMirroredDrawable.getIntrinsicWidth(), rtlMirroredDrawable.getIntrinsicHeight());
        imageButton.setIconDrawable(rtlMirroredDrawable);
        imageButton.setOnClickListener(this.mBackClickListener);
    }

    public void setMoreButton() {
        this.mCallElapsedTimeView.setVisibility(8);
        this.mMoreButton.setVisibility(0);
        int color = AndroidUtil.getColor(R.color.call_action_button_pressed_bg);
        this.mMoreButton.setButtonBackground(0, 0);
        this.mMoreButton.setBackgroundRippleColor(Integer.valueOf(color));
        Drawable drawable = AndroidUtil.getDrawable(R.drawable.ic_more_vert_white_24px);
        this.mMoreButton.setLayoutDimensions(drawable.getIntrinsicWidth(), drawable.getIntrinsicHeight());
        this.mMoreButton.setIconDrawable(drawable);
        this.mMoreButton.setOnClickListener(this.mMenuClickListener);
    }

    public void updateControlViews(String str, String str2, String str3, boolean z) {
        int i;
        Resources resources = getContext().getResources();
        if (z) {
            i = R.dimen.call_name_text_size_normal;
        } else {
            i = R.dimen.call_number_text_size_normal;
        }
        this.mBackButton.setVisibility(z ? 8 : 0);
        this.mNumberView.setVisibility(z ? 0 : 8);
        this.mCallStateView.setVisibility(z ? 0 : 8);
        this.mTitleView.setTextSize(0, resources.getDimension(i));
        this.mCallInfoView.setPadding(z ? AndroidUtil.getDimension(R.dimen.call_info_margin_b) : 0, z ? AndroidUtil.getDimension(R.dimen.bottom_sheet_margin_lr) : 0, 0, 0);
        setTitle(str);
        setNumber(str2);
        setState(str3);
    }

    public void setState(String str) {
        this.mCallStateView.setText(str);
    }

    public void setNumber(String str) {
        this.mNumberView.setText(str);
    }

    public void setTitle(String str) {
        this.mTitleView.setText(str);
    }

    public void startCallElapsedTime(long j) {
        setElapsedTimeVisibility(0);
        this.mCallElapsedTimeView.setBase(j);
        this.mCallElapsedTimeView.start();
    }

    public void stopCallElapsedTime() {
        setElapsedTimeVisibility(8);
        this.mCallElapsedTimeView.stop();
    }

    private void setElapsedTimeVisibility(int i) {
        this.mCallElapsedTimeView.setVisibility(i);
    }

    public void setOnBackClickListener(OnBackClickListener onBackClickListener) {
        this.mOnBackClickListener = onBackClickListener;
    }

    public void setOnMenuClickListener(OnMenuClickListener onMenuClickListener) {
        this.mOnMenuClickListener = onMenuClickListener;
    }

    public void m1310lambda$new$0$czacrobitssoftphonewidgetTopBar(View view) {
        OnBackClickListener onBackClickListener = this.mOnBackClickListener;
        if (onBackClickListener != null) {
            onBackClickListener.onBackClicked();
        }
    }

    public void m1311lambda$new$1$czacrobitssoftphonewidgetTopBar(View view) {
        OnMenuClickListener onMenuClickListener = this.mOnMenuClickListener;
        if (onMenuClickListener != null) {
            onMenuClickListener.onMenuClicked(this.mMoreButton);
        }
    }
}
