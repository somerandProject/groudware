package com.xodee.client.video;

import android.opengl.EGLContext;
import android.os.Handler;
import android.os.HandlerThread;
import org.amazon.chime.webrtc.CapturerObserver;
import org.amazon.chime.webrtc.EglBase;
import org.amazon.chime.webrtc.EglBase14;
import org.amazon.chime.webrtc.YuvConverter;

public class VideoSourceAdapter implements VideoSink {
    private CapturerObserver captureObserver;
    private EglBase eglBase;
    private final Handler handler;
    private VideoSource source;
    private YuvConverter yuvConverter = new YuvConverter();

    VideoSourceAdapter(CapturerObserver capturerObserver, final EGLContext eGLContext) {
        this.captureObserver = capturerObserver;
        HandlerThread handlerThread = new HandlerThread("Media.VideoSourceAdapter");
        handlerThread.start();
        Handler handler = new Handler(handlerThread.getLooper());
        this.handler = handler;
        handler.post(new Runnable() {
            @Override
            public final void run() {
                VideoSourceAdapter.this.m256lambda$new$0$comxodeeclientvideoVideoSourceAdapter(eGLContext);
            }
        });
    }

    public void m256lambda$new$0$comxodeeclientvideoVideoSourceAdapter(EGLContext eGLContext) {
        EglBase14 createEgl14 = EglBase.CC.createEgl14(eGLContext, EglBase.CONFIG_PIXEL_BUFFER);
        this.eglBase = createEgl14;
        createEgl14.createDummyPbufferSurface();
        this.eglBase.makeCurrent();
    }

    public void release() {
        this.handler.post(new Runnable() {
            @Override
            public final void run() {
                VideoSourceAdapter.this.m257lambda$release$1$comxodeeclientvideoVideoSourceAdapter();
            }
        });
    }

    public void m257lambda$release$1$comxodeeclientvideoVideoSourceAdapter() {
        this.yuvConverter.release();
        this.eglBase.release();
        this.handler.getLooper().quit();
    }

    public void setSource(VideoSource videoSource) {
        VideoSource videoSource2 = this.source;
        if (videoSource2 != null) {
            videoSource2.removeSink(this);
        }
        videoSource.addSink(this);
        this.source = videoSource;
    }

    @Override
    public void onFrameCaptured(VideoFrame videoFrame) {
        this.captureObserver.onFrameCaptured(videoFrame.toWebRTCVideoFrame(this.handler, this.yuvConverter));
    }
}
