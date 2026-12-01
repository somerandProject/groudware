package cz.acrobits.softphone.chime.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Size;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import cz.acrobits.gui.softphone.databinding.ChimeFloatingSpeakerViewLayoutBinding;
import cz.acrobits.softphone.chime.data.VideoStreamView;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u00002\u00020\u0001B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010J\u000e\u0010\u0011\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u0013J\u000e\u0010\u0014\u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u0016J\u000e\u0010\u0017\u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u0016R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;", "Landroid/widget/FrameLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "viewBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;", "getVideoView", "Lcz/acrobits/softphone/chime/data/VideoStreamView;", "setSpeakerName", "", "name", "", "setViewSize", "size", "Landroid/util/Size;", "showNameView", "show", "", "showVideoView", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeFloatingSpeakerView extends FrameLayout {
    private final ChimeFloatingSpeakerViewLayoutBinding viewBinding;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeFloatingSpeakerView(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeFloatingSpeakerView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ChimeFloatingSpeakerView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        ChimeFloatingSpeakerViewLayoutBinding inflate = ChimeFloatingSpeakerViewLayoutBinding.inflate(LayoutInflater.from(context), this);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(context), this)");
        this.viewBinding = inflate;
    }

    public ChimeFloatingSpeakerView(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    public final void setViewSize(Size size) {
        Intrinsics.checkNotNullParameter(size, "size");
        ViewGroup.LayoutParams layoutParams = this.viewBinding.floatingSpeakerRoot.getLayoutParams();
        Intrinsics.checkNotNull(layoutParams, "null cannot be cast to non-null type android.view.ViewGroup.LayoutParams");
        layoutParams.width = size.getWidth();
        layoutParams.height = size.getHeight();
        this.viewBinding.floatingSpeakerRoot.setLayoutParams(layoutParams);
    }

    public final VideoStreamView getVideoView() {
        VideoStreamView videoStreamView = this.viewBinding.floatingSpeakerVideoView;
        Intrinsics.checkNotNullExpressionValue(videoStreamView, "viewBinding.floatingSpeakerVideoView");
        return videoStreamView;
    }

    public final void setSpeakerName(String name) {
        Intrinsics.checkNotNullParameter(name, "name");
        this.viewBinding.floatingSpeakerNameView.setText(name);
    }

    public final void showVideoView(boolean show) {
        this.viewBinding.floatingSpeakerVideoView.setVisibility(show ? 0 : 8);
        this.viewBinding.floatingSpeakerVideoShadow.setVisibility(show ? 0 : 8);
    }

    public final void showNameView(boolean show) {
        this.viewBinding.floatingSpeakerNameView.setVisibility(show ? 0 : 8);
    }
}
