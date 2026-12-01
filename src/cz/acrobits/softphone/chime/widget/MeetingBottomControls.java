package cz.acrobits.softphone.chime.widget;

import android.animation.ArgbEvaluator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.FrameLayout;
import androidx.core.graphics.drawable.DrawableCompat;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeMeetingBottomControlsBinding;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u000b\u0018\u00002\u00020\u0001:\u00017B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u000f\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0002¢\u0006\u0002\u0010\u001bJ\u000f\u0010\u001c\u001a\u0004\u0018\u00010\u001aH\u0002¢\u0006\u0002\u0010\u001bJ\u0017\u0010\u001d\u001a\u0004\u0018\u00010\u001a2\u0006\u0010\u001e\u001a\u00020\u001fH\u0002¢\u0006\u0002\u0010 J\u000f\u0010!\u001a\u0004\u0018\u00010\u001aH\u0002¢\u0006\u0002\u0010\u001bJ\u000f\u0010\"\u001a\u0004\u0018\u00010\u001aH\u0002¢\u0006\u0002\u0010\u001bJ6\u0010#\u001a\u00020\u001a2\b\b\u0002\u0010$\u001a\u00020\u00072\u0006\u0010%\u001a\u00020\u00072\u0006\u0010&\u001a\u00020'2\u0012\u0010(\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\u001a0)H\u0002J\b\u0010*\u001a\u00020\u001aH\u0002J\u000e\u0010+\u001a\u00020\u001a2\u0006\u0010,\u001a\u00020-J\u0010\u0010.\u001a\u00020\u001a2\u0006\u0010/\u001a\u00020\u0007H\u0002J\u0016\u00100\u001a\u00020\u001a2\u0006\u00101\u001a\u00020-2\u0006\u00102\u001a\u00020-J\u000e\u00103\u001a\u00020\u001a2\u0006\u00104\u001a\u00020-J\u000e\u00105\u001a\u00020\u001a2\u0006\u00106\u001a\u00020-R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u0010\u0010\u0011\u001a\u0004\u0018\u00010\u0012X\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u0013\u001a\u0004\u0018\u00010\u0014X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0015\u0010\u0016\"\u0004\b\u0017\u0010\u0018¨\u00068"}, d2 = {"Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;", "Landroid/widget/FrameLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "bottomControlsBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$Listener;", "getListener", "()Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$Listener;", "setListener", "(Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$Listener;)V", "mAnimator", "Landroid/animation/ValueAnimator;", "recordingIndicator", "Landroid/graphics/drawable/LayerDrawable;", "getRecordingIndicator", "()Landroid/graphics/drawable/LayerDrawable;", "setRecordingIndicator", "(Landroid/graphics/drawable/LayerDrawable;)V", "onEndMeetingClicked", "", "()Lkotlin/Unit;", "onMicClicked", "onMoreClicked", "v", "Landroid/view/View;", "(Landroid/view/View;)Lkotlin/Unit;", "onRecordMeetingClicked", "onVideoClicked", "startRecordingAnimation", "color1", "color2", "duration", "", "callback", "Lkotlin/Function1;", "stopRecordingAnimation", "updateMicIcon", "muted", "", "updateRecordingButtonBg", "bgColor", "updateRecordingStartedByMe", "startedByMe", "startAnimation", "updateRecordingStateEnabled", "enabled", "updateVideoIcon", "videoStarted", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingBottomControls extends FrameLayout {
    private final ChimeMeetingBottomControlsBinding bottomControlsBinding;
    private Listener listener;
    private ValueAnimator mAnimator;
    private LayerDrawable recordingIndicator;

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0003H&J\u0010\u0010\u0005\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H&J\b\u0010\b\u001a\u00020\u0003H&J\b\u0010\t\u001a\u00020\u0003H&J\b\u0010\n\u001a\u00020\u0003H&¨\u0006\u000b"}, d2 = {"Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$Listener;", "", "onEndMeetingClicked", "", "onMicClicked", "onMoreClicked", "v", "Landroid/view/View;", "onRecordMeetingClicked", "onScreenShareClicked", "onVideoClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onEndMeetingClicked();

        void onMicClicked();

        void onMoreClicked(View v);

        void onRecordMeetingClicked();

        void onScreenShareClicked();

        void onVideoClicked();
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public MeetingBottomControls(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public MeetingBottomControls(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MeetingBottomControls(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        ChimeMeetingBottomControlsBinding inflate = ChimeMeetingBottomControlsBinding.inflate(LayoutInflater.from(context), this, true);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(context), this, true)");
        this.bottomControlsBinding = inflate;
        Drawable drawable = AndroidUtil.getDrawable(R.drawable.ic_record_meeting_indicator);
        Intrinsics.checkNotNull(drawable, "null cannot be cast to non-null type android.graphics.drawable.LayerDrawable");
        this.recordingIndicator = (LayerDrawable) drawable;
        inflate.micButton.setIcon(AndroidUtil.getDrawable(R.drawable.ic_mic_unmute_chime));
        inflate.videoButton.setIcon(AndroidUtil.getDrawable(R.drawable.ic_video_off_chime));
        inflate.recordButton.setIcon(AndroidUtil.getDrawable(R.drawable.ic_record_meeting_disabled));
        inflate.moreButton.setIcon(AndroidUtil.getDrawable(R.drawable.ic_meeting_more));
        inflate.endMeetingButton.setImageDrawable(AndroidUtil.getDrawable(R.drawable.ic_end_meeting));
        inflate.endMeetingButton.setBackgroundTintList(ColorStateList.valueOf(AndroidUtil.getColor(R.color.chime_end_meeting_bg_color)));
        inflate.micButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingBottomControls._init_$lambda$0(MeetingBottomControls.this, view);
            }
        });
        inflate.videoButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingBottomControls._init_$lambda$1(MeetingBottomControls.this, view);
            }
        });
        inflate.endMeetingButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingBottomControls._init_$lambda$2(MeetingBottomControls.this, view);
            }
        });
        inflate.recordButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingBottomControls._init_$lambda$3(MeetingBottomControls.this, view);
            }
        });
        inflate.moreButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingBottomControls._init_$lambda$4(MeetingBottomControls.this, view);
            }
        });
    }

    public MeetingBottomControls(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    public final Listener getListener() {
        return this.listener;
    }

    public final void setListener(Listener listener) {
        this.listener = listener;
    }

    public final LayerDrawable getRecordingIndicator() {
        return this.recordingIndicator;
    }

    public final void setRecordingIndicator(LayerDrawable layerDrawable) {
        this.recordingIndicator = layerDrawable;
    }

    public static final void _init_$lambda$0(MeetingBottomControls this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onMicClicked();
    }

    public static final void _init_$lambda$1(MeetingBottomControls this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onVideoClicked();
    }

    public static final void _init_$lambda$2(MeetingBottomControls this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onEndMeetingClicked();
    }

    public static final void _init_$lambda$3(MeetingBottomControls this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onRecordMeetingClicked();
    }

    public static final void _init_$lambda$4(MeetingBottomControls this$0, View it) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullExpressionValue(it, "it");
        this$0.onMoreClicked(it);
    }

    private final Unit onMicClicked() {
        Listener listener = this.listener;
        if (listener == null) {
            return null;
        }
        listener.onMicClicked();
        return Unit.INSTANCE;
    }

    private final Unit onVideoClicked() {
        Listener listener = this.listener;
        if (listener == null) {
            return null;
        }
        listener.onVideoClicked();
        return Unit.INSTANCE;
    }

    private final Unit onEndMeetingClicked() {
        Listener listener = this.listener;
        if (listener == null) {
            return null;
        }
        listener.onEndMeetingClicked();
        return Unit.INSTANCE;
    }

    private final Unit onRecordMeetingClicked() {
        Listener listener = this.listener;
        if (listener == null) {
            return null;
        }
        listener.onRecordMeetingClicked();
        return Unit.INSTANCE;
    }

    private final Unit onMoreClicked(View v) {
        Listener listener = this.listener;
        if (listener == null) {
            return null;
        }
        listener.onMoreClicked(v);
        return Unit.INSTANCE;
    }

    public final void updateMicIcon(boolean muted) {
        Drawable drawable;
        MaterialButton materialButton = this.bottomControlsBinding.micButton;
        if (muted) {
            drawable = AndroidUtil.getDrawable(R.drawable.ic_mic_muted_chime);
        } else if (!muted) {
            drawable = AndroidUtil.getDrawable(R.drawable.ic_mic_unmute_chime);
        } else {
            throw new NoWhenBranchMatchedException();
        }
        materialButton.setIcon(drawable);
    }

    public final void updateVideoIcon(boolean videoStarted) {
        Drawable drawable;
        MaterialButton materialButton = this.bottomControlsBinding.videoButton;
        if (videoStarted) {
            drawable = AndroidUtil.getDrawable(R.drawable.ic_video_on_chime);
        } else if (!videoStarted) {
            drawable = AndroidUtil.getDrawable(R.drawable.ic_video_off_chime);
        } else {
            throw new NoWhenBranchMatchedException();
        }
        materialButton.setIcon(drawable);
    }

    public final void updateRecordingStateEnabled(boolean enabled) {
        Drawable drawable;
        stopRecordingAnimation();
        this.bottomControlsBinding.recordButton.setEnabled(enabled);
        MaterialButton materialButton = this.bottomControlsBinding.recordButton;
        if (enabled) {
            drawable = AndroidUtil.getDrawable(R.drawable.ic_record_meeting_enabled);
        } else if (!enabled) {
            drawable = AndroidUtil.getDrawable(R.drawable.ic_record_meeting_disabled);
        } else {
            throw new NoWhenBranchMatchedException();
        }
        materialButton.setIcon(drawable);
        updateRecordingButtonBg(0);
    }

    public final void updateRecordingStartedByMe(boolean startedByMe, boolean startAnimation) {
        this.bottomControlsBinding.recordButton.setEnabled(startedByMe);
        if (startedByMe) {
            this.bottomControlsBinding.recordButton.setEnabled(!startAnimation);
            stopRecordingAnimation();
            this.bottomControlsBinding.recordButton.setIcon(AndroidUtil.getDrawable(R.drawable.ic_record_meeting));
            if (!startAnimation) {
                updateRecordingButtonBg(AndroidUtil.getColor(R.color.chime_meeting_recording_pressed_bg_color));
                return;
            } else {
                startRecordingAnimation(AndroidUtil.getColor(R.color.chime_meeting_recording_pressed_bg_color), 0, 500L, new Function1<Integer, Unit>() {
                    {
                        super(1);
                    }

                    @Override
                    public Unit invoke(Integer num) {
                        invoke(num.intValue());
                        return Unit.INSTANCE;
                    }

                    public final void invoke(int i) {
                        MeetingBottomControls.this.updateRecordingButtonBg(i);
                    }
                });
                return;
            }
        }
        if (startedByMe) {
            return;
        }
        stopRecordingAnimation();
        Function1<Integer, Unit> function1 = new Function1<Integer, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(Integer num) {
                invoke(num.intValue());
                return Unit.INSTANCE;
            }

            public final void invoke(int i) {
                LayerDrawable recordingIndicator = MeetingBottomControls.this.getRecordingIndicator();
                if (recordingIndicator != null) {
                    DrawableCompat.setTint(recordingIndicator.getDrawable(0), i);
                }
            }
        };
        this.bottomControlsBinding.recordButton.setIcon(this.recordingIndicator);
        startRecordingAnimation(AndroidUtil.getColor(R.color.chime_meeting_recording_indicator_color), AndroidUtil.getColor(R.color.chime_meeting_recording_indicator_light_color), 1000L, function1);
        updateRecordingButtonBg(0);
    }

    public final void updateRecordingButtonBg(int bgColor) {
        this.bottomControlsBinding.recordButton.setBackgroundTintList(ColorStateList.valueOf(bgColor));
        this.bottomControlsBinding.recordButton.setStateListAnimator(null);
    }

    static void startRecordingAnimation$default(MeetingBottomControls meetingBottomControls, int i, int i2, long j, Function1 function1, int i3, Object obj) {
        if ((i3 & 1) != 0) {
            i = 0;
        }
        meetingBottomControls.startRecordingAnimation(i, i2, j, function1);
    }

    private final void startRecordingAnimation(int color1, int color2, long duration, final Function1<? super Integer, Unit> callback) {
        if (this.mAnimator == null) {
            ValueAnimator valueAnimator = new ValueAnimator();
            this.mAnimator = valueAnimator;
            valueAnimator.setIntValues(color1, color2);
            valueAnimator.setEvaluator(new ArgbEvaluator());
            valueAnimator.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() {
                @Override
                public final void onAnimationUpdate(ValueAnimator valueAnimator2) {
                    MeetingBottomControls.startRecordingAnimation$lambda$6$lambda$5(Function1.this, valueAnimator2);
                }
            });
            valueAnimator.setRepeatMode(2);
            valueAnimator.setRepeatCount(-1);
            valueAnimator.setDuration(duration);
            valueAnimator.start();
        }
    }

    public static final void startRecordingAnimation$lambda$6$lambda$5(Function1 callback, ValueAnimator a2) {
        Intrinsics.checkNotNullParameter(callback, "$callback");
        Intrinsics.checkNotNullParameter(a2, "a");
        Object animatedValue = a2.getAnimatedValue();
        Intrinsics.checkNotNull(animatedValue, "null cannot be cast to non-null type kotlin.Int");
        callback.invoke((Integer) animatedValue);
    }

    private final void stopRecordingAnimation() {
        ValueAnimator valueAnimator = this.mAnimator;
        if (valueAnimator != null) {
            if (valueAnimator != null) {
                valueAnimator.end();
            }
            this.mAnimator = null;
            this.bottomControlsBinding.recordButton.setBackgroundTintList(ColorStateList.valueOf(0));
            this.bottomControlsBinding.recordButton.setStateListAnimator(null);
        }
    }
}
