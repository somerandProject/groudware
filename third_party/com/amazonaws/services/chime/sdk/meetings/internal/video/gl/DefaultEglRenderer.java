package com.amazonaws.services.chime.sdk.meetings.internal.video.gl;

import android.graphics.Matrix;
import android.graphics.SurfaceTexture;
import android.opengl.EGL14;
import android.opengl.EGLConfig;
import android.opengl.EGLDisplay;
import android.opengl.EGLSurface;
import android.opengl.GLES20;
import android.os.Handler;
import android.os.HandlerThread;
import android.view.Surface;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCore;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCoreFactory;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import kotlin.Metadata;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.android.HandlerDispatcherKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0007\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010!\u001a\u00020\"2\u0006\u0010#\u001a\u00020\u001dH\u0016J\u0010\u0010$\u001a\u00020\"2\u0006\u0010%\u001a\u00020&H\u0016J\u0010\u0010'\u001a\u00020\"2\u0006\u0010(\u001a\u00020\u001bH\u0016J\b\u0010)\u001a\u00020\"H\u0016J\b\u0010*\u001a\u00020\"H\u0016J\b\u0010+\u001a\u00020\"H\u0002R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082D¢\u0006\u0002\n\u0000R$\u0010\t\u001a\u00020\b2\u0006\u0010\u0007\u001a\u00020\b@VX\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0014\u001a\u00020\u0015X\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0016\u0010\u0017\"\u0004\b\u0018\u0010\u0019R\u0010\u0010\u001a\u001a\u0004\u0018\u00010\u001bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u001e\u001a\u0004\u0018\u00010\u001fX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010 \u001a\u0004\u0018\u00010\u001dX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006,"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/EglRenderer;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V", "TAG", "", "value", "", "aspectRatio", "getAspectRatio", "()F", "setAspectRatio", "(F)V", "drawMatrix", "Landroid/graphics/Matrix;", "eglCore", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;", "frameDrawer", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;", "mirror", "", "getMirror", "()Z", "setMirror", "(Z)V", "pendingFrame", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "pendingFrameLock", "", "renderHandler", "Landroid/os/Handler;", "surface", "createEglSurface", "", "inputSurface", "init", "eglCoreFactory", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;", "onVideoFrameReceived", "frame", "release", "releaseEglSurface", "renderPendingFrame", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultEglRenderer implements EglRenderer {
    private final String TAG;
    private float aspectRatio;
    private final Matrix drawMatrix;
    private EglCore eglCore;
    private DefaultGlVideoFrameDrawer frameDrawer;
    private final Logger logger;
    private boolean mirror;
    private VideoFrame pendingFrame;
    private final Object pendingFrameLock;
    private Handler renderHandler;
    private Object surface;

    public DefaultEglRenderer(Logger logger) {
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        this.logger = logger;
        this.drawMatrix = new Matrix();
        this.pendingFrameLock = new Object();
        this.frameDrawer = new DefaultGlVideoFrameDrawer();
        this.TAG = "DefaultEglRenderer";
    }

    @Override
    public boolean getMirror() {
        return this.mirror;
    }

    @Override
    public void setMirror(boolean z) {
        this.mirror = z;
    }

    @Override
    public float getAspectRatio() {
        return this.aspectRatio;
    }

    @Override
    public void setAspectRatio(float f) {
        synchronized (Float.valueOf(getAspectRatio())) {
            this.logger.info(this.TAG, "Setting aspect ratio from " + this.aspectRatio + " to " + f);
            this.aspectRatio = f;
            Unit unit = Unit.INSTANCE;
        }
    }

    @Override
    public void init(EglCoreFactory eglCoreFactory) {
        Intrinsics.checkParameterIsNotNull(eglCoreFactory, "eglCoreFactory");
        this.logger.info(this.TAG, "Initializing EGL renderer");
        if (this.renderHandler != null) {
            this.logger.warn(this.TAG, "Already initialized");
            return;
        }
        HandlerThread handlerThread = new HandlerThread("EglRenderer");
        handlerThread.start();
        Handler handler = new Handler(handlerThread.getLooper());
        this.renderHandler = handler;
        BuildersKt.runBlocking(HandlerDispatcherKt.from$default(handler, null, 1, null).getImmediate(), new DefaultEglRenderer$init$1(this, eglCoreFactory, null));
    }

    @Override
    public void release() {
        this.logger.info(this.TAG, "Releasing EGL renderer");
        Handler handler = this.renderHandler;
        if (handler == null) {
            this.logger.warn(this.TAG, "Already released");
            return;
        }
        BuildersKt.runBlocking(HandlerDispatcherKt.from$default(handler, null, 1, null).getImmediate(), new DefaultEglRenderer$release$1(this, null));
        synchronized (this.pendingFrameLock) {
            VideoFrame videoFrame = this.pendingFrame;
            if (videoFrame != null) {
                videoFrame.release();
            }
            this.pendingFrame = null;
            handler.getLooper().quitSafely();
            this.renderHandler = null;
            Unit unit = Unit.INSTANCE;
        }
    }

    @Override
    public void createEglSurface(Object inputSurface) {
        Intrinsics.checkParameterIsNotNull(inputSurface, "inputSurface");
        if (!((inputSurface instanceof SurfaceTexture) || (inputSurface instanceof Surface))) {
            throw new IllegalStateException("Surface must be SurfaceTexture or Surface".toString());
        }
        this.surface = inputSurface;
        Handler handler = this.renderHandler;
        if (handler != null) {
            handler.post(new Runnable() {
                @Override
                public final void run() {
                    Logger logger;
                    String str;
                    Object obj;
                    EglCore eglCore;
                    Object obj2;
                    VideoFrame videoFrame;
                    EglCore eglCore2;
                    Object obj3;
                    EglCore eglCore3;
                    EglCore eglCore4;
                    EglCore eglCore5;
                    EglCore eglCore6;
                    EglCore eglCore7;
                    EglCore eglCore8;
                    EglCore eglCore9;
                    Object obj4;
                    logger = DefaultEglRenderer.this.logger;
                    str = DefaultEglRenderer.this.TAG;
                    StringBuilder sb = new StringBuilder();
                    sb.append("Request on handler thread to create EGL surface from input surface ");
                    obj = DefaultEglRenderer.this.surface;
                    sb.append(obj);
                    logger.info(str, sb.toString());
                    eglCore = DefaultEglRenderer.this.eglCore;
                    if (eglCore != null) {
                        eglCore2 = DefaultEglRenderer.this.eglCore;
                        if (Intrinsics.areEqual(eglCore2 != null ? eglCore2.getEglSurface() : null, EGL14.EGL_NO_SURFACE)) {
                            obj3 = DefaultEglRenderer.this.surface;
                            if (obj3 != null) {
                                int[] iArr = {12344};
                                eglCore3 = DefaultEglRenderer.this.eglCore;
                                if (eglCore3 != null) {
                                    eglCore8 = DefaultEglRenderer.this.eglCore;
                                    EGLDisplay eglDisplay = eglCore8 != null ? eglCore8.getEglDisplay() : null;
                                    eglCore9 = DefaultEglRenderer.this.eglCore;
                                    EGLConfig eglConfig = eglCore9 != null ? eglCore9.getEglConfig() : null;
                                    obj4 = DefaultEglRenderer.this.surface;
                                    EGLSurface eglCreateWindowSurface = EGL14.eglCreateWindowSurface(eglDisplay, eglConfig, obj4, iArr, 0);
                                    Intrinsics.checkExpressionValueIsNotNull(eglCreateWindowSurface, "EGL14.eglCreateWindowSur…tess, 0\n                )");
                                    eglCore3.setEglSurface(eglCreateWindowSurface);
                                }
                                eglCore4 = DefaultEglRenderer.this.eglCore;
                                EGLDisplay eglDisplay2 = eglCore4 != null ? eglCore4.getEglDisplay() : null;
                                eglCore5 = DefaultEglRenderer.this.eglCore;
                                EGLSurface eglSurface = eglCore5 != null ? eglCore5.getEglSurface() : null;
                                eglCore6 = DefaultEglRenderer.this.eglCore;
                                EGLSurface eglSurface2 = eglCore6 != null ? eglCore6.getEglSurface() : null;
                                eglCore7 = DefaultEglRenderer.this.eglCore;
                                EGL14.eglMakeCurrent(eglDisplay2, eglSurface, eglSurface2, eglCore7 != null ? eglCore7.getEglContext() : null);
                                GLES20.glPixelStorei(3317, 1);
                            }
                        }
                    }
                    obj2 = DefaultEglRenderer.this.pendingFrameLock;
                    synchronized (obj2) {
                        videoFrame = DefaultEglRenderer.this.pendingFrame;
                        if (videoFrame != null) {
                            videoFrame.release();
                        }
                        DefaultEglRenderer.this.pendingFrame = null;
                        Unit unit = Unit.INSTANCE;
                    }
                }
            });
        }
    }

    @Override
    public void releaseEglSurface() {
        this.surface = null;
        Handler handler = this.renderHandler;
        if (handler != null) {
            BuildersKt.runBlocking(HandlerDispatcherKt.from$default(handler, null, 1, null).getImmediate(), new DefaultEglRenderer$releaseEglSurface$1(this, null));
        }
    }

    @Override
    public void onVideoFrameReceived(VideoFrame frame) {
        Intrinsics.checkParameterIsNotNull(frame, "frame");
        synchronized (this.pendingFrameLock) {
            VideoFrame videoFrame = this.pendingFrame;
            if (videoFrame != null && videoFrame != null) {
                videoFrame.release();
            }
            if (this.renderHandler != null) {
                this.pendingFrame = frame;
                if (frame != null) {
                    frame.retain();
                }
                Handler handler = this.renderHandler;
                if (handler != null) {
                    DefaultEglRenderer defaultEglRenderer = this;
                    final DefaultEglRenderer$onVideoFrameReceived$1$1 defaultEglRenderer$onVideoFrameReceived$1$1 = new DefaultEglRenderer$onVideoFrameReceived$1$1(this);
                    Boolean.valueOf(handler.post(new Runnable() {
                        @Override
                        public final void run() {
                            Intrinsics.checkExpressionValueIsNotNull(Function0.this.invoke(), "invoke(...)");
                        }
                    }));
                }
            } else {
                this.logger.warn(this.TAG, "Skipping frame render request, no render handler thread");
                Unit unit = Unit.INSTANCE;
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v0, types: [T, com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame] */
    public final void renderPendingFrame() {
        float aspectRatio;
        float f;
        float f2;
        EglCore eglCore = this.eglCore;
        if (eglCore == null) {
            this.logger.warn(this.TAG, "Skipping frame render, no EGL core");
            return;
        }
        if (Intrinsics.areEqual(eglCore != null ? eglCore.getEglSurface() : null, EGL14.EGL_NO_SURFACE)) {
            this.logger.verbose(this.TAG, "Skipping frame render, no EGL surface");
            return;
        }
        Ref.ObjectRef objectRef = new Ref.ObjectRef();
        synchronized (this.pendingFrameLock) {
            ?? r3 = this.pendingFrame;
            if (r3 == 0) {
                this.logger.verbose(this.TAG, "Skipping frame render, no pending frame to render");
                return;
            }
            if (r3 != 0) {
                objectRef.element = r3;
                this.pendingFrame = null;
                Unit unit = Unit.INSTANCE;
                float rotatedWidth = ((VideoFrame) objectRef.element).getRotatedWidth() / ((VideoFrame) objectRef.element).getRotatedHeight();
                synchronized (Float.valueOf(getAspectRatio())) {
                    aspectRatio = getAspectRatio() != 0.0f ? getAspectRatio() : rotatedWidth;
                    Unit unit2 = Unit.INSTANCE;
                }
                if (rotatedWidth > aspectRatio) {
                    f2 = aspectRatio / rotatedWidth;
                    f = 1.0f;
                } else {
                    f = rotatedWidth / aspectRatio;
                    f2 = 1.0f;
                }
                this.drawMatrix.reset();
                this.drawMatrix.preTranslate(0.5f, 0.5f);
                this.drawMatrix.preScale(getMirror() ? -1.0f : 1.0f, 1.0f);
                this.drawMatrix.preScale(f2, f);
                this.drawMatrix.preTranslate(-0.5f, -0.5f);
                int[] iArr = new int[1];
                EglCore eglCore2 = this.eglCore;
                EGLDisplay eglDisplay = eglCore2 != null ? eglCore2.getEglDisplay() : null;
                EglCore eglCore3 = this.eglCore;
                EGL14.eglQuerySurface(eglDisplay, eglCore3 != null ? eglCore3.getEglSurface() : null, 12375, iArr, 0);
                int[] iArr2 = new int[1];
                EglCore eglCore4 = this.eglCore;
                EGLDisplay eglDisplay2 = eglCore4 != null ? eglCore4.getEglDisplay() : null;
                EglCore eglCore5 = this.eglCore;
                EGL14.eglQuerySurface(eglDisplay2, eglCore5 != null ? eglCore5.getEglSurface() : null, 12374, iArr2, 0);
                this.frameDrawer.drawFrame((VideoFrame) objectRef.element, 0, 0, iArr[0], iArr2[0], this.drawMatrix);
                EglCore eglCore6 = this.eglCore;
                EGLDisplay eglDisplay3 = eglCore6 != null ? eglCore6.getEglDisplay() : null;
                EglCore eglCore7 = this.eglCore;
                EGL14.eglSwapBuffers(eglDisplay3, eglCore7 != null ? eglCore7.getEglSurface() : null);
                ((VideoFrame) objectRef.element).release();
                return;
            }
            throw new TypeCastException("null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame");
        }
    }
}
