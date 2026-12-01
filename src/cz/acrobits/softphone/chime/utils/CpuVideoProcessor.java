package cz.acrobits.softphone.chime.utils;

import android.graphics.Matrix;
import android.opengl.EGL14;
import android.opengl.EGLDisplay;
import android.opengl.EGLSurface;
import android.opengl.GLES20;
import android.os.Handler;
import android.os.HandlerThread;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoContentHint;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSink;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSource;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameRGBABuffer;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCore;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCoreFactory;
import com.amazonaws.services.chime.sdk.meetings.internal.video.gl.DefaultGlVideoFrameDrawer;
import com.amazonaws.services.chime.sdk.meetings.internal.video.gl.GlUtil;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.xodee.client.video.JniUtil;
import java.nio.ByteBuffer;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000l\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u00012\u00020\u0002B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u0002H\u0016J\u0010\u0010\u001f\u001a\u00020\u001d2\u0006\u0010 \u001a\u00020!H\u0002J\u0010\u0010\"\u001a\u00020\u001d2\u0006\u0010#\u001a\u00020$H\u0016J\u0006\u0010%\u001a\u00020\u001dJ\u0010\u0010&\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u0002H\u0016R\u000e\u0010\b\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082D¢\u0006\u0002\n\u0000R\u0014\u0010\f\u001a\u00020\rX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u000e\u0010\u0010\u001a\u00020\u0011X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00020\u0017X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006'"}, d2 = {"Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "eglCoreFactory", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V", "DUMMY_PBUFFER_OFFSET", "", "TAG", "", "contentHint", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;", "getContentHint", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;", "eglCore", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;", "handler", "Landroid/os/Handler;", "rectDrawer", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;", "sinks", "", "textureFrameBuffer", "Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;", "thread", "Landroid/os/HandlerThread;", "addVideoSink", "", "sink", "convertToBlackAndWhite", "rgbaBuffer", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;", "onVideoFrameReceived", "frame", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "release", "removeVideoSink", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class CpuVideoProcessor implements VideoSource, VideoSink {
    private final int DUMMY_PBUFFER_OFFSET;
    private final String TAG;
    private final VideoContentHint contentHint;
    private EglCore eglCore;
    private final Handler handler;
    private final Logger logger;
    private final DefaultGlVideoFrameDrawer rectDrawer;
    private final Set<VideoSink> sinks;
    private final GlTextureFrameBufferHelper textureFrameBuffer;
    private final HandlerThread thread;

    private static final int convertToBlackAndWhite$toPositiveInt(byte b) {
        return b & 255;
    }

    public CpuVideoProcessor(Logger logger, final EglCoreFactory eglCoreFactory) {
        Intrinsics.checkNotNullParameter(logger, "logger");
        Intrinsics.checkNotNullParameter(eglCoreFactory, "eglCoreFactory");
        this.logger = logger;
        this.rectDrawer = new DefaultGlVideoFrameDrawer();
        this.textureFrameBuffer = new GlTextureFrameBufferHelper(6408);
        this.contentHint = VideoContentHint.Motion;
        HandlerThread handlerThread = new HandlerThread("DemoCpuVideoProcessor");
        this.thread = handlerThread;
        this.sinks = new LinkedHashSet();
        this.TAG = "DemoCpuVideoProcessor";
        handlerThread.start();
        Handler handler = new Handler(handlerThread.getLooper());
        this.handler = handler;
        handler.post(new Runnable() {
            @Override
            public final void run() {
                CpuVideoProcessor._init_$lambda$0(CpuVideoProcessor.this, eglCoreFactory);
            }
        });
    }

    @Override
    public VideoContentHint getContentHint() {
        return this.contentHint;
    }

    public static final void _init_$lambda$0(CpuVideoProcessor this$0, EglCoreFactory eglCoreFactory) {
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
        this$0.logger.info(this$0.TAG, "Created demo CPU video processor");
    }

    @Override
    public void addVideoSink(VideoSink sink) {
        Intrinsics.checkNotNullParameter(sink, "sink");
        this.sinks.add(sink);
    }

    @Override
    public void removeVideoSink(VideoSink sink) {
        Intrinsics.checkNotNullParameter(sink, "sink");
        this.sinks.remove(sink);
    }

    @Override
    public void onVideoFrameReceived(final VideoFrame frame) {
        Intrinsics.checkNotNullParameter(frame, "frame");
        frame.retain();
        this.handler.post(new Runnable() {
            @Override
            public final void run() {
                CpuVideoProcessor.onVideoFrameReceived$lambda$3(CpuVideoProcessor.this, frame);
            }
        });
    }

    public static final void onVideoFrameReceived$lambda$3(CpuVideoProcessor this$0, VideoFrame frame) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(frame, "$frame");
        this$0.textureFrameBuffer.setSize(frame.getRotatedWidth(), frame.getRotatedHeight());
        GLES20.glBindFramebuffer(36160, this$0.textureFrameBuffer.getFrameBufferId());
        Matrix matrix = new Matrix();
        matrix.preTranslate(0.5f, 0.5f);
        matrix.preScale(1.0f, -1.0f);
        matrix.preTranslate(-0.5f, -0.5f);
        this$0.rectDrawer.drawFrame(frame, 0, 0, frame.getRotatedWidth(), frame.getRotatedHeight(), matrix);
        final ByteBuffer rgbaData = JniUtil.nativeAllocateByteBuffer(frame.getWidth() * frame.getHeight() * 4);
        GLES20.glReadPixels(0, 0, frame.getRotatedWidth(), frame.getRotatedHeight(), 6408, 5121, rgbaData);
        GlUtil.INSTANCE.checkGlError("glReadPixels");
        int rotatedWidth = frame.getRotatedWidth();
        int rotatedHeight = frame.getRotatedHeight();
        Intrinsics.checkNotNullExpressionValue(rgbaData, "rgbaData");
        VideoFrameRGBABuffer videoFrameRGBABuffer = new VideoFrameRGBABuffer(rotatedWidth, rotatedHeight, rgbaData, frame.getRotatedWidth() * 4, new Runnable() {
            @Override
            public final void run() {
                JniUtil.nativeFreeByteBuffer(rgbaData);
            }
        });
        this$0.convertToBlackAndWhite(videoFrameRGBABuffer);
        VideoFrame videoFrame = new VideoFrame(frame.getTimestampNs(), videoFrameRGBABuffer, null, 4, null);
        frame.release();
        Iterator<T> it = this$0.sinks.iterator();
        while (it.hasNext()) {
            ((VideoSink) it.next()).onVideoFrameReceived(videoFrame);
        }
        videoFrame.release();
    }

    public final void release() {
        this.handler.post(new Runnable() {
            @Override
            public final void run() {
                CpuVideoProcessor.release$lambda$4(CpuVideoProcessor.this);
            }
        });
    }

    public static final void release$lambda$4(CpuVideoProcessor this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.logger.info(this$0.TAG, "Releasing CPU video processor source");
        this$0.rectDrawer.release();
        this$0.textureFrameBuffer.release();
        EglCore eglCore = this$0.eglCore;
        if (eglCore == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglCore");
            eglCore = null;
        }
        eglCore.release();
        this$0.handler.getLooper().quit();
    }

    private final void convertToBlackAndWhite(VideoFrameRGBABuffer rgbaBuffer) {
        int width = rgbaBuffer.getWidth();
        for (int i = 0; i < width; i++) {
            int height = rgbaBuffer.getHeight();
            for (int i2 = 0; i2 < height; i2++) {
                int stride = (rgbaBuffer.getStride() * i2) + (i * 4);
                byte convertToBlackAndWhite$toPositiveInt = (byte) (((convertToBlackAndWhite$toPositiveInt(rgbaBuffer.getData().get(stride)) + convertToBlackAndWhite$toPositiveInt(rgbaBuffer.getData().get(r6))) + convertToBlackAndWhite$toPositiveInt(rgbaBuffer.getData().get(r7))) / 3.0d);
                rgbaBuffer.getData().put(stride, convertToBlackAndWhite$toPositiveInt);
                rgbaBuffer.getData().put(stride + 1, convertToBlackAndWhite$toPositiveInt);
                rgbaBuffer.getData().put(stride + 2, convertToBlackAndWhite$toPositiveInt);
            }
        }
    }
}
