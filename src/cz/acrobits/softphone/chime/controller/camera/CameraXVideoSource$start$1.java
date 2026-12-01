package cz.acrobits.softphone.chime.controller.camera;

import android.util.Size;
import androidx.camera.core.ImageProxy;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSink;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.CaptureSourceError;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.CaptureSourceObserver;
import cz.acrobits.camera.CameraXController;
import cz.acrobits.softphone.chime.controller.camera.processors.FrameProcessor;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0013\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002*\u0001\u0000\b\n\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H\u0016J\b\u0010\u0004\u001a\u00020\u0003H\u0016¨\u0006\u0005"}, d2 = {"cz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1", "Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;", "onCameraFailure", "", "onCameraStarted", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class CameraXVideoSource$start$1 implements CameraXController.OnCameraStartedCallback {
    final CameraXVideoSource this$0;

    CameraXVideoSource$start$1(CameraXVideoSource cameraXVideoSource) {
        this.this$0 = cameraXVideoSource;
    }

    @Override
    public void onCameraStarted() {
        Set set;
        CameraXController cameraXController;
        CameraXController cameraXController2;
        FrameProcessor.UseCase useCase;
        FrameProcessor.UseCase useCase2;
        CameraXController cameraXController3;
        CameraXController cameraXController4;
        CameraXController cameraXController5;
        set = this.this$0.observers;
        Iterator it = set.iterator();
        while (it.hasNext()) {
            ((CaptureSourceObserver) it.next()).onCaptureStarted();
        }
        cameraXController = this.this$0.mCameraController;
        Intrinsics.checkNotNull(cameraXController);
        cameraXController.setPreviewSize(new Size(this.this$0.getFormat().getWidth(), this.this$0.getFormat().getHeight()));
        cameraXController2 = this.this$0.mCameraController;
        Intrinsics.checkNotNull(cameraXController2);
        if (cameraXController2.getCameraFacing() != 0) {
            cameraXController5 = this.this$0.mCameraController;
            Intrinsics.checkNotNull(cameraXController5);
            cameraXController5.switchCameraFacing();
        }
        useCase = this.this$0.frameProcessing;
        if (useCase != FrameProcessor.UseCase.NONE) {
            this.this$0.destroyFrameProcessor();
            CameraXVideoSource cameraXVideoSource = this.this$0;
            FrameProcessor.Companion companion = FrameProcessor.INSTANCE;
            useCase2 = this.this$0.frameProcessing;
            cameraXVideoSource.frameProcessor = companion.getFrameProcessor(useCase2);
            cameraXController3 = this.this$0.mCameraController;
            Intrinsics.checkNotNull(cameraXController3);
            final CameraXVideoSource cameraXVideoSource2 = this.this$0;
            cameraXController3.setImageAnalysisCallback(new CameraXController.ImageAnalyzeCallback() {
                @Override
                public final void analyze(ImageProxy imageProxy) {
                    CameraXVideoSource$start$1.onCameraStarted$lambda$1(CameraXVideoSource.this, imageProxy);
                }
            });
            cameraXController4 = this.this$0.mCameraController;
            Intrinsics.checkNotNull(cameraXController4);
            cameraXController4.startImageAnalysis();
        }
    }

    public static final void onCameraStarted$lambda$1(final CameraXVideoSource this$0, final ImageProxy inputFrame) {
        FrameProcessor frameProcessor;
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        frameProcessor = this$0.frameProcessor;
        Intrinsics.checkNotNull(frameProcessor);
        Intrinsics.checkNotNullExpressionValue(inputFrame, "inputFrame");
        frameProcessor.processFrame(inputFrame, new Function1<VideoFrame, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public Unit invoke(VideoFrame videoFrame) {
                invoke2(videoFrame);
                return Unit.INSTANCE;
            }

            public final void invoke2(VideoFrame videoFrame) {
                Set set;
                if (videoFrame != null) {
                    set = CameraXVideoSource.this.sinks;
                    Iterator it = set.iterator();
                    while (it.hasNext()) {
                        ((VideoSink) it.next()).onVideoFrameReceived(videoFrame);
                    }
                    videoFrame.release();
                }
                inputFrame.close();
            }
        });
    }

    @Override
    public void onCameraFailure() {
        Set set;
        set = this.this$0.observers;
        Iterator it = set.iterator();
        while (it.hasNext()) {
            ((CaptureSourceObserver) it.next()).onCaptureFailed(CaptureSourceError.SystemFailure);
        }
    }
}
