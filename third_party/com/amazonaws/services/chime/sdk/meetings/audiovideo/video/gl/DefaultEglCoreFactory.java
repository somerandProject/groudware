package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl;

import android.opengl.EGL14;
import android.opengl.EGLContext;
import com.amazonaws.services.chime.sdk.meetings.utils.RefCountDelegate;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u000f\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u000b\u001a\u00020\bH\u0016J\b\u0010\f\u001a\u00020\rH\u0002J\b\u0010\u000e\u001a\u00020\rH\u0002R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;", "sharedContext", "Landroid/opengl/EGLContext;", "(Landroid/opengl/EGLContext;)V", "refCountDelegate", "Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;", "rootEglCore", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;", "rootEglCoreLock", "", "createEglCore", "onEglCoreReleased", "", "release", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultEglCoreFactory implements EglCoreFactory {
    private RefCountDelegate refCountDelegate;
    private EglCore rootEglCore;
    private Object rootEglCoreLock;
    private EGLContext sharedContext;

    /* JADX WARN: Multi-variable type inference failed */
    public DefaultEglCoreFactory() {
        this(null, 1, 0 == true ? 1 : 0);
    }

    public DefaultEglCoreFactory(EGLContext sharedContext) {
        Intrinsics.checkParameterIsNotNull(sharedContext, "sharedContext");
        this.sharedContext = sharedContext;
        this.rootEglCoreLock = new Object();
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DefaultEglCoreFactory(EGLContext eGLContext, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(eGLContext);
        if ((i & 1) != 0) {
            eGLContext = EGL14.EGL_NO_CONTEXT;
            Intrinsics.checkExpressionValueIsNotNull(eGLContext, "EGL14.EGL_NO_CONTEXT");
        }
    }

    @Override
    public EglCore createEglCore() {
        DefaultEglCore defaultEglCore;
        synchronized (this.rootEglCoreLock) {
            if (this.rootEglCore == null && Intrinsics.areEqual(this.sharedContext, EGL14.EGL_NO_CONTEXT)) {
                this.refCountDelegate = new RefCountDelegate(new Runnable() {
                    @Override
                    public final void run() {
                        DefaultEglCoreFactory.this.release();
                    }
                });
                DefaultEglCore defaultEglCore2 = new DefaultEglCore(null, null, 3, null);
                EGLContext eglContext = defaultEglCore2.getEglContext();
                Intrinsics.checkExpressionValueIsNotNull(eglContext, "it.eglContext");
                this.sharedContext = eglContext;
                this.rootEglCore = defaultEglCore2;
            } else {
                RefCountDelegate refCountDelegate = this.refCountDelegate;
                if (refCountDelegate != null) {
                    refCountDelegate.retain();
                }
            }
            defaultEglCore = new DefaultEglCore(new Runnable() {
                @Override
                public final void run() {
                    DefaultEglCoreFactory.this.onEglCoreReleased();
                }
            }, this.sharedContext);
        }
        return defaultEglCore;
    }

    public final void onEglCoreReleased() {
        RefCountDelegate refCountDelegate = this.refCountDelegate;
        if (refCountDelegate != null) {
            refCountDelegate.release();
        }
    }

    public final void release() {
        synchronized (this.rootEglCoreLock) {
            EglCore eglCore = this.rootEglCore;
            if (eglCore != null) {
                if (eglCore != null) {
                    eglCore.release();
                }
                this.rootEglCore = null;
                EGLContext eGLContext = EGL14.EGL_NO_CONTEXT;
                Intrinsics.checkExpressionValueIsNotNull(eGLContext, "EGL14.EGL_NO_CONTEXT");
                this.sharedContext = eGLContext;
                this.refCountDelegate = null;
            }
            Unit unit = Unit.INSTANCE;
        }
    }
}
