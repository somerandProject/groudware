package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture;

import android.hardware.camera2.CameraCaptureSession;
import android.hardware.camera2.CameraDevice;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSink;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@¢\u0006\u0004\b\u0003\u0010\u0004"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;", "invoke", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"}, k = 3, mv = {1, 1, 16})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.DefaultCameraCaptureSource$stop$1", f = "DefaultCameraCaptureSource.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class DefaultCameraCaptureSource$stop$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final VideoSink $sink;
    int label;
    private CoroutineScope p$;
    final DefaultCameraCaptureSource this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultCameraCaptureSource$stop$1(DefaultCameraCaptureSource defaultCameraCaptureSource, VideoSink videoSink, Continuation continuation) {
        super(2, continuation);
        this.this$0 = defaultCameraCaptureSource;
        this.$sink = videoSink;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        DefaultCameraCaptureSource$stop$1 defaultCameraCaptureSource$stop$1 = new DefaultCameraCaptureSource$stop$1(this.this$0, this.$sink, completion);
        defaultCameraCaptureSource$stop$1.p$ = (CoroutineScope) obj;
        return defaultCameraCaptureSource$stop$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((DefaultCameraCaptureSource$stop$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        CameraCaptureSession cameraCaptureSession;
        CameraDevice cameraDevice;
        SurfaceTextureCaptureSource surfaceTextureCaptureSource;
        SurfaceTextureCaptureSource surfaceTextureCaptureSource2;
        SurfaceTextureCaptureSource surfaceTextureCaptureSource3;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        cameraCaptureSession = this.this$0.cameraCaptureSession;
        if (cameraCaptureSession != null) {
            cameraCaptureSession.close();
        }
        this.this$0.cameraCaptureSession = null;
        cameraDevice = this.this$0.cameraDevice;
        if (cameraDevice != null) {
            cameraDevice.close();
        }
        this.this$0.cameraDevice = null;
        surfaceTextureCaptureSource = this.this$0.surfaceTextureSource;
        if (surfaceTextureCaptureSource != null) {
            surfaceTextureCaptureSource.removeVideoSink(this.$sink);
        }
        surfaceTextureCaptureSource2 = this.this$0.surfaceTextureSource;
        if (surfaceTextureCaptureSource2 != null) {
            surfaceTextureCaptureSource2.stop();
        }
        surfaceTextureCaptureSource3 = this.this$0.surfaceTextureSource;
        if (surfaceTextureCaptureSource3 != null) {
            surfaceTextureCaptureSource3.release();
        }
        this.this$0.surfaceTextureSource = null;
        return Unit.INSTANCE;
    }
}
