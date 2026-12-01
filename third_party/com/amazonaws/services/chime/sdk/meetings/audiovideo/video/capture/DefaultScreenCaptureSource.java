package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture;

import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.hardware.display.DisplayManager;
import android.hardware.display.VirtualDisplay;
import android.media.projection.MediaProjection;
import android.media.projection.MediaProjectionManager;
import android.os.Build;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.DisplayMetrics;
import android.view.Display;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoContentHint;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSink;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.ConcurrentSet;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.ObserverUtils;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.google.firebase.messaging.Constants;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.softphone.quickdial.QuickDial;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Set;
import kotlin.Metadata;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.android.HandlerDispatcherKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u008a\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u00002\u00020\u00012\u00020\u0002BA\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\b\b\u0002\u0010\r\u001a\u00020\u000e\u0012\b\b\u0002\u0010\u000f\u001a\u00020\u0010¢\u0006\u0002\u0010\u0011J\u0010\u0010*\u001a\u00020+2\u0006\u0010,\u001a\u00020$H\u0016J\u0010\u0010-\u001a\u00020+2\u0006\u0010.\u001a\u00020\u0002H\u0016J\u0010\u0010/\u001a\u00020\n2\u0006\u00100\u001a\u00020\nH\u0002J\b\u00101\u001a\u00020\nH\u0002J\u0010\u00102\u001a\u00020+2\u0006\u00103\u001a\u000204H\u0016J\u0006\u00105\u001a\u00020+J\u0010\u00106\u001a\u00020+2\u0006\u0010,\u001a\u00020$H\u0016J\u0010\u00107\u001a\u00020+2\u0006\u0010.\u001a\u00020\u0002H\u0016J\b\u00108\u001a\u00020+H\u0016J\b\u00109\u001a\u00020\u001eH\u0002J\b\u0010:\u001a\u00020+H\u0016J\b\u0010;\u001a\u00020+H\u0002R\u000e\u0010\u0012\u001a\u00020\nX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0015\u001a\u00020\u0016X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u001cX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001d\u001a\u00020\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u001f\u001a\u00020\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010 \u001a\u0004\u0018\u00010!X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\"\u001a\b\u0012\u0004\u0012\u00020$0#X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010%\u001a\b\u0012\u0004\u0012\u00020\u00020#X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010&\u001a\u0004\u0018\u00010'X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010(\u001a\u0004\u0018\u00010)X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006<"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureSource;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;", "context", "Landroid/content/Context;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "surfaceTextureCaptureSourceFactory", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;", "activityResultCode", "", "activityData", "Landroid/content/Intent;", "displayManager", "Landroid/hardware/display/DisplayManager;", "mediaProjectionManager", "Landroid/media/projection/MediaProjectionManager;", "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;ILandroid/content/Intent;Landroid/hardware/display/DisplayManager;Landroid/media/projection/MediaProjectionManager;)V", "MIN_FPS", "TAG", "", "contentHint", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;", "getContentHint", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;", "displayMetrics", "Landroid/util/DisplayMetrics;", "handler", "Landroid/os/Handler;", "isOrientationInPortrait", "", "isRestartingForOrientationChange", "mediaProjection", "Landroid/media/projection/MediaProjection;", "observers", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;", "sinks", "surfaceTextureSource", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;", "virtualDisplay", "Landroid/hardware/display/VirtualDisplay;", "addCaptureSourceObserver", "", "observer", "addVideoSink", "sink", "alignNumberBy16", InputWidget.Type.NUMBER, "getStatusBarHeight", "onVideoFrameReceived", "frame", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "release", "removeCaptureSourceObserver", "removeVideoSink", "start", "startInternal", "stop", "stopInternal", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultScreenCaptureSource implements VideoCaptureSource, VideoSink {
    private final int MIN_FPS;
    private final String TAG;
    private final Intent activityData;
    private final int activityResultCode;
    private final VideoContentHint contentHint;
    private final Context context;
    private final DisplayManager displayManager;
    private DisplayMetrics displayMetrics;
    private final Handler handler;
    private boolean isOrientationInPortrait;
    private boolean isRestartingForOrientationChange;
    private final Logger logger;
    private MediaProjection mediaProjection;
    private final MediaProjectionManager mediaProjectionManager;
    private final Set<CaptureSourceObserver> observers;
    private final Set<VideoSink> sinks;
    private final SurfaceTextureCaptureSourceFactory surfaceTextureCaptureSourceFactory;
    private SurfaceTextureCaptureSource surfaceTextureSource;
    private VirtualDisplay virtualDisplay;

    private final int alignNumberBy16(int number) {
        return number & 2147483632;
    }

    public DefaultScreenCaptureSource(Context context, Logger logger, SurfaceTextureCaptureSourceFactory surfaceTextureCaptureSourceFactory, int i, Intent activityData, DisplayManager displayManager, MediaProjectionManager mediaProjectionManager) {
        Intrinsics.checkParameterIsNotNull(context, "context");
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        Intrinsics.checkParameterIsNotNull(surfaceTextureCaptureSourceFactory, "surfaceTextureCaptureSourceFactory");
        Intrinsics.checkParameterIsNotNull(activityData, "activityData");
        Intrinsics.checkParameterIsNotNull(displayManager, "displayManager");
        Intrinsics.checkParameterIsNotNull(mediaProjectionManager, "mediaProjectionManager");
        this.context = context;
        this.logger = logger;
        this.surfaceTextureCaptureSourceFactory = surfaceTextureCaptureSourceFactory;
        this.activityResultCode = i;
        this.activityData = activityData;
        this.displayManager = displayManager;
        this.mediaProjectionManager = mediaProjectionManager;
        this.MIN_FPS = 15;
        this.observers = new LinkedHashSet();
        this.sinks = ConcurrentSet.INSTANCE.createConcurrentSet();
        this.contentHint = VideoContentHint.Text;
        this.isOrientationInPortrait = true;
        this.TAG = "DefaultScreenCaptureSource";
        HandlerThread handlerThread = new HandlerThread("DefaultScreenCaptureSource");
        handlerThread.start();
        this.handler = new Handler(handlerThread.getLooper());
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DefaultScreenCaptureSource(Context context, Logger logger, SurfaceTextureCaptureSourceFactory surfaceTextureCaptureSourceFactory, int i, Intent intent, DisplayManager displayManager, MediaProjectionManager mediaProjectionManager, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, logger, surfaceTextureCaptureSourceFactory, i, intent, r6, r7);
        DisplayManager displayManager2;
        MediaProjectionManager mediaProjectionManager2;
        if ((i2 & 32) != 0) {
            Object systemService = context.getSystemService(Constants.ScionAnalytics.MessageType.DISPLAY_NOTIFICATION);
            if (systemService == null) {
                throw new TypeCastException("null cannot be cast to non-null type android.hardware.display.DisplayManager");
            }
            displayManager2 = (DisplayManager) systemService;
        } else {
            displayManager2 = displayManager;
        }
        if ((i2 & 64) != 0) {
            Object systemService2 = context.getSystemService("media_projection");
            if (systemService2 == null) {
                throw new TypeCastException("null cannot be cast to non-null type android.media.projection.MediaProjectionManager");
            }
            mediaProjectionManager2 = (MediaProjectionManager) systemService2;
        } else {
            mediaProjectionManager2 = mediaProjectionManager;
        }
    }

    @Override
    public VideoContentHint getContentHint() {
        return this.contentHint;
    }

    @Override
    public void start() {
        this.handler.post(new Runnable() {
            @Override
            public final void run() {
                boolean startInternal;
                Set set;
                startInternal = DefaultScreenCaptureSource.this.startInternal();
                DefaultScreenCaptureSource.this.isRestartingForOrientationChange = false;
                if (startInternal) {
                    ObserverUtils.Companion companion = ObserverUtils.INSTANCE;
                    set = DefaultScreenCaptureSource.this.observers;
                    companion.notifyObserverOnMainThread(set, new Function1<CaptureSourceObserver, Unit>() {
                        @Override
                        public Unit invoke(CaptureSourceObserver captureSourceObserver) {
                            invoke2(captureSourceObserver);
                            return Unit.INSTANCE;
                        }

                        public final void invoke2(CaptureSourceObserver it) {
                            Intrinsics.checkParameterIsNotNull(it, "it");
                            it.onCaptureStarted();
                        }
                    });
                }
            }
        });
    }

    public final boolean startInternal() {
        if (this.mediaProjection != null) {
            this.logger.warn(this.TAG, "Screen capture has not been stopped before start request, stopping to release resources");
            stop();
        }
        this.logger.info(this.TAG, "Starting screen capture source");
        try {
            MediaProjection mediaProjection = this.mediaProjectionManager.getMediaProjection(this.activityResultCode, this.activityData);
            this.mediaProjection = mediaProjection;
            if (mediaProjection == null) {
                this.logger.error(this.TAG, "Failed to retrieve media projection. The resultCode or data may have been invalid.");
                ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.observers, new Function1<CaptureSourceObserver, Unit>() {
                    @Override
                    public Unit invoke(CaptureSourceObserver captureSourceObserver) {
                        invoke2(captureSourceObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(CaptureSourceObserver it) {
                        Intrinsics.checkParameterIsNotNull(it, "it");
                        it.onCaptureFailed(CaptureSourceError.ConfigurationFailure);
                    }
                });
                return false;
            }
            Resources resources = this.context.getResources();
            Intrinsics.checkExpressionValueIsNotNull(resources, "context.resources");
            DisplayMetrics displayMetrics = resources.getDisplayMetrics();
            Intrinsics.checkExpressionValueIsNotNull(displayMetrics, "context.resources.displayMetrics");
            this.displayMetrics = displayMetrics;
            Display display = this.displayManager.getDisplay(0);
            if (display == null) {
                throw new RuntimeException("No display found.");
            }
            DisplayMetrics displayMetrics2 = this.displayMetrics;
            if (displayMetrics2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("displayMetrics");
            }
            display.getRealMetrics(displayMetrics2);
            int rotation = display.getRotation();
            this.isOrientationInPortrait = rotation == 0 || rotation == 2;
            DisplayMetrics displayMetrics3 = this.displayMetrics;
            if (displayMetrics3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("displayMetrics");
            }
            int i = displayMetrics3.widthPixels;
            DisplayMetrics displayMetrics4 = this.displayMetrics;
            if (displayMetrics4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("displayMetrics");
            }
            int i2 = displayMetrics4.heightPixels;
            SurfaceTextureCaptureSource createSurfaceTextureCaptureSource = this.surfaceTextureCaptureSourceFactory.createSurfaceTextureCaptureSource(alignNumberBy16(i - (this.isOrientationInPortrait ? 0 : getStatusBarHeight())), alignNumberBy16(i2), getContentHint());
            this.surfaceTextureSource = createSurfaceTextureCaptureSource;
            if (createSurfaceTextureCaptureSource != null) {
                createSurfaceTextureCaptureSource.setMinFps(this.MIN_FPS);
            }
            SurfaceTextureCaptureSource surfaceTextureCaptureSource = this.surfaceTextureSource;
            if (surfaceTextureCaptureSource != null) {
                surfaceTextureCaptureSource.addVideoSink(this);
            }
            SurfaceTextureCaptureSource surfaceTextureCaptureSource2 = this.surfaceTextureSource;
            if (surfaceTextureCaptureSource2 != null) {
                surfaceTextureCaptureSource2.start();
            }
            MediaProjection mediaProjection2 = this.mediaProjection;
            VirtualDisplay virtualDisplay = null;
            if (mediaProjection2 != null) {
                String str = this.TAG;
                DisplayMetrics displayMetrics5 = this.displayMetrics;
                if (displayMetrics5 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("displayMetrics");
                }
                int i3 = displayMetrics5.densityDpi;
                SurfaceTextureCaptureSource surfaceTextureCaptureSource3 = this.surfaceTextureSource;
                virtualDisplay = mediaProjection2.createVirtualDisplay(str, i, i2, i3, 16, surfaceTextureCaptureSource3 != null ? surfaceTextureCaptureSource3.getSurface() : null, new VirtualDisplay.Callback() {
                    @Override
                    public void onStopped() {
                        boolean z;
                        Set set;
                        z = DefaultScreenCaptureSource.this.isRestartingForOrientationChange;
                        if (z) {
                            return;
                        }
                        ObserverUtils.Companion companion = ObserverUtils.INSTANCE;
                        set = DefaultScreenCaptureSource.this.observers;
                        companion.notifyObserverOnMainThread(set, new Function1<CaptureSourceObserver, Unit>() {
                            @Override
                            public Unit invoke(CaptureSourceObserver captureSourceObserver) {
                                invoke2(captureSourceObserver);
                                return Unit.INSTANCE;
                            }

                            public final void invoke2(CaptureSourceObserver it) {
                                Intrinsics.checkParameterIsNotNull(it, "it");
                                it.onCaptureStopped();
                            }
                        });
                    }
                }, this.handler);
            }
            this.virtualDisplay = virtualDisplay;
            this.logger.info(this.TAG, "Media projection adapter activity succeeded, virtual display created");
            return true;
        } catch (SecurityException unused) {
            this.logger.error(this.TAG, "Failed to retrieve media projection due to SecurityException. The foreground service may not have finished starting before start was called.");
            ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.observers, new Function1<CaptureSourceObserver, Unit>() {
                @Override
                public Unit invoke(CaptureSourceObserver captureSourceObserver) {
                    invoke2(captureSourceObserver);
                    return Unit.INSTANCE;
                }

                public final void invoke2(CaptureSourceObserver it) {
                    Intrinsics.checkParameterIsNotNull(it, "it");
                    it.onCaptureFailed(CaptureSourceError.SystemFailure);
                }
            });
            return false;
        }
    }

    @Override
    public void stop() {
        BuildersKt.runBlocking(HandlerDispatcherKt.from$default(this.handler, null, 1, null).getImmediate(), new DefaultScreenCaptureSource$stop$1(this, null));
    }

    public final void stopInternal() {
        this.logger.info(this.TAG, "Stopping screen capture source");
        MediaProjection mediaProjection = this.mediaProjection;
        if (mediaProjection != null) {
            mediaProjection.stop();
        }
        this.mediaProjection = null;
        VirtualDisplay virtualDisplay = this.virtualDisplay;
        if (virtualDisplay != null) {
            virtualDisplay.release();
        }
        this.virtualDisplay = null;
        SurfaceTextureCaptureSource surfaceTextureCaptureSource = this.surfaceTextureSource;
        if (surfaceTextureCaptureSource != null) {
            surfaceTextureCaptureSource.removeVideoSink(this);
        }
        SurfaceTextureCaptureSource surfaceTextureCaptureSource2 = this.surfaceTextureSource;
        if (surfaceTextureCaptureSource2 != null) {
            surfaceTextureCaptureSource2.stop();
        }
        SurfaceTextureCaptureSource surfaceTextureCaptureSource3 = this.surfaceTextureSource;
        if (surfaceTextureCaptureSource3 != null) {
            surfaceTextureCaptureSource3.release();
        }
        this.surfaceTextureSource = null;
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
    public void onVideoFrameReceived(VideoFrame frame) {
        Intrinsics.checkParameterIsNotNull(frame, "frame");
        Display display = this.displayManager.getDisplay(0);
        if (display == null) {
            throw new RuntimeException("No display found.");
        }
        int rotation = display.getRotation();
        boolean z = rotation == 0 || rotation == 2;
        if (this.isOrientationInPortrait != z) {
            this.isRestartingForOrientationChange = true;
            Logger logger = this.logger;
            String str = this.TAG;
            StringBuilder sb = new StringBuilder();
            sb.append("Orientation changed from ");
            boolean z2 = this.isOrientationInPortrait;
            String str2 = QuickDial.PORTRAIT;
            sb.append(z2 ? QuickDial.PORTRAIT : "landscape");
            sb.append(ChimeUtilsKt.SPACE_CHAR);
            sb.append("to ");
            if (!z) {
                str2 = "landscape";
            }
            sb.append(str2);
            sb.append(", restarting screen capture to update dimensions");
            logger.info(str, sb.toString());
            this.handler.post(new Runnable() {
                @Override
                public final void run() {
                    boolean z3;
                    z3 = DefaultScreenCaptureSource.this.isRestartingForOrientationChange;
                    if (z3) {
                        DefaultScreenCaptureSource.this.stopInternal();
                        DefaultScreenCaptureSource.this.startInternal();
                        DefaultScreenCaptureSource.this.isRestartingForOrientationChange = false;
                    }
                }
            });
            return;
        }
        if (this.isRestartingForOrientationChange) {
            return;
        }
        Iterator<T> it = this.sinks.iterator();
        while (it.hasNext()) {
            ((VideoSink) it.next()).onVideoFrameReceived(frame);
        }
    }

    public final void release() {
        BuildersKt.runBlocking(HandlerDispatcherKt.from$default(this.handler, null, 1, null).getImmediate(), new DefaultScreenCaptureSource$release$1(this, null));
    }

    private final int getStatusBarHeight() {
        Resources resources = this.context.getResources();
        Intrinsics.checkExpressionValueIsNotNull(resources, "context.resources");
        int identifier = resources.getIdentifier("status_bar_height", "dimen", "android");
        if (identifier > 0) {
            return resources.getDimensionPixelSize(identifier);
        }
        return (int) Math.ceil((Build.VERSION.SDK_INT >= 23 ? 24 : 25) * resources.getDisplayMetrics().density);
    }
}
