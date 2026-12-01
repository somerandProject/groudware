package cz.acrobits.softphone.chime.data;

import android.content.Context;
import android.graphics.SurfaceTexture;
import android.util.AttributeSet;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCoreFactory;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.TextureRenderView;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Set;
import java.util.concurrent.locks.ReentrantLock;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001:\u0001*B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\u0012\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\rJ\u0010\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0006\u0010\t\u001a\u00020\nJ0\u0010\u0018\u001a\u00020\u00152\u0006\u0010\u0019\u001a\u00020\n2\u0006\u0010\u001a\u001a\u00020\u00072\u0006\u0010\u001b\u001a\u00020\u00072\u0006\u0010\u001c\u001a\u00020\u00072\u0006\u0010\u001d\u001a\u00020\u0007H\u0014J \u0010\u001e\u001a\u00020\u00152\u0006\u0010\u001f\u001a\u00020 2\u0006\u0010!\u001a\u00020\u00072\u0006\u0010\"\u001a\u00020\u0007H\u0016J\u0010\u0010#\u001a\u00020\n2\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0010\u0010$\u001a\u00020\u00152\u0006\u0010%\u001a\u00020&H\u0017J\b\u0010'\u001a\u00020\u0015H\u0016J\u000e\u0010(\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\rJ\u0010\u0010)\u001a\u00020\u00152\u0006\u0010%\u001a\u00020&H\u0007R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006+"}, d2 = {"Lcz/acrobits/softphone/chime/data/VideoStreamView;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "isActive", "", "listeners", "", "Lcz/acrobits/softphone/chime/data/VideoStreamView$SurfaceTextureListener;", "lock", "Ljava/util/concurrent/locks/ReentrantLock;", "mainDispatcher", "Lkotlinx/coroutines/CoroutineScope;", "addOnSurfaceTextureListener", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "init", "", "eglCoreFactory", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;", "onLayout", "changed", "left", "top", "right", "bottom", "onSurfaceTextureAvailable", "surface", "Landroid/graphics/SurfaceTexture;", "width", "height", "onSurfaceTextureDestroyed", "onVideoFrameReceived", "frame", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "release", "removeOnSurfaceTextureListener", "showPlaceHolderFrame", "SurfaceTextureListener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class VideoStreamView extends TextureRenderView {
    private boolean isActive;
    private Set<SurfaceTextureListener> listeners;
    private volatile ReentrantLock lock;
    private final CoroutineScope mainDispatcher;

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u0018\u0010\b\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u001a\u0010\t\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007H&¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/chime/data/VideoStreamView$SurfaceTextureListener;", "", "onSurfaceTextureAvailable", "", "view", "Lcz/acrobits/softphone/chime/data/VideoStreamView;", "surface", "Landroid/graphics/SurfaceTexture;", "onSurfaceTextureDestroyed", "onSurfaceTextureLaidOut", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface SurfaceTextureListener {
        void onSurfaceTextureAvailable(VideoStreamView view, SurfaceTexture surface);

        void onSurfaceTextureDestroyed(VideoStreamView view, SurfaceTexture surface);

        void onSurfaceTextureLaidOut(VideoStreamView view, SurfaceTexture surface);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public VideoStreamView(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public VideoStreamView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public VideoStreamView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        this.lock = new ReentrantLock();
        this.listeners = new LinkedHashSet();
        this.mainDispatcher = CoroutineScopeKt.CoroutineScope(Dispatchers.getMain());
    }

    public VideoStreamView(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    @Override
    public void init(EglCoreFactory eglCoreFactory) {
        Intrinsics.checkNotNullParameter(eglCoreFactory, "eglCoreFactory");
        this.isActive = true;
        super.init(eglCoreFactory);
    }

    @Override
    public void release() {
        this.isActive = false;
        this.listeners.clear();
        super.release();
    }

    public final boolean getIsActive() {
        return this.isActive;
    }

    public final void showPlaceHolderFrame(VideoFrame frame) {
        Intrinsics.checkNotNullParameter(frame, "frame");
        frame.retain();
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new VideoStreamView$showPlaceHolderFrame$1(this, frame, null), 3, null);
    }

    @Override
    public void onVideoFrameReceived(VideoFrame frame) {
        Intrinsics.checkNotNullParameter(frame, "frame");
        if (this.lock.isLocked()) {
            return;
        }
        ReentrantLock reentrantLock = this.lock;
        reentrantLock.lock();
        try {
            try {
                super.onVideoFrameReceived(frame);
            } catch (Exception unused) {
            }
            Unit unit = Unit.INSTANCE;
        } finally {
            reentrantLock.unlock();
        }
    }

    public final boolean addOnSurfaceTextureListener(SurfaceTextureListener listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        return this.listeners.add(listener);
    }

    public final boolean removeOnSurfaceTextureListener(SurfaceTextureListener listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        return this.listeners.remove(listener);
    }

    @Override
    protected void onLayout(boolean changed, int left, int top, int right, int bottom) {
        super.onLayout(changed, left, top, right, bottom);
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            ((SurfaceTextureListener) it.next()).onSurfaceTextureLaidOut(this, getSurfaceTexture());
        }
    }

    @Override
    public void onSurfaceTextureAvailable(SurfaceTexture surface, int width, int height) {
        Intrinsics.checkNotNullParameter(surface, "surface");
        super.onSurfaceTextureAvailable(surface, width, height);
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            ((SurfaceTextureListener) it.next()).onSurfaceTextureAvailable(this, surface);
        }
    }

    @Override
    public boolean onSurfaceTextureDestroyed(SurfaceTexture surface) {
        Intrinsics.checkNotNullParameter(surface, "surface");
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            ((SurfaceTextureListener) it.next()).onSurfaceTextureDestroyed(this, surface);
        }
        return super.onSurfaceTextureDestroyed(surface);
    }
}
