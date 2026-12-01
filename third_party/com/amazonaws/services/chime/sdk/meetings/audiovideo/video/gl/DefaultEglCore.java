package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl;

import android.opengl.EGL14;
import android.opengl.EGLConfig;
import android.opengl.EGLContext;
import android.opengl.EGLDisplay;
import android.opengl.EGLSurface;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\u001b\u0012\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u001f\u001a\u00020\bH\u0002J\b\u0010 \u001a\u00020!H\u0016R\u001a\u0010\u0007\u001a\u00020\bX\u0096.¢\u0006\u000e\n\u0000\u001a\u0004\b\t\u0010\n\"\u0004\b\u000b\u0010\fR\"\u0010\r\u001a\n \u000e*\u0004\u0018\u00010\u00050\u0005X\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\u0010\"\u0004\b\u0011\u0010\u0012R\"\u0010\u0013\u001a\n \u000e*\u0004\u0018\u00010\u00140\u0014X\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0015\u0010\u0016\"\u0004\b\u0017\u0010\u0018R\"\u0010\u0019\u001a\n \u000e*\u0004\u0018\u00010\u001a0\u001aX\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001b\u0010\u001c\"\u0004\b\u001d\u0010\u001eR\u0010\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;", "releaseCallback", "Ljava/lang/Runnable;", "sharedContext", "Landroid/opengl/EGLContext;", "(Ljava/lang/Runnable;Landroid/opengl/EGLContext;)V", "eglConfig", "Landroid/opengl/EGLConfig;", "getEglConfig", "()Landroid/opengl/EGLConfig;", "setEglConfig", "(Landroid/opengl/EGLConfig;)V", "eglContext", "kotlin.jvm.PlatformType", "getEglContext", "()Landroid/opengl/EGLContext;", "setEglContext", "(Landroid/opengl/EGLContext;)V", "eglDisplay", "Landroid/opengl/EGLDisplay;", "getEglDisplay", "()Landroid/opengl/EGLDisplay;", "setEglDisplay", "(Landroid/opengl/EGLDisplay;)V", "eglSurface", "Landroid/opengl/EGLSurface;", "getEglSurface", "()Landroid/opengl/EGLSurface;", "setEglSurface", "(Landroid/opengl/EGLSurface;)V", "getConfig", "release", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultEglCore implements EglCore {
    public EGLConfig eglConfig;
    private EGLContext eglContext;
    private EGLDisplay eglDisplay;
    private EGLSurface eglSurface;
    private final Runnable releaseCallback;

    /* JADX WARN: Multi-variable type inference failed */
    public DefaultEglCore() {
        this(null, 0 == true ? 1 : 0, 3, 0 == true ? 1 : 0);
    }

    public DefaultEglCore(Runnable runnable, EGLContext sharedContext) {
        Intrinsics.checkParameterIsNotNull(sharedContext, "sharedContext");
        this.releaseCallback = runnable;
        this.eglContext = EGL14.EGL_NO_CONTEXT;
        this.eglSurface = EGL14.EGL_NO_SURFACE;
        this.eglDisplay = EGL14.EGL_NO_DISPLAY;
        setEglDisplay(EGL14.eglGetDisplay(0));
        if (Intrinsics.areEqual(getEglDisplay(), EGL14.EGL_NO_DISPLAY)) {
            throw new RuntimeException("Unable to get EGL14 display");
        }
        int[] iArr = new int[2];
        if (!EGL14.eglInitialize(getEglDisplay(), iArr, 0, iArr, 1)) {
            setEglDisplay(null);
            throw new RuntimeException("Unable to initialize EGL14");
        }
        setEglConfig(getConfig());
        setEglContext(EGL14.eglCreateContext(getEglDisplay(), getEglConfig(), sharedContext, new int[]{12440, 2, 12344}, 0));
        if (!EGL14.eglQueryContext(getEglDisplay(), getEglContext(), 12440, new int[1], 0)) {
            throw new RuntimeException("Failed to query context");
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DefaultEglCore(Runnable runnable, EGLContext eGLContext, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(runnable, eGLContext);
        if ((i & 1) != 0) {
            runnable = null;
        }
        if ((i & 2) != 0) {
            eGLContext = EGL14.EGL_NO_CONTEXT;
            Intrinsics.checkExpressionValueIsNotNull(eGLContext, "EGL14.EGL_NO_CONTEXT");
        }
    }

    @Override
    public EGLContext getEglContext() {
        return this.eglContext;
    }

    public void setEglContext(EGLContext eGLContext) {
        this.eglContext = eGLContext;
    }

    @Override
    public EGLSurface getEglSurface() {
        return this.eglSurface;
    }

    @Override
    public void setEglSurface(EGLSurface eGLSurface) {
        this.eglSurface = eGLSurface;
    }

    @Override
    public EGLDisplay getEglDisplay() {
        return this.eglDisplay;
    }

    public void setEglDisplay(EGLDisplay eGLDisplay) {
        this.eglDisplay = eGLDisplay;
    }

    @Override
    public EGLConfig getEglConfig() {
        EGLConfig eGLConfig = this.eglConfig;
        if (eGLConfig == null) {
            Intrinsics.throwUninitializedPropertyAccessException("eglConfig");
        }
        return eGLConfig;
    }

    public void setEglConfig(EGLConfig eGLConfig) {
        Intrinsics.checkParameterIsNotNull(eGLConfig, "<set-?>");
        this.eglConfig = eGLConfig;
    }

    @Override
    public void release() {
        if (!Intrinsics.areEqual(getEglSurface(), EGL14.EGL_NO_SURFACE)) {
            EGL14.eglDestroySurface(getEglDisplay(), getEglSurface());
            setEglSurface(EGL14.EGL_NO_SURFACE);
        }
        if (!Intrinsics.areEqual(getEglDisplay(), EGL14.EGL_NO_DISPLAY)) {
            EGL14.eglMakeCurrent(getEglDisplay(), EGL14.EGL_NO_SURFACE, EGL14.EGL_NO_SURFACE, EGL14.EGL_NO_CONTEXT);
            EGL14.eglDestroyContext(getEglDisplay(), getEglContext());
            EGL14.eglReleaseThread();
            EGL14.eglTerminate(getEglDisplay());
        }
        setEglDisplay(EGL14.EGL_NO_DISPLAY);
        setEglContext(EGL14.EGL_NO_CONTEXT);
        Runnable runnable = this.releaseCallback;
        if (runnable != null) {
            runnable.run();
        }
    }

    private final EGLConfig getConfig() {
        EGLConfig[] eGLConfigArr = new EGLConfig[1];
        if (!EGL14.eglChooseConfig(getEglDisplay(), new int[]{12324, 8, 12323, 8, 12322, 8, 12321, 8, 12352, 4, 12339, 1, 12344, 0, 12344}, 0, eGLConfigArr, 0, 1, new int[1], 0)) {
            throw new RuntimeException("Failed to choose config");
        }
        EGLConfig eGLConfig = eGLConfigArr[0];
        if (eGLConfig != null) {
            return eGLConfig;
        }
        throw new RuntimeException("Config was null");
    }
}
