package cz.acrobits.softphone.call.widget;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.hardware.Camera;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.RelativeLayout;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.widget.FloatActionButton;

public class FullScreenBottomControls extends RelativeLayout {
    private final FloatActionButton mAnswerButton;
    View.OnClickListener mAnswerCallClickListener;
    private final FloatActionButton mAnswerVideoButton;
    View.OnClickListener mAnswerVideoCallClickListener;
    private final FloatActionButton mCameraButton;
    private boolean mCameraButtonDisabled;
    View.OnClickListener mCameraClickListener;
    private final View mEstablishedCallControlsView;
    private final FloatActionButton mHangupButton;
    View.OnClickListener mHangupClickListener;
    private final View mIncomingCallControlsView;
    private final FloatActionButton mMuteButton;
    View.OnClickListener mMuteClickListener;
    private OnClickListener mOnClickListener;
    private final FloatActionButton mRejectButton;
    View.OnClickListener mRejectClickListener;

    public interface OnClickListener {
        void onAnswerClicked();

        void onAnswerVideoClicked();

        void onCameraClicked();

        void onHangupClicked(String str);

        void onMuteClicked();

        void onRejectClicked(String str);
    }

    public FullScreenBottomControls(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mRejectClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                FullScreenBottomControls.this.m881x4b486646(view);
            }
        };
        this.mAnswerCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                FullScreenBottomControls.this.m882x514c31a5(view);
            }
        };
        this.mAnswerVideoCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                FullScreenBottomControls.this.m883x574ffd04(view);
            }
        };
        this.mHangupClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                FullScreenBottomControls.this.m884x5d53c863(view);
            }
        };
        this.mMuteClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                FullScreenBottomControls.this.m885x635793c2(view);
            }
        };
        this.mCameraClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                FullScreenBottomControls.this.m886x695b5f21(view);
            }
        };
        LayoutInflater.from(context).inflate(R.layout.full_screen_controls, this);
        FloatActionButton floatActionButton = (FloatActionButton) findViewById(R.id.hangup_btn);
        this.mHangupButton = floatActionButton;
        FloatActionButton floatActionButton2 = (FloatActionButton) findViewById(R.id.mute_btn);
        this.mMuteButton = floatActionButton2;
        FloatActionButton floatActionButton3 = (FloatActionButton) findViewById(R.id.camera_btn);
        this.mCameraButton = floatActionButton3;
        FloatActionButton floatActionButton4 = (FloatActionButton) findViewById(R.id.reject_btn);
        this.mRejectButton = floatActionButton4;
        FloatActionButton floatActionButton5 = (FloatActionButton) findViewById(R.id.answer_btn);
        this.mAnswerButton = floatActionButton5;
        FloatActionButton floatActionButton6 = (FloatActionButton) findViewById(R.id.answer_video_btn);
        this.mAnswerVideoButton = floatActionButton6;
        this.mEstablishedCallControlsView = findViewById(R.id.established_call_controls);
        this.mIncomingCallControlsView = findViewById(R.id.incoming_call_controls);
        Drawable drawable = AndroidUtil.getDrawable(R.drawable.ic_call_end_48dp);
        int color = AndroidUtil.getColor(R.color.end_call_btn_bg_color);
        DrawableUtil.decorateButton(floatActionButton, drawable, color, true);
        DrawableUtil.decorateButton(floatActionButton2, AndroidUtil.getDrawable(R.drawable.ic_mic_off_24dp), AndroidUtil.getColor(R.color.call_control_item_bg), false);
        DrawableUtil.setButtonAlpha(floatActionButton2, 153);
        DrawableUtil.decorateButton(floatActionButton3, AndroidUtil.getDrawable(R.drawable.ic_camera_front_24dp), AndroidUtil.getColor(R.color.call_control_item_bg), false);
        DrawableUtil.setButtonAlpha(floatActionButton3, 153);
        int color2 = AndroidUtil.getColor(R.color.answer_call_bg_color);
        DrawableUtil.decorateButton(floatActionButton4, AndroidUtil.getDrawable(R.drawable.ic_call_end_36dp), color, true);
        DrawableUtil.decorateButton(floatActionButton5, AndroidUtil.getDrawable(R.drawable.ic_videocam_off_36dp), color2, true);
        DrawableUtil.decorateButton(floatActionButton6, AndroidUtil.getDrawable(R.drawable.ic_videocam_36dp), color2, true);
        floatActionButton.setOnClickListener(this.mHangupClickListener);
        floatActionButton2.setOnClickListener(this.mMuteClickListener);
        floatActionButton3.setOnClickListener(this.mCameraClickListener);
        floatActionButton4.setOnClickListener(this.mRejectClickListener);
        floatActionButton5.setOnClickListener(this.mAnswerCallClickListener);
        floatActionButton6.setOnClickListener(this.mAnswerVideoCallClickListener);
        setCameraVisible(Camera.getNumberOfCameras() > 1);
    }

    public void updateCallControls(boolean z) {
        this.mEstablishedCallControlsView.setVisibility(z ? 0 : 8);
        this.mIncomingCallControlsView.setVisibility(z ? 8 : 0);
    }

    public void m881x4b486646(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onRejectClicked("Video screen reject clicked");
        }
    }

    public void m882x514c31a5(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onAnswerClicked();
        }
    }

    public void m883x574ffd04(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onAnswerVideoClicked();
        }
    }

    public void m884x5d53c863(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onHangupClicked("Video screen hangup clicked");
        }
    }

    public void m885x635793c2(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onMuteClicked();
        }
    }

    public void m886x695b5f21(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onCameraClicked();
        }
    }

    public void setCameraVisible(boolean z) {
        this.mCameraButton.setVisibility(z ? 0 : 8);
    }

    public void setMuteVisible(boolean z) {
        this.mMuteButton.setVisibility(z ? 0 : 8);
    }

    public void setCameraDrawable(Drawable drawable) {
        if (this.mCameraButtonDisabled) {
            return;
        }
        this.mCameraButton.setIconDrawable(drawable);
    }

    public void setMuteDrawable(Drawable drawable) {
        this.mMuteButton.setIconDrawable(drawable);
    }

    public void setOnClickListener(OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }
}
