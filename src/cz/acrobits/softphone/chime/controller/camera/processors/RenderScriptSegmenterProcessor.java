package cz.acrobits.softphone.chime.controller.camera.processors;

import android.media.Image;
import android.media.ImageWriter;
import androidx.camera.core.ImageProxy;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import cz.acrobits.ali.Log;
import cz.acrobits.softphone.chime.controller.camera.appliers.RenderScriptMaskApplier;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0014\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\t\b&\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J<\u0010\t\u001a\u00020\n2\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\n0\f2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0014\u0010\u0011\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0013\u0012\u0004\u0012\u00020\n0\u0012H\u0015J\b\u0010\u0014\u001a\u00020\u0006H$J\b\u0010\u0015\u001a\u00020\nH\u0002J\b\u0010\u0016\u001a\u00020\nH\u0002J\b\u0010\u0017\u001a\u00020\nH\u0014J\b\u0010\u0018\u001a\u00020\nH\u0014J\b\u0010\u0019\u001a\u00020\nH\u0014J\b\u0010\u001a\u001a\u00020\nH\u0014J\b\u0010\u001b\u001a\u00020\nH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001c"}, d2 = {"Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;", "Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;", "()V", "LOG", "Lcz/acrobits/ali/Log;", "maskApplier", "Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;", "maskApplierInput", "Landroid/media/ImageWriter;", "applyImageProcessing", "", "cont", "Lkotlin/coroutines/Continuation;", "frame", "Landroidx/camera/core/ImageProxy;", "mask", "", "callback", "Lkotlin/Function1;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "createApplier", "destroyConversionScript", "initApplier", "onConfigChanged", "onDestroy", "onFrameRotationChanged", "onFrameSizeChanged", "updateConversionScript", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class RenderScriptSegmenterProcessor extends SegmenterProcessor {
    private final Log LOG = new Log(RenderScriptSegmenterProcessor.class);
    private RenderScriptMaskApplier maskApplier;
    private ImageWriter maskApplierInput;

    protected abstract RenderScriptMaskApplier createApplier();

    @Override
    protected void applyImageProcessing(Continuation<? super Unit> cont, ImageProxy frame, float[] mask, Function1<? super VideoFrame, Unit> callback) {
        Intrinsics.checkNotNullParameter(cont, "cont");
        Intrinsics.checkNotNullParameter(frame, "frame");
        Intrinsics.checkNotNullParameter(mask, "mask");
        Intrinsics.checkNotNullParameter(callback, "callback");
        if (this.maskApplier == null) {
            initApplier();
        }
        int rowStride = frame.getPlanes()[0].getRowStride() * 4;
        RenderScriptMaskApplier renderScriptMaskApplier = this.maskApplier;
        Intrinsics.checkNotNull(renderScriptMaskApplier);
        renderScriptMaskApplier.setMask(mask);
        RenderScriptMaskApplier renderScriptMaskApplier2 = this.maskApplier;
        Intrinsics.checkNotNull(renderScriptMaskApplier2);
        renderScriptMaskApplier2.setBufferCallback(new RenderScriptSegmenterProcessor$applyImageProcessing$1(callback, frame, this, rowStride, cont));
        ImageWriter imageWriter = this.maskApplierInput;
        Intrinsics.checkNotNull(imageWriter);
        Image image = frame.getImage();
        Intrinsics.checkNotNull(image);
        imageWriter.queueInputImage(image);
    }

    @Override
    protected void onFrameSizeChanged() {
        onConfigChanged();
    }

    @Override
    protected void onFrameRotationChanged() {
        onConfigChanged();
    }

    private final void initApplier() {
        RenderScriptMaskApplier createApplier = createApplier();
        this.maskApplier = createApplier;
        Intrinsics.checkNotNull(createApplier);
        this.maskApplierInput = ImageWriter.newInstance(createApplier.getInputSurface(), 1);
    }

    protected void onConfigChanged() {
        updateConversionScript();
    }

    private final void destroyConversionScript() {
        ImageWriter imageWriter = this.maskApplierInput;
        if (imageWriter != null) {
            imageWriter.close();
        }
        RenderScriptMaskApplier renderScriptMaskApplier = this.maskApplier;
        if (renderScriptMaskApplier != null) {
            renderScriptMaskApplier.destroy();
        }
        this.maskApplierInput = null;
        this.maskApplier = null;
    }

    @Override
    protected void onDestroy() {
        destroyConversionScript();
    }

    private final void updateConversionScript() {
        destroyConversionScript();
        initApplier();
    }
}
