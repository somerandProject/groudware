package cz.acrobits.softphone.chime.utils;

import android.opengl.EGL14;
import android.opengl.EGLDisplay;
import android.opengl.EGLSurface;
import android.opengl.GLES20;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoContentHint;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSink;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSource;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameTextureBuffer;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCore;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCoreFactory;
import com.amazonaws.services.chime.sdk.meetings.internal.video.gl.DefaultGlVideoFrameDrawer;
import com.amazonaws.services.chime.sdk.meetings.internal.video.gl.GlUtil;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.android.HandlerDispatcherKt;

@Metadata(d1 = {"\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010#\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\t\u0018\u00002\u00020\u00012\u00020\u0002B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010%\u001a\u00020&2\u0006\u0010'\u001a\u00020\u0002H\u0016J\b\u0010(\u001a\u00020&H\u0002J\b\u0010)\u001a\u00020&H\u0002J\u0010\u0010*\u001a\u00020&2\u0006\u0010+\u001a\u00020\u0017H\u0016J\u0006\u0010,\u001a\u00020&J\u0010\u0010-\u001a\u00020&2\u0006\u0010'\u001a\u00020\u0002H\u0016J\b\u0010.\u001a\u00020&H\u0002R\u000e\u0010\b\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\u00020\u000fX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082.¢\u0006\u0002\n\u0000R\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u0015X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0017X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\u00020\u001fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010 \u001a\u00020!X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\"\u001a\u00020\u001dX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010#\u001a\u00020$X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006/"}, d2 = {"Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "eglCoreFactory", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V", "DUMMY_PBUFFER_OFFSET", "", "TAG", "", "bwDrawer", "Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;", "contentHint", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;", "getContentHint", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;", "eglCore", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;", "handler", "Landroid/os/Handler;", "pendingFrame", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "pendingFrameLock", "", "rectDrawer", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;", "released", "", "sinks", "", "textureFrameBuffer", "Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;", "textureInUse", "thread", "Landroid/os/HandlerThread;", "addVideoSink", "", "sink", "completeRelease", "frameReleased", "onVideoFrameReceived", "frame", "release", "removeVideoSink", "tryCapturingFrame", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class GpuVideoProcessor implements VideoSource, VideoSink {
    private final int DUMMY_PBUFFER_OFFSET;
    private final String TAG;
    private final BlackAndWhiteGlVideoFrameDrawer bwDrawer;
    private final VideoContentHint contentHint;
    private EglCore eglCore;
    private Handler handler;
    private final Logger logger;
    private VideoFrame pendingFrame;
    private final Object pendingFrameLock;
    private final DefaultGlVideoFrameDrawer rectDrawer;
    private boolean released;
    private final Set<VideoSink> sinks;
    private GlTextureFrameBufferHelper textureFrameBuffer;
    private boolean textureInUse;
    private final HandlerThread thread;

    public GpuVideoProcessor(Logger logger, final EglCoreFactory eglCoreFactory) {
        Intrinsics.checkNotNullParameter(logger, "logger");
        Intrinsics.checkNotNullParameter(eglCoreFactory, "eglCoreFactory");
        this.logger = logger;
        this.contentHint = VideoContentHint.Motion;
        this.pendingFrameLock = new Object();
        this.bwDrawer = new BlackAndWhiteGlVideoFrameDrawer();
        this.rectDrawer = new DefaultGlVideoFrameDrawer();
        HandlerThread handlerThread = new HandlerThread("DemoGpuVideoProcessor");
        this.thread = handlerThread;
        this.sinks = new LinkedHashSet();
        this.TAG = "DemoGpuVideoProcessor";
        handlerThread.start();
        Handler handler = new Handler(handlerThread.getLooper());
        this.handler = handler;
        handler.post(new Runnable() {
            @Override
            public final void run() {
                GpuVideoProcessor._init_$lambda$0(GpuVideoProcessor.this, eglCoreFactory);
            }
        });
    }

    @Override
    public VideoContentHint getContentHint() {
        return this.contentHint;
    }

    public static final void _init_$lambda$0(GpuVideoProcessor this$0, EglCoreFactory eglCoreFactory) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(eglCoreFactory, "$eglCoreFactory");
        EglCore createEglCore = eglCoreFactory.createEglCore();
        this$0.eglCore = createEglCore;
        int[] iArr = {12375, 1, 12374, 1, 12344};
        EglCore eglCore = null;
        if (createEglCore == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglCore");
            createEglCore = null;
        }
        EglCore eglCore2 = this$0.eglCore;
        if (eglCore2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglCore");
            eglCore2 = null;
        }
        EGLDisplay eglDisplay = eglCore2.getEglDisplay();
        EglCore eglCore3 = this$0.eglCore;
        if (eglCore3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglCore");
            eglCore3 = null;
        }
        EGLSurface eglCreatePbufferSurface = EGL14.eglCreatePbufferSurface(eglDisplay, eglCore3.getEglConfig(), iArr, this$0.DUMMY_PBUFFER_OFFSET);
        Intrinsics.checkNotNullExpressionValue(eglCreatePbufferSurface, "eglCreatePbufferSurface(…FFER_OFFSET\n            )");
        createEglCore.setEglSurface(eglCreatePbufferSurface);
        EglCore eglCore4 = this$0.eglCore;
        if (eglCore4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglCore");
            eglCore4 = null;
        }
        EGLDisplay eglDisplay2 = eglCore4.getEglDisplay();
        EglCore eglCore5 = this$0.eglCore;
        if (eglCore5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglCore");
            eglCore5 = null;
        }
        EGLSurface eglSurface = eglCore5.getEglSurface();
        EglCore eglCore6 = this$0.eglCore;
        if (eglCore6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglCore");
            eglCore6 = null;
        }
        EGLSurface eglSurface2 = eglCore6.getEglSurface();
        EglCore eglCore7 = this$0.eglCore;
        if (eglCore7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglCore");
        } else {
            eglCore = eglCore7;
        }
        EGL14.eglMakeCurrent(eglDisplay2, eglSurface, eglSurface2, eglCore.getEglContext());
        GlUtil.INSTANCE.checkGlError("Failed to set dummy surface to initialize surface texture video source");
        this$0.textureFrameBuffer = new GlTextureFrameBufferHelper(6408);
        this$0.logger.info(this$0.TAG, "Created demo GPU video processor");
    }

    public final void release() {
        Handler handler = this.handler;
        if (handler != null) {
            handler.post(new Runnable() {
                @Override
                public final void run() {
                    GpuVideoProcessor.release$lambda$1(GpuVideoProcessor.this);
                }
            });
        }
    }

    public static final void release$lambda$1(GpuVideoProcessor this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.logger.info(this$0.TAG, "Releasing GPU video processor source");
        this$0.released = true;
        if (this$0.textureInUse) {
            return;
        }
        this$0.completeRelease();
    }

    @Override
    public void addVideoSink(final VideoSink sink) {
        Intrinsics.checkNotNullParameter(sink, "sink");
        Handler handler = this.handler;
        if (handler != null) {
            handler.post(new Runnable() {
                @Override
                public final void run() {
                    GpuVideoProcessor.addVideoSink$lambda$2(GpuVideoProcessor.this, sink);
                }
            });
        }
    }

    public static final void addVideoSink$lambda$2(GpuVideoProcessor this$0, VideoSink sink) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(sink, "$sink");
        this$0.sinks.add(sink);
    }

    @Override
    public void removeVideoSink(VideoSink sink) {
        Intrinsics.checkNotNullParameter(sink, "sink");
        Handler handler = this.handler;
        if (handler == null) {
            return;
        }
        BuildersKt.runBlocking(HandlerDispatcherKt.from$default(handler, null, 1, null).getImmediate(), new GpuVideoProcessor$removeVideoSink$1(this, sink, null));
    }

    @Override
    public void onVideoFrameReceived(VideoFrame frame) {
        Intrinsics.checkNotNullParameter(frame, "frame");
        synchronized (this.pendingFrameLock) {
            VideoFrame videoFrame = this.pendingFrame;
            if (videoFrame != null && videoFrame != null) {
                videoFrame.release();
            }
            if (this.handler != null) {
                this.pendingFrame = frame;
                if (frame != null) {
                    frame.retain();
                }
                Handler handler = this.handler;
                if (handler != null) {
                    handler.post(new Runnable() {
                        @Override
                        public final void run() {
                            GpuVideoProcessor.this.tryCapturingFrame();
                        }
                    });
                }
            }
            Unit unit = Unit.INSTANCE;
        }
    }

    public final void tryCapturingFrame() {
        Looper myLooper = Looper.myLooper();
        Handler handler = this.handler;
        GlTextureFrameBufferHelper glTextureFrameBufferHelper = null;
        if (!Intrinsics.areEqual(myLooper, handler != null ? handler.getLooper() : null)) {
            throw new IllegalStateException("Check failed.".toString());
        }
        synchronized (this.pendingFrameLock) {
            VideoFrame videoFrame = this.pendingFrame;
            if (videoFrame == null) {
                return;
            }
            Intrinsics.checkNotNull(videoFrame, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame");
            this.pendingFrame = null;
            Unit unit = Unit.INSTANCE;
            if (this.released || this.textureInUse) {
                videoFrame.release();
                return;
            }
            this.textureInUse = true;
            GlTextureFrameBufferHelper glTextureFrameBufferHelper2 = this.textureFrameBuffer;
            if (glTextureFrameBufferHelper2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("textureFrameBuffer");
                glTextureFrameBufferHelper2 = null;
            }
            glTextureFrameBufferHelper2.setSize(videoFrame.getRotatedWidth(), videoFrame.getRotatedHeight());
            GlTextureFrameBufferHelper glTextureFrameBufferHelper3 = this.textureFrameBuffer;
            if (glTextureFrameBufferHelper3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("textureFrameBuffer");
                glTextureFrameBufferHelper3 = null;
            }
            GLES20.glBindFramebuffer(36160, glTextureFrameBufferHelper3.getFrameBufferId());
            this.bwDrawer.drawFrame(videoFrame, 0, 0, videoFrame.getRotatedWidth(), videoFrame.getRotatedHeight(), null);
            this.rectDrawer.drawFrame(videoFrame, 0, 0, videoFrame.getRotatedWidth() / 2, videoFrame.getRotatedHeight() / 2, null);
            GLES20.glFinish();
            GLES20.glBindFramebuffer(36160, 0);
            int rotatedWidth = videoFrame.getRotatedWidth();
            int rotatedHeight = videoFrame.getRotatedHeight();
            GlTextureFrameBufferHelper glTextureFrameBufferHelper4 = this.textureFrameBuffer;
            if (glTextureFrameBufferHelper4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("textureFrameBuffer");
            } else {
                glTextureFrameBufferHelper = glTextureFrameBufferHelper4;
            }
            VideoFrame videoFrame2 = new VideoFrame(videoFrame.getTimestampNs(), new VideoFrameTextureBuffer(rotatedWidth, rotatedHeight, glTextureFrameBufferHelper.getTextureId(), null, VideoFrameTextureBuffer.Type.TEXTURE_2D, new Runnable() {
                @Override
                public final void run() {
                    GpuVideoProcessor.tryCapturingFrame$lambda$5(GpuVideoProcessor.this);
                }
            }), null, 4, null);
            Iterator<T> it = this.sinks.iterator();
            while (it.hasNext()) {
                ((VideoSink) it.next()).onVideoFrameReceived(videoFrame2);
            }
            videoFrame2.release();
            videoFrame.release();
        }
    }

    public static final void tryCapturingFrame$lambda$5(GpuVideoProcessor this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.frameReleased();
    }

    private final void frameReleased() {
        Handler handler = this.handler;
        if (handler != null) {
            handler.post(new Runnable() {
                @Override
                public final void run() {
                    GpuVideoProcessor.frameReleased$lambda$7(GpuVideoProcessor.this);
                }
            });
        }
    }

    public static final void frameReleased$lambda$7(GpuVideoProcessor this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.textureInUse = false;
        if (this$0.released) {
            this$0.completeRelease();
        } else {
            this$0.tryCapturingFrame();
        }
    }

    private final void completeRelease() {
        Looper looper;
        Looper myLooper = Looper.myLooper();
        Handler handler = this.handler;
        if (!Intrinsics.areEqual(myLooper, handler != null ? handler.getLooper() : null)) {
            throw new IllegalStateException("Check failed.".toString());
        }
        this.rectDrawer.release();
        this.bwDrawer.release();
        GlTextureFrameBufferHelper glTextureFrameBufferHelper = this.textureFrameBuffer;
        if (glTextureFrameBufferHelper == null) {
            Intrinsics.throwUninitializedPropertyAccessException("textureFrameBuffer");
            glTextureFrameBufferHelper = null;
        }
        glTextureFrameBufferHelper.release();
        EglCore eglCore = this.eglCore;
        if (eglCore == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglCore");
            eglCore = null;
        }
        eglCore.release();
        synchronized (this.pendingFrameLock) {
            VideoFrame videoFrame = this.pendingFrame;
            if (videoFrame != null) {
                if (videoFrame != null) {
                    videoFrame.release();
                }
                this.pendingFrame = null;
            }
            Handler handler2 = this.handler;
            if (handler2 != null && (looper = handler2.getLooper()) != null) {
                looper.quit();
            }
            this.handler = null;
            Unit unit = Unit.INSTANCE;
        }
    }
}
