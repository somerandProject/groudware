package cz.acrobits.softphone.chime.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.widget.RelativeLayout;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.SignalStrength;
import cz.acrobits.gui.softphone.databinding.ChimeSignalStrengthViewLayoutBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\u000f\u001a\u00020\nJ\u0006\u0010\u0010\u001a\u00020\fJ\u000e\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\fJ\u000e\u0010\u0014\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\nJ\b\u0010\u0016\u001a\u00020\u0012H\u0002R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;", "Landroid/widget/RelativeLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "signalStrength", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;", "videoLowSignal", "", "viewBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;", "getSignalStrength", "isVideoLowSignal", "setLowVideoSignal", "", "paused", "setSignalStrength", "strength", "updateViewState", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeSignalIndicatorView extends RelativeLayout {
    private SignalStrength signalStrength;
    private boolean videoLowSignal;
    private final ChimeSignalStrengthViewLayoutBinding viewBinding;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[SignalStrength.values().length];
            try {
                iArr[SignalStrength.None.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SignalStrength.Low.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SignalStrength.High.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeSignalIndicatorView(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeSignalIndicatorView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ChimeSignalIndicatorView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        ChimeSignalStrengthViewLayoutBinding inflate = ChimeSignalStrengthViewLayoutBinding.inflate(LayoutInflater.from(context), this);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(context), this)");
        this.viewBinding = inflate;
        this.signalStrength = SignalStrength.High;
        updateViewState();
    }

    public ChimeSignalIndicatorView(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    public final void setSignalStrength(SignalStrength strength) {
        Intrinsics.checkNotNullParameter(strength, "strength");
        this.signalStrength = strength;
        updateViewState();
    }

    public final void setLowVideoSignal(boolean paused) {
        this.videoLowSignal = paused;
        updateViewState();
    }

    private final void updateViewState() {
        if (this.videoLowSignal) {
            this.viewBinding.signalBarsLayout.setVisibility(8);
            this.viewBinding.pausedVideoLayout.setVisibility(0);
            return;
        }
        this.viewBinding.signalBarsLayout.setVisibility(0);
        this.viewBinding.pausedVideoLayout.setVisibility(8);
        int i = WhenMappings.$EnumSwitchMapping$0[this.signalStrength.ordinal()];
        if (i == 1) {
            this.viewBinding.strengthBar1.setVisibility(0);
            this.viewBinding.strengthBar2.setVisibility(4);
            this.viewBinding.strengthBar3.setVisibility(4);
        } else if (i == 2) {
            this.viewBinding.strengthBar1.setVisibility(0);
            this.viewBinding.strengthBar2.setVisibility(0);
            this.viewBinding.strengthBar3.setVisibility(4);
        } else {
            if (i != 3) {
                return;
            }
            this.viewBinding.strengthBar1.setVisibility(0);
            this.viewBinding.strengthBar2.setVisibility(0);
            this.viewBinding.strengthBar3.setVisibility(0);
        }
    }

    public final SignalStrength getSignalStrength() {
        return this.signalStrength;
    }

    public final boolean getVideoLowSignal() {
        return this.videoLowSignal;
    }
}
