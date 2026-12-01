package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture;

import android.content.Context;
import android.graphics.Matrix;
import android.hardware.camera2.CameraAccessException;
import android.hardware.camera2.CameraCaptureSession;
import android.hardware.camera2.CameraCharacteristics;
import android.hardware.camera2.CameraDevice;
import android.hardware.camera2.CameraManager;
import android.hardware.camera2.CaptureFailure;
import android.hardware.camera2.CaptureRequest;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.Range;
import android.view.Display;
import android.view.Surface;
import android.view.WindowManager;
import androidx.core.app.ActivityCompat;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsController;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventName;
import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEventName;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoContentHint;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoRotation;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSink;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameBuffer;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameTextureBuffer;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDevice;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.ConcurrentSet;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.ObserverUtils;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.google.firebase.messaging.Constants;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.TuplesKt;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.collections.ArraysKt;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.android.HandlerDispatcherKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000Ç\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\b\u0003\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005*\u0003\u0016\u0019 \u0018\u00002\u00020\u00012\u00020\u0002B)\b\u0007\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\b\b\u0002\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bJ\u0010\u0010H\u001a\u00020I2\u0006\u0010J\u001a\u00020>H\u0016J\u0010\u0010K\u001a\u00020I2\u0006\u0010L\u001a\u00020\u0002H\u0016J \u0010M\u001a\u00020N2\u0006\u0010O\u001a\u00020N2\u0006\u0010P\u001a\u00020;2\u0006\u0010Q\u001a\u00020\u000fH\u0002J\b\u0010R\u001a\u00020IH\u0002J\b\u0010S\u001a\u00020TH\u0002J\u0010\u0010U\u001a\u00020I2\u0006\u0010V\u001a\u00020WH\u0002J\u0010\u0010X\u001a\u00020I2\u0006\u0010Y\u001a\u00020ZH\u0016J\u0006\u0010[\u001a\u00020IJ\u0010\u0010\\\u001a\u00020I2\u0006\u0010J\u001a\u00020>H\u0016J\u0010\u0010]\u001a\u00020I2\u0006\u0010L\u001a\u00020\u0002H\u0016J\u0010\u0010^\u001a\u00020I2\u0006\u0010_\u001a\u00020`H\u0002J\u0010\u0010a\u001a\u00020I2\u0006\u0010_\u001a\u00020`H\u0002J\b\u0010b\u001a\u00020IH\u0016J\b\u0010c\u001a\u00020IH\u0016J\b\u0010d\u001a\u00020IH\u0016R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u000fX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082D¢\u0006\u0002\n\u0000R\u0010\u0010\u0013\u001a\u0004\u0018\u00010\u0014X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0015\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0017R\u0010\u0010\u0018\u001a\u00020\u0019X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u001aR\u0010\u0010\u001b\u001a\u0004\u0018\u00010\u001cX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u001d\u001a\u0004\u0018\u00010\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u001f\u001a\u00020 X\u0082\u0004¢\u0006\u0004\n\u0002\u0010!R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\"\u001a\u00020#X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b$\u0010%R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R(\u0010(\u001a\u0004\u0018\u00010'2\b\u0010&\u001a\u0004\u0018\u00010'@VX\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b)\u0010*\"\u0004\b+\u0010,R(\u0010.\u001a\u0004\u0018\u00010-2\b\u0010&\u001a\u0004\u0018\u00010-@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b/\u00100\"\u0004\b1\u00102R$\u00103\u001a\u00020\r2\u0006\u0010&\u001a\u00020\r@VX\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b4\u00105\"\u0004\b6\u00107R\u000e\u00108\u001a\u000209X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010:\u001a\u00020;X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010<\u001a\b\u0012\u0004\u0012\u00020>0=X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010?\u001a\u00020\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010@\u001a\b\u0012\u0004\u0012\u00020\u00020=X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010A\u001a\u0004\u0018\u00010BX\u0082\u000e¢\u0006\u0002\n\u0000R$\u0010C\u001a\u00020;2\u0006\u0010&\u001a\u00020;@WX\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bD\u0010E\"\u0004\bF\u0010G¨\u0006e"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;", "context", "Landroid/content/Context;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "surfaceTextureCaptureSourceFactory", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;", "cameraManager", "Landroid/hardware/camera2/CameraManager;", "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;Landroid/hardware/camera2/CameraManager;)V", "DESIRED_CAPTURE_FORMAT", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;", "MAX_INTERNAL_SUPPORTED_FPS", "", "ROTATION_360_DEGREES", "TAG", "", "cameraCaptureSession", "Landroid/hardware/camera2/CameraCaptureSession;", "cameraCaptureSessionCaptureCallback", "com/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1;", "cameraCaptureSessionStateCallback", "com/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1;", "cameraCharacteristics", "Landroid/hardware/camera2/CameraCharacteristics;", "cameraDevice", "Landroid/hardware/camera2/CameraDevice;", "cameraDeviceStateCallback", "com/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraDeviceStateCallback$1", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraDeviceStateCallback$1;", "contentHint", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;", "getContentHint", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;", "value", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "device", "getDevice", "()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "setDevice", "(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;", "eventAnalyticsController", "getEventAnalyticsController", "()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;", "setEventAnalyticsController", "(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V", "format", "getFormat", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;", "setFormat", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;)V", "handler", "Landroid/os/Handler;", "isCameraFrontFacing", "", "observers", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;", "sensorOrientation", "sinks", "surfaceTextureSource", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;", "torchEnabled", "getTorchEnabled", "()Z", "setTorchEnabled", "(Z)V", "addCaptureSourceObserver", "", "observer", "addVideoSink", "sink", "createBufferWithUpdatedTransformMatrix", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;", "buffer", "mirror", "rotation", "createCaptureRequest", "getCaptureFrameRotation", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;", "handleCameraCaptureFail", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;", "onVideoFrameReceived", "frame", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "release", "removeCaptureSourceObserver", "removeVideoSink", "setFocusMode", "captureRequestBuilder", "Landroid/hardware/camera2/CaptureRequest$Builder;", "setStabilizationMode", "start", "stop", "switchCamera", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultCameraCaptureSource implements CameraCaptureSource, VideoSink {
    private final VideoCaptureFormat DESIRED_CAPTURE_FORMAT;
    private final int MAX_INTERNAL_SUPPORTED_FPS;
    private final int ROTATION_360_DEGREES;
    private final String TAG;
    private CameraCaptureSession cameraCaptureSession;
    private final DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1 cameraCaptureSessionCaptureCallback;
    private final DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1 cameraCaptureSessionStateCallback;
    private CameraCharacteristics cameraCharacteristics;
    private CameraDevice cameraDevice;
    private final DefaultCameraCaptureSource$cameraDeviceStateCallback$1 cameraDeviceStateCallback;
    private final CameraManager cameraManager;
    private final VideoContentHint contentHint;
    private final Context context;
    private MediaDevice device;
    private EventAnalyticsController eventAnalyticsController;
    private VideoCaptureFormat format;
    private final Handler handler;
    private boolean isCameraFrontFacing;
    private final Logger logger;
    private final Set<CaptureSourceObserver> observers;
    private int sensorOrientation;
    private final Set<VideoSink> sinks;
    private final SurfaceTextureCaptureSourceFactory surfaceTextureCaptureSourceFactory;
    private SurfaceTextureCaptureSource surfaceTextureSource;
    private boolean torchEnabled;

    public DefaultCameraCaptureSource(Context context, Logger logger, SurfaceTextureCaptureSourceFactory surfaceTextureCaptureSourceFactory) {
        this(context, logger, surfaceTextureCaptureSourceFactory, null, 8, null);
    }

    /* JADX WARN: Type inference failed for: r4v15, types: [com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.DefaultCameraCaptureSource$cameraDeviceStateCallback$1] */
    /* JADX WARN: Type inference failed for: r4v16, types: [com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1] */
    /* JADX WARN: Type inference failed for: r4v17, types: [com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1] */
    public DefaultCameraCaptureSource(Context context, Logger logger, SurfaceTextureCaptureSourceFactory surfaceTextureCaptureSourceFactory, CameraManager cameraManager) {
        Object obj;
        Object obj2;
        Intrinsics.checkParameterIsNotNull(context, "context");
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        Intrinsics.checkParameterIsNotNull(surfaceTextureCaptureSourceFactory, "surfaceTextureCaptureSourceFactory");
        Intrinsics.checkParameterIsNotNull(cameraManager, "cameraManager");
        this.context = context;
        this.logger = logger;
        this.surfaceTextureCaptureSourceFactory = surfaceTextureCaptureSourceFactory;
        this.cameraManager = cameraManager;
        this.observers = new LinkedHashSet();
        this.sinks = ConcurrentSet.INSTANCE.createConcurrentSet();
        this.contentHint = VideoContentHint.Motion;
        this.MAX_INTERNAL_SUPPORTED_FPS = 15;
        this.DESIRED_CAPTURE_FORMAT = new VideoCaptureFormat(960, 720, 15);
        this.ROTATION_360_DEGREES = 360;
        this.TAG = "DefaultCameraCaptureSource";
        System.loadLibrary("amazon_chime_media_client");
        HandlerThread handlerThread = new HandlerThread("DefaultCameraCaptureSource");
        handlerThread.start();
        this.handler = new Handler(handlerThread.getLooper());
        Iterator<T> it = MediaDevice.INSTANCE.listVideoDevices(cameraManager).iterator();
        while (true) {
            obj = null;
            if (!it.hasNext()) {
                obj2 = null;
                break;
            } else {
                obj2 = it.next();
                if (((MediaDevice) obj2).getType() == MediaDeviceType.VIDEO_FRONT_CAMERA) {
                    break;
                }
            }
        }
        MediaDevice mediaDevice = (MediaDevice) obj2;
        if (mediaDevice == null) {
            Iterator<T> it2 = MediaDevice.INSTANCE.listVideoDevices(this.cameraManager).iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                Object next = it2.next();
                if (((MediaDevice) next).getType() == MediaDeviceType.VIDEO_BACK_CAMERA) {
                    obj = next;
                    break;
                }
            }
            mediaDevice = (MediaDevice) obj;
        }
        this.device = mediaDevice;
        this.format = this.DESIRED_CAPTURE_FORMAT;
        this.cameraDeviceStateCallback = new CameraDevice.StateCallback() {
            @Override
            public void onOpened(CameraDevice device) {
                Logger logger2;
                String str;
                Logger logger3;
                String str2;
                CameraDevice cameraDevice;
                SurfaceTextureCaptureSource surfaceTextureCaptureSource;
                DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1 defaultCameraCaptureSource$cameraCaptureSessionStateCallback$1;
                Handler handler;
                Intrinsics.checkParameterIsNotNull(device, "device");
                logger2 = DefaultCameraCaptureSource.this.logger;
                str = DefaultCameraCaptureSource.this.TAG;
                logger2.info(str, "Camera device opened for ID " + device.getId());
                DefaultCameraCaptureSource.this.cameraDevice = device;
                try {
                    cameraDevice = DefaultCameraCaptureSource.this.cameraDevice;
                    if (cameraDevice != null) {
                        surfaceTextureCaptureSource = DefaultCameraCaptureSource.this.surfaceTextureSource;
                        List<Surface> listOf = CollectionsKt.listOf(surfaceTextureCaptureSource != null ? surfaceTextureCaptureSource.getSurface() : null);
                        defaultCameraCaptureSource$cameraCaptureSessionStateCallback$1 = DefaultCameraCaptureSource.this.cameraCaptureSessionStateCallback;
                        handler = DefaultCameraCaptureSource.this.handler;
                        cameraDevice.createCaptureSession(listOf, defaultCameraCaptureSource$cameraCaptureSessionStateCallback$1, handler);
                    }
                } catch (CameraAccessException e) {
                    logger3 = DefaultCameraCaptureSource.this.logger;
                    str2 = DefaultCameraCaptureSource.this.TAG;
                    logger3.info(str2, "Exception encountered creating capture session: " + e.getReason());
                    DefaultCameraCaptureSource.this.handleCameraCaptureFail(CaptureSourceError.SystemFailure);
                }
            }

            @Override
            public void onClosed(CameraDevice device) {
                Logger logger2;
                String str;
                Set set;
                Intrinsics.checkParameterIsNotNull(device, "device");
                logger2 = DefaultCameraCaptureSource.this.logger;
                str = DefaultCameraCaptureSource.this.TAG;
                logger2.info(str, "Camera device closed for ID " + device.getId());
                ObserverUtils.Companion companion = ObserverUtils.INSTANCE;
                set = DefaultCameraCaptureSource.this.observers;
                companion.notifyObserverOnMainThread(set, new Function1<CaptureSourceObserver, Unit>() {
                    @Override
                    public Unit invoke(CaptureSourceObserver captureSourceObserver) {
                        invoke2(captureSourceObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(CaptureSourceObserver it3) {
                        Intrinsics.checkParameterIsNotNull(it3, "it");
                        it3.onCaptureStopped();
                    }
                });
            }

            @Override
            public void onDisconnected(CameraDevice device) {
                Logger logger2;
                String str;
                Set set;
                Intrinsics.checkParameterIsNotNull(device, "device");
                logger2 = DefaultCameraCaptureSource.this.logger;
                str = DefaultCameraCaptureSource.this.TAG;
                logger2.info(str, "Camera device disconnected for ID " + device.getId());
                ObserverUtils.Companion companion = ObserverUtils.INSTANCE;
                set = DefaultCameraCaptureSource.this.observers;
                companion.notifyObserverOnMainThread(set, new Function1<CaptureSourceObserver, Unit>() {
                    @Override
                    public Unit invoke(CaptureSourceObserver captureSourceObserver) {
                        invoke2(captureSourceObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(CaptureSourceObserver it3) {
                        Intrinsics.checkParameterIsNotNull(it3, "it");
                        it3.onCaptureStopped();
                    }
                });
            }

            @Override
            public void onError(CameraDevice device, int error) {
                Logger logger2;
                String str;
                Intrinsics.checkParameterIsNotNull(device, "device");
                logger2 = DefaultCameraCaptureSource.this.logger;
                str = DefaultCameraCaptureSource.this.TAG;
                logger2.info(str, "Camera device encountered error: " + error + " for ID " + device.getId());
                DefaultCameraCaptureSource.this.handleCameraCaptureFail(CaptureSourceError.SystemFailure);
            }
        };
        this.cameraCaptureSessionStateCallback = new CameraCaptureSession.StateCallback() {
            @Override
            public void onConfigured(CameraCaptureSession session) {
                Logger logger2;
                String str;
                Intrinsics.checkParameterIsNotNull(session, "session");
                logger2 = DefaultCameraCaptureSource.this.logger;
                str = DefaultCameraCaptureSource.this.TAG;
                StringBuilder sb = new StringBuilder();
                sb.append("Camera capture session configured for session with device ID: ");
                CameraDevice device = session.getDevice();
                Intrinsics.checkExpressionValueIsNotNull(device, "session.device");
                sb.append(device.getId());
                logger2.info(str, sb.toString());
                DefaultCameraCaptureSource.this.cameraCaptureSession = session;
                DefaultCameraCaptureSource.this.createCaptureRequest();
            }

            @Override
            public void onConfigureFailed(CameraCaptureSession session) {
                Logger logger2;
                String str;
                Intrinsics.checkParameterIsNotNull(session, "session");
                logger2 = DefaultCameraCaptureSource.this.logger;
                str = DefaultCameraCaptureSource.this.TAG;
                StringBuilder sb = new StringBuilder();
                sb.append("Camera session configuration failed with device ID: ");
                CameraDevice device = session.getDevice();
                Intrinsics.checkExpressionValueIsNotNull(device, "session.device");
                sb.append(device.getId());
                logger2.error(str, sb.toString());
                DefaultCameraCaptureSource.this.handleCameraCaptureFail(CaptureSourceError.ConfigurationFailure);
                session.close();
            }
        };
        this.cameraCaptureSessionCaptureCallback = new CameraCaptureSession.CaptureCallback() {
            @Override
            public void onCaptureFailed(CameraCaptureSession session, CaptureRequest request, CaptureFailure failure) {
                Logger logger2;
                String str;
                Intrinsics.checkParameterIsNotNull(session, "session");
                Intrinsics.checkParameterIsNotNull(request, "request");
                Intrinsics.checkParameterIsNotNull(failure, "failure");
                logger2 = DefaultCameraCaptureSource.this.logger;
                str = DefaultCameraCaptureSource.this.TAG;
                logger2.error(str, "Camera capture session failed: " + failure);
                DefaultCameraCaptureSource.this.handleCameraCaptureFail(CaptureSourceError.SystemFailure);
            }
        };
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DefaultCameraCaptureSource(Context context, Logger logger, SurfaceTextureCaptureSourceFactory surfaceTextureCaptureSourceFactory, CameraManager cameraManager, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, logger, surfaceTextureCaptureSourceFactory, cameraManager);
        if ((i & 8) != 0) {
            Object systemService = context.getSystemService("camera");
            if (systemService == null) {
                throw new TypeCastException("null cannot be cast to non-null type android.hardware.camera2.CameraManager");
            }
            cameraManager = (CameraManager) systemService;
        }
    }

    @Override
    public VideoContentHint getContentHint() {
        return this.contentHint;
    }

    public final EventAnalyticsController getEventAnalyticsController() {
        return this.eventAnalyticsController;
    }

    public final void setEventAnalyticsController(EventAnalyticsController eventAnalyticsController) {
        this.eventAnalyticsController = eventAnalyticsController;
    }

    @Override
    public MediaDevice getDevice() {
        return this.device;
    }

    @Override
    public void setDevice(MediaDevice mediaDevice) {
        this.logger.info(this.TAG, "Setting capture device: " + mediaDevice);
        if (Intrinsics.areEqual(this.device, mediaDevice)) {
            this.logger.info(this.TAG, "Already using device: " + mediaDevice + "; ignoring");
            return;
        }
        this.device = mediaDevice;
        if (this.surfaceTextureSource != null) {
            stop();
            start();
        }
    }

    @Override
    public void switchCamera() {
        MediaDeviceType mediaDeviceType;
        Object obj;
        EventAnalyticsController eventAnalyticsController;
        MediaDevice device = getDevice();
        Object obj2 = null;
        if ((device != null ? device.getType() : null) == MediaDeviceType.VIDEO_FRONT_CAMERA) {
            mediaDeviceType = MediaDeviceType.VIDEO_BACK_CAMERA;
        } else {
            mediaDeviceType = MediaDeviceType.VIDEO_FRONT_CAMERA;
        }
        Iterator<T> it = MediaDevice.INSTANCE.listVideoDevices(this.cameraManager).iterator();
        while (true) {
            if (!it.hasNext()) {
                obj = null;
                break;
            } else {
                obj = it.next();
                if (((MediaDevice) obj).getType() == mediaDeviceType) {
                    break;
                }
            }
        }
        MediaDevice mediaDevice = (MediaDevice) obj;
        if (mediaDevice == null) {
            Iterator<T> it2 = MediaDevice.INSTANCE.listVideoDevices(this.cameraManager).iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                Object next = it2.next();
                if (((MediaDevice) next).getType() == MediaDeviceType.VIDEO_BACK_CAMERA) {
                    obj2 = next;
                    break;
                }
            }
            mediaDevice = (MediaDevice) obj2;
        }
        setDevice(mediaDevice);
        if (getDevice() == null || (eventAnalyticsController = this.eventAnalyticsController) == null) {
            return;
        }
        eventAnalyticsController.pushHistory(MeetingHistoryEventName.videoInputSelected);
    }

    @Override
    public boolean getTorchEnabled() {
        return this.torchEnabled;
    }

    @Override
    public void setTorchEnabled(boolean z) {
        String id;
        CameraCharacteristics cameraCharacteristics = this.cameraCharacteristics;
        if (Intrinsics.areEqual((Object) (cameraCharacteristics != null ? (Boolean) cameraCharacteristics.get(CameraCharacteristics.FLASH_INFO_AVAILABLE) : null), (Object) false)) {
            this.logger.warn(this.TAG, "Torch not supported on current camera, setting value and returning");
            return;
        }
        this.torchEnabled = z;
        if (this.cameraDevice == null) {
            MediaDevice device = getDevice();
            if (device == null || (id = device.getId()) == null) {
                return;
            }
            this.cameraManager.setTorchMode(id, this.torchEnabled);
            return;
        }
        createCaptureRequest();
    }

    @Override
    public VideoCaptureFormat getFormat() {
        return this.format;
    }

    @Override
    public void setFormat(VideoCaptureFormat value) {
        Intrinsics.checkParameterIsNotNull(value, "value");
        this.logger.info(this.TAG, "Setting capture format: " + value);
        if (Intrinsics.areEqual(this.format, value)) {
            this.logger.info(this.TAG, "Already using format: " + value + "; ignoring");
            return;
        }
        if (value.getMaxFps() > this.MAX_INTERNAL_SUPPORTED_FPS) {
            this.logger.info(this.TAG, "Limiting capture to 15 FPS to avoid frame drops");
        }
        this.format = new VideoCaptureFormat(value.getWidth(), value.getHeight(), Math.min(value.getMaxFps(), this.MAX_INTERNAL_SUPPORTED_FPS));
        if (this.surfaceTextureSource != null) {
            stop();
            start();
        }
    }

    @Override
    public void start() {
        Object obj;
        if (ActivityCompat.checkSelfPermission(this.context, "android.permission.CAMERA") != 0) {
            handleCameraCaptureFail(CaptureSourceError.PermissionError);
            throw new SecurityException("Missing necessary camera permissions");
        }
        this.logger.info(this.TAG, "Camera capture start requested with device: " + getDevice());
        MediaDevice device = getDevice();
        if (device == null) {
            this.logger.info(this.TAG, "Cannot start camera capture with null device");
            return;
        }
        String id = device.getId();
        if (id == null) {
            this.logger.info(this.TAG, "Cannot start camera capture with null device id");
            return;
        }
        CameraCharacteristics cameraCharacteristics = this.cameraManager.getCameraCharacteristics(id);
        Integer num = (Integer) cameraCharacteristics.get(CameraCharacteristics.SENSOR_ORIENTATION);
        boolean z = false;
        this.sensorOrientation = num != null ? num.intValue() : 0;
        Integer num2 = (Integer) cameraCharacteristics.get(CameraCharacteristics.LENS_FACING);
        if (num2 != null && num2.intValue() == 0) {
            z = true;
        }
        this.isCameraFrontFacing = z;
        this.cameraCharacteristics = cameraCharacteristics;
        Iterator<T> it = MediaDevice.INSTANCE.listSupportedVideoCaptureFormats(this.cameraManager, device).iterator();
        if (it.hasNext()) {
            Object next = it.next();
            if (it.hasNext()) {
                VideoCaptureFormat videoCaptureFormat = (VideoCaptureFormat) next;
                int abs = Math.abs(videoCaptureFormat.getWidth() - getFormat().getWidth()) + Math.abs(videoCaptureFormat.getHeight() - getFormat().getHeight());
                do {
                    Object next2 = it.next();
                    VideoCaptureFormat videoCaptureFormat2 = (VideoCaptureFormat) next2;
                    int abs2 = Math.abs(videoCaptureFormat2.getWidth() - getFormat().getWidth()) + Math.abs(videoCaptureFormat2.getHeight() - getFormat().getHeight());
                    if (abs > abs2) {
                        next = next2;
                        abs = abs2;
                    }
                } while (it.hasNext());
            }
            obj = next;
        } else {
            obj = null;
        }
        VideoCaptureFormat videoCaptureFormat3 = (VideoCaptureFormat) obj;
        if (videoCaptureFormat3 == null) {
            handleCameraCaptureFail(CaptureSourceError.ConfigurationFailure);
            return;
        }
        SurfaceTextureCaptureSource createSurfaceTextureCaptureSource = this.surfaceTextureCaptureSourceFactory.createSurfaceTextureCaptureSource(videoCaptureFormat3.getWidth(), videoCaptureFormat3.getHeight(), getContentHint());
        this.surfaceTextureSource = createSurfaceTextureCaptureSource;
        if (createSurfaceTextureCaptureSource != null) {
            createSurfaceTextureCaptureSource.addVideoSink(this);
        }
        SurfaceTextureCaptureSource surfaceTextureCaptureSource = this.surfaceTextureSource;
        if (surfaceTextureCaptureSource != null) {
            surfaceTextureCaptureSource.start();
        }
        this.cameraManager.openCamera(id, this.cameraDeviceStateCallback, this.handler);
    }

    @Override
    public void stop() {
        this.logger.info(this.TAG, "Stopping camera capture source");
        BuildersKt.runBlocking(HandlerDispatcherKt.from$default(this.handler, null, 1, null).getImmediate(), new DefaultCameraCaptureSource$stop$1(this, this, null));
    }

    @Override
    public void onVideoFrameReceived(VideoFrame frame) {
        Intrinsics.checkParameterIsNotNull(frame, "frame");
        VideoFrameBuffer buffer = frame.getBuffer();
        if (buffer != null) {
            VideoFrameTextureBuffer createBufferWithUpdatedTransformMatrix = createBufferWithUpdatedTransformMatrix((VideoFrameTextureBuffer) buffer, this.isCameraFrontFacing, -this.sensorOrientation);
            VideoFrame videoFrame = new VideoFrame(frame.getTimestampNs(), createBufferWithUpdatedTransformMatrix, getCaptureFrameRotation());
            Iterator<T> it = this.sinks.iterator();
            while (it.hasNext()) {
                ((VideoSink) it.next()).onVideoFrameReceived(videoFrame);
            }
            createBufferWithUpdatedTransformMatrix.release();
            return;
        }
        throw new TypeCastException("null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameTextureBuffer");
    }

    @Override
    public void addVideoSink(VideoSink sink) {
        Intrinsics.checkParameterIsNotNull(sink, "sink");
        this.sinks.add(sink);
    }

    @Override
    public void removeVideoSink(VideoSink sink) {
        Intrinsics.checkParameterIsNotNull(sink, "sink");
        this.sinks.remove(sink);
    }

    @Override
    public void addCaptureSourceObserver(CaptureSourceObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.observers.add(observer);
    }

    @Override
    public void removeCaptureSourceObserver(CaptureSourceObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.observers.remove(observer);
    }

    public final void release() {
        BuildersKt.runBlocking(HandlerDispatcherKt.from$default(this.handler, null, 1, null).getImmediate(), new DefaultCameraCaptureSource$release$1(this, null));
    }

    public final void handleCameraCaptureFail(final CaptureSourceError error) {
        Map<EventAttributeName, Object> mutableMapOf = MapsKt.mutableMapOf(TuplesKt.to(EventAttributeName.videoInputError, error));
        EventAnalyticsController eventAnalyticsController = this.eventAnalyticsController;
        if (eventAnalyticsController != null) {
            eventAnalyticsController.publishEvent(EventName.videoInputFailed, mutableMapOf);
        }
        ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.observers, new Function1<CaptureSourceObserver, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(CaptureSourceObserver captureSourceObserver) {
                invoke2(captureSourceObserver);
                return Unit.INSTANCE;
            }

            public final void invoke2(CaptureSourceObserver it) {
                Intrinsics.checkParameterIsNotNull(it, "it");
                it.onCaptureFailed(CaptureSourceError.this);
            }
        });
    }

    public final void createCaptureRequest() {
        CameraDevice device;
        Range[] rangeArr;
        Object next;
        Surface surface;
        CameraDevice device2;
        CameraDevice cameraDevice = this.cameraDevice;
        if (cameraDevice == null) {
            this.logger.warn(this.TAG, "createCaptureRequest called without device set, may be mid restart");
            return;
        }
        String str = null;
        try {
            CaptureRequest.Builder createCaptureRequest = cameraDevice.createCaptureRequest(3);
            Intrinsics.checkExpressionValueIsNotNull(createCaptureRequest, "cameraDevice.createCaptu…raDevice.TEMPLATE_RECORD)");
            CameraCharacteristics cameraCharacteristics = this.cameraCharacteristics;
            if (cameraCharacteristics == null || (rangeArr = (Range[]) cameraCharacteristics.get(CameraCharacteristics.CONTROL_AE_AVAILABLE_TARGET_FPS_RANGES)) == null) {
                DefaultCameraCaptureSource defaultCameraCaptureSource = this;
                this.logger.error(this.TAG, "Could not retrieve camera FPS ranges");
                handleCameraCaptureFail(CaptureSourceError.ConfigurationFailure);
                return;
            }
            ArrayList arrayList = new ArrayList();
            int length = rangeArr.length;
            int i = 0;
            while (true) {
                boolean z = true;
                if (i >= length) {
                    break;
                }
                Range range = rangeArr[i];
                if (Intrinsics.compare(((Number) range.getUpper()).intValue(), getFormat().getMaxFps()) > 0) {
                    z = false;
                }
                if (z) {
                    arrayList.add(range);
                }
                i++;
            }
            Iterator it = arrayList.iterator();
            if (it.hasNext()) {
                next = it.next();
                if (it.hasNext()) {
                    int maxFps = getFormat().getMaxFps();
                    Object upper = ((Range) next).getUpper();
                    Intrinsics.checkExpressionValueIsNotNull(upper, "it.upper");
                    int intValue = maxFps - ((Number) upper).intValue();
                    do {
                        Object next2 = it.next();
                        int maxFps2 = getFormat().getMaxFps();
                        Object upper2 = ((Range) next2).getUpper();
                        Intrinsics.checkExpressionValueIsNotNull(upper2, "it.upper");
                        int intValue2 = maxFps2 - ((Number) upper2).intValue();
                        if (intValue > intValue2) {
                            next = next2;
                            intValue = intValue2;
                        }
                    } while (it.hasNext());
                }
            } else {
                next = null;
            }
            Range range2 = (Range) next;
            if (range2 == null) {
                DefaultCameraCaptureSource defaultCameraCaptureSource2 = this;
                this.logger.warn(this.TAG, "No FPS ranges below set max FPS");
                if (rangeArr.length == 0) {
                    range2 = null;
                } else {
                    Range range3 = rangeArr[0];
                    int lastIndex = ArraysKt.getLastIndex(rangeArr);
                    if (lastIndex != 0) {
                        int maxFps3 = getFormat().getMaxFps();
                        Object upper3 = range3.getUpper();
                        Intrinsics.checkExpressionValueIsNotNull(upper3, "it.upper");
                        int abs = Math.abs(maxFps3 - ((Number) upper3).intValue());
                        if (1 <= lastIndex) {
                            int i2 = 1;
                            while (true) {
                                Range range4 = rangeArr[i2];
                                int maxFps4 = getFormat().getMaxFps();
                                Object upper4 = range4.getUpper();
                                Intrinsics.checkExpressionValueIsNotNull(upper4, "it.upper");
                                int abs2 = Math.abs(maxFps4 - ((Number) upper4).intValue());
                                if (abs > abs2) {
                                    range3 = range4;
                                    abs = abs2;
                                }
                                if (i2 == lastIndex) {
                                    break;
                                } else {
                                    i2++;
                                }
                            }
                        }
                    }
                    range2 = range3;
                }
            }
            if (range2 == null) {
                DefaultCameraCaptureSource defaultCameraCaptureSource3 = this;
                this.logger.error(this.TAG, "No valid FPS ranges");
                handleCameraCaptureFail(CaptureSourceError.ConfigurationFailure);
                return;
            }
            this.logger.info(this.TAG, "Setting target FPS range to " + range2);
            createCaptureRequest.set(CaptureRequest.CONTROL_AE_TARGET_FPS_RANGE, new Range(range2.getLower(), range2.getUpper()));
            createCaptureRequest.set(CaptureRequest.CONTROL_AE_MODE, 1);
            createCaptureRequest.set(CaptureRequest.CONTROL_AE_LOCK, false);
            if (getTorchEnabled()) {
                createCaptureRequest.set(CaptureRequest.FLASH_MODE, 2);
            } else {
                createCaptureRequest.set(CaptureRequest.FLASH_MODE, 0);
            }
            setStabilizationMode(createCaptureRequest);
            setFocusMode(createCaptureRequest);
            SurfaceTextureCaptureSource surfaceTextureCaptureSource = this.surfaceTextureSource;
            if (surfaceTextureCaptureSource != null && (surface = surfaceTextureCaptureSource.getSurface()) != null) {
                createCaptureRequest.addTarget(surface);
                CameraCaptureSession cameraCaptureSession = this.cameraCaptureSession;
                if (cameraCaptureSession != null) {
                    cameraCaptureSession.setRepeatingRequest(createCaptureRequest.build(), this.cameraCaptureSessionCaptureCallback, this.handler);
                }
                Logger logger = this.logger;
                String str2 = this.TAG;
                StringBuilder sb = new StringBuilder();
                sb.append("Capture request completed with device ID: ");
                CameraCaptureSession cameraCaptureSession2 = this.cameraCaptureSession;
                sb.append((cameraCaptureSession2 == null || (device2 = cameraCaptureSession2.getDevice()) == null) ? null : device2.getId());
                logger.info(str2, sb.toString());
                ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.observers, new Function1<CaptureSourceObserver, Unit>() {
                    @Override
                    public Unit invoke(CaptureSourceObserver captureSourceObserver) {
                        invoke2(captureSourceObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(CaptureSourceObserver it2) {
                        Intrinsics.checkParameterIsNotNull(it2, "it");
                        it2.onCaptureStarted();
                    }
                });
                return;
            }
            throw new UnknownError("Surface texture source should not be null");
        } catch (CameraAccessException e) {
            Logger logger2 = this.logger;
            String str3 = this.TAG;
            StringBuilder sb2 = new StringBuilder();
            sb2.append("Failed to start capture request with device ID: ");
            CameraCaptureSession cameraCaptureSession3 = this.cameraCaptureSession;
            if (cameraCaptureSession3 != null && (device = cameraCaptureSession3.getDevice()) != null) {
                str = device.getId();
            }
            sb2.append(str);
            sb2.append(", exception:");
            sb2.append(e);
            logger2.error(str3, sb2.toString());
            handleCameraCaptureFail(CaptureSourceError.SystemFailure);
        }
    }

    private final void setStabilizationMode(CaptureRequest.Builder captureRequestBuilder) {
        int[] iArr;
        int[] iArr2;
        boolean z;
        CameraCharacteristics cameraCharacteristics = this.cameraCharacteristics;
        boolean z2 = false;
        if (cameraCharacteristics != null && (iArr2 = (int[]) cameraCharacteristics.get(CameraCharacteristics.LENS_INFO_AVAILABLE_OPTICAL_STABILIZATION)) != null) {
            int length = iArr2.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    z = false;
                    break;
                }
                if (iArr2[i] == 1) {
                    z = true;
                    break;
                }
                i++;
            }
            if (z) {
                captureRequestBuilder.set(CaptureRequest.LENS_OPTICAL_STABILIZATION_MODE, 1);
                captureRequestBuilder.set(CaptureRequest.CONTROL_VIDEO_STABILIZATION_MODE, 0);
                this.logger.info(this.TAG, "Using optical stabilization.");
                return;
            }
        }
        CameraCharacteristics cameraCharacteristics2 = this.cameraCharacteristics;
        if (cameraCharacteristics2 != null && (iArr = (int[]) cameraCharacteristics2.get(CameraCharacteristics.CONTROL_AVAILABLE_VIDEO_STABILIZATION_MODES)) != null) {
            int length2 = iArr.length;
            int i2 = 0;
            while (true) {
                if (i2 >= length2) {
                    break;
                }
                if (iArr[i2] == 1) {
                    z2 = true;
                    break;
                }
                i2++;
            }
            if (z2) {
                captureRequestBuilder.set(CaptureRequest.CONTROL_VIDEO_STABILIZATION_MODE, 1);
                captureRequestBuilder.set(CaptureRequest.LENS_OPTICAL_STABILIZATION_MODE, 0);
                this.logger.info(this.TAG, "Using video stabilization.");
                return;
            }
        }
        this.logger.info(this.TAG, "Stabilization not available.");
    }

    private final void setFocusMode(CaptureRequest.Builder captureRequestBuilder) {
        int[] iArr;
        CameraCharacteristics cameraCharacteristics = this.cameraCharacteristics;
        if (cameraCharacteristics != null && (iArr = (int[]) cameraCharacteristics.get(CameraCharacteristics.CONTROL_AF_AVAILABLE_MODES)) != null) {
            int length = iArr.length;
            boolean z = false;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                if (iArr[i] == 3) {
                    z = true;
                    break;
                }
                i++;
            }
            if (z) {
                captureRequestBuilder.set(CaptureRequest.CONTROL_AF_MODE, 3);
                this.logger.info(this.TAG, "Using optical stabilization.");
                return;
            }
        }
        this.logger.info(this.TAG, "Auto-focus is not available.");
    }

    private final VideoRotation getCaptureFrameRotation() {
        Object systemService = this.context.getSystemService("window");
        if (systemService == null) {
            throw new TypeCastException("null cannot be cast to non-null type android.view.WindowManager");
        }
        Display defaultDisplay = ((WindowManager) systemService).getDefaultDisplay();
        Intrinsics.checkExpressionValueIsNotNull(defaultDisplay, "windowManager.defaultDisplay");
        int rotation = defaultDisplay.getRotation();
        int i = 0;
        if (rotation != 0) {
            if (rotation == 1) {
                i = 90;
            } else if (rotation == 2) {
                i = 180;
            } else if (rotation == 3) {
                i = 270;
            }
        }
        if (!this.isCameraFrontFacing) {
            i = this.ROTATION_360_DEGREES - i;
        }
        VideoRotation from = VideoRotation.INSTANCE.from((this.sensorOrientation + i) % this.ROTATION_360_DEGREES);
        return from != null ? from : VideoRotation.Rotation0;
    }

    private final VideoFrameTextureBuffer createBufferWithUpdatedTransformMatrix(final VideoFrameTextureBuffer buffer, boolean mirror, int rotation) {
        Matrix matrix = new Matrix();
        matrix.preTranslate(0.5f, 0.5f);
        if (mirror) {
            matrix.preScale(-1.0f, 1.0f);
        }
        matrix.preRotate(rotation);
        matrix.preTranslate(-0.5f, -0.5f);
        Matrix matrix2 = new Matrix(buffer.getTransformMatrix());
        matrix2.preConcat(matrix);
        buffer.retain();
        return new VideoFrameTextureBuffer(buffer.getWidth(), buffer.getHeight(), buffer.getTextureId(), matrix2, buffer.getType(), new Runnable() {
            @Override
            public final void run() {
                VideoFrameTextureBuffer.this.release();
            }
        });
    }
}
