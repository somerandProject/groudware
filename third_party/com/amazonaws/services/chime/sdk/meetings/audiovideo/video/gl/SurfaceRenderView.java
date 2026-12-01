package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl;

import android.content.Context;
import android.graphics.Point;
import android.util.AttributeSet;
import android.view.Surface;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import android.view.View;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoRotation;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoScalingType;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.VideoLayoutMeasure;
import com.amazonaws.services.chime.sdk.meetings.internal.video.gl.DefaultEglRenderer;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.ConsoleLogger;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import java.util.HashMap;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.PropertyReference1Impl;
import kotlin.jvm.internal.Reflection;
import kotlin.reflect.KProperty;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0007\b\u0016\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B%\b\u0007\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\u0010\u00101\u001a\u0002022\u0006\u00103\u001a\u000204H\u0016J0\u00105\u001a\u0002022\u0006\u00106\u001a\u00020\u00102\u0006\u00107\u001a\u00020\t2\u0006\u00108\u001a\u00020\t2\u0006\u00109\u001a\u00020\t2\u0006\u0010:\u001a\u00020\tH\u0014J\u0018\u0010;\u001a\u0002022\u0006\u0010<\u001a\u00020\t2\u0006\u0010=\u001a\u00020\tH\u0014J\u0010\u0010>\u001a\u0002022\u0006\u0010?\u001a\u00020@H\u0016J\b\u0010A\u001a\u000202H\u0016J(\u0010B\u001a\u0002022\u0006\u0010C\u001a\u00020D2\u0006\u0010E\u001a\u00020\t2\u0006\u0010F\u001a\u00020\t2\u0006\u0010G\u001a\u00020\tH\u0016J\u0010\u0010H\u001a\u0002022\u0006\u0010C\u001a\u00020DH\u0016J\u0010\u0010I\u001a\u0002022\u0006\u0010C\u001a\u00020DH\u0016J\b\u0010J\u001a\u000202H\u0002R\u000e\u0010\u000b\u001a\u00020\fX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R$\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u000f\u001a\u00020\u0010@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0012\u0010\u0013\"\u0004\b\u0014\u0010\u0015R\u001a\u0010\u0016\u001a\u00020\u0017X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0018\u0010\u0019\"\u0004\b\u001a\u0010\u001bR$\u0010\u001c\u001a\u00020\u00102\u0006\u0010\u000f\u001a\u00020\u0010@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001d\u0010\u0013\"\u0004\b\u001e\u0010\u0015R\u001b\u0010\u001f\u001a\u00020 8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b#\u0010$\u001a\u0004\b!\u0010\"R\u000e\u0010%\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010&\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R$\u0010(\u001a\u00020'2\u0006\u0010\u000f\u001a\u00020'@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b)\u0010*\"\u0004\b+\u0010,R\u000e\u0010-\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010.\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010/\u001a\u000200X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006K"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;", "Landroid/view/SurfaceView;", "Landroid/view/SurfaceHolder$Callback;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "TAG", "", "frameRotation", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;", "value", "", "hardwareScaling", "getHardwareScaling", "()Z", "setHardwareScaling", "(Z)V", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "getLogger", "()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "setLogger", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V", "mirror", "getMirror", "setMirror", "renderer", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;", "getRenderer", "()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;", "renderer$delegate", "Lkotlin/Lazy;", "rotatedFrameHeight", "rotatedFrameWidth", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;", "scalingType", "getScalingType", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;", "setScalingType", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V", "surfaceHeight", "surfaceWidth", "videoLayoutMeasure", "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;", "init", "", "eglCoreFactory", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;", "onLayout", "changed", "left", "top", "right", "bottom", "onMeasure", "widthSpec", "heightSpec", "onVideoFrameReceived", "frame", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "release", "surfaceChanged", "holder", "Landroid/view/SurfaceHolder;", "format", "width", "height", "surfaceCreated", "surfaceDestroyed", "updateSurfaceSize", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public class SurfaceRenderView extends SurfaceView implements SurfaceHolder.Callback, EglVideoRenderView {
    static final KProperty[] $$delegatedProperties = {Reflection.property1(new PropertyReference1Impl(Reflection.getOrCreateKotlinClass(SurfaceRenderView.class), "renderer", "getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;"))};
    private final String TAG;
    private HashMap _$_findViewCache;
    private VideoRotation frameRotation;
    private boolean hardwareScaling;
    private Logger logger;
    private boolean mirror;

    private final Lazy renderer;
    private int rotatedFrameHeight;
    private int rotatedFrameWidth;
    private VideoScalingType scalingType;
    private int surfaceHeight;
    private int surfaceWidth;
    private final VideoLayoutMeasure videoLayoutMeasure;

    public SurfaceRenderView(Context context) {
        this(context, null, 0, 6, null);
    }

    public SurfaceRenderView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
    }

    private final DefaultEglRenderer getRenderer() {
        Lazy lazy = this.renderer;
        KProperty kProperty = $$delegatedProperties[0];
        return (DefaultEglRenderer) lazy.getValue();
    }

    public void _$_clearFindViewByIdCache() {
        HashMap hashMap = this._$_findViewCache;
        if (hashMap != null) {
            hashMap.clear();
        }
    }

    public View _$_findCachedViewById(int i) {
        if (this._$_findViewCache == null) {
            this._$_findViewCache = new HashMap();
        }
        View view = (View) this._$_findViewCache.get(Integer.valueOf(i));
        if (view != null) {
            return view;
        }
        View findViewById = findViewById(i);
        this._$_findViewCache.put(Integer.valueOf(i), findViewById);
        return findViewById;
    }

    @Override
    public void surfaceChanged(SurfaceHolder holder, int format, int width, int height) {
        Intrinsics.checkParameterIsNotNull(holder, "holder");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public SurfaceRenderView(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, attributeSet, (i2 & 4) != 0 ? 0 : i);
        if ((i2 & 2) != 0) {
            attributeSet = null;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public SurfaceRenderView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkParameterIsNotNull(context, "context");
        this.frameRotation = VideoRotation.Rotation0;
        this.videoLayoutMeasure = new VideoLayoutMeasure();
        this.renderer = LazyKt.lazy(new Function0<DefaultEglRenderer>() {
            {
                super(0);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final DefaultEglRenderer invoke() {
                return new DefaultEglRenderer(SurfaceRenderView.this.getLogger());
            }
        });
        this.scalingType = VideoScalingType.AspectFill;
        this.logger = new ConsoleLogger(null, 1, 0 == true ? 1 : 0);
        this.TAG = "SurfaceRenderView";
        SurfaceHolder holder = getHolder();
        if (holder != null) {
            holder.addCallback(this);
        }
    }

    public final boolean getMirror() {
        return this.mirror;
    }

    public final void setMirror(boolean z) {
        this.logger.debug(this.TAG, "Setting mirror from " + this.mirror + " to " + z);
        getRenderer().setMirror(z);
        this.mirror = z;
    }

    public final VideoScalingType getScalingType() {
        return this.scalingType;
    }

    public final void setScalingType(VideoScalingType value) {
        Intrinsics.checkParameterIsNotNull(value, "value");
        this.logger.debug(this.TAG, "Setting scaling type from " + this.scalingType + " to " + value);
        this.videoLayoutMeasure.setScalingType(value);
        this.scalingType = value;
    }

    public final boolean getHardwareScaling() {
        return this.hardwareScaling;
    }

    public final void setHardwareScaling(boolean z) {
        this.logger.debug(this.TAG, "Setting hardware scaling from " + this.hardwareScaling + " to " + z);
        this.hardwareScaling = z;
    }

    public final Logger getLogger() {
        return this.logger;
    }

    public final void setLogger(Logger logger) {
        Intrinsics.checkParameterIsNotNull(logger, "<set-?>");
        this.logger = logger;
    }

    @Override
    public void init(EglCoreFactory eglCoreFactory) {
        Intrinsics.checkParameterIsNotNull(eglCoreFactory, "eglCoreFactory");
        this.rotatedFrameWidth = 0;
        this.rotatedFrameHeight = 0;
        this.logger.info(this.TAG, "Initializing render view");
        getRenderer().init(eglCoreFactory);
    }

    @Override
    public void release() {
        this.logger.info(this.TAG, "Releasing render view");
        getRenderer().release();
    }

    @Override
    public void surfaceDestroyed(SurfaceHolder holder) {
        Intrinsics.checkParameterIsNotNull(holder, "holder");
        this.logger.info(this.TAG, "Surface destroyed, releasing EGL surface");
        getRenderer().releaseEglSurface();
    }

    @Override
    public void surfaceCreated(SurfaceHolder holder) {
        Intrinsics.checkParameterIsNotNull(holder, "holder");
        updateSurfaceSize();
        this.logger.info(this.TAG, "Surface created, creating EGL surface with resource");
        DefaultEglRenderer renderer = getRenderer();
        Surface surface = holder.getSurface();
        Intrinsics.checkExpressionValueIsNotNull(surface, "holder.surface");
        renderer.createEglSurface(surface);
    }

    @Override
    protected void onMeasure(int widthSpec, int heightSpec) {
        Point measure = this.videoLayoutMeasure.measure(widthSpec, heightSpec, this.rotatedFrameWidth, this.rotatedFrameHeight);
        this.logger.debug(this.TAG, "Setting measured dimensions " + measure.x + 'x' + measure.y);
        setMeasuredDimension(measure.x, measure.y);
    }

    @Override
    protected void onLayout(boolean changed, int left, int top, int right, int bottom) {
        getRenderer().setAspectRatio((right - left) / (bottom - top));
        updateSurfaceSize();
    }

    @Override
    public void onVideoFrameReceived(VideoFrame frame) {
        Intrinsics.checkParameterIsNotNull(frame, "frame");
        if (this.rotatedFrameWidth != frame.getRotatedWidth() || this.rotatedFrameHeight != frame.getRotatedHeight() || this.frameRotation != frame.getRotation()) {
            this.rotatedFrameWidth = frame.getRotatedWidth();
            this.rotatedFrameHeight = frame.getRotatedHeight();
            this.frameRotation = frame.getRotation();
            this.logger.info(this.TAG, "Video frame rotated size changed to " + this.rotatedFrameWidth + 'x' + this.rotatedFrameHeight + " with rotation " + this.frameRotation);
            BuildersKt__Builders_commonKt.launch$default(CoroutineScopeKt.CoroutineScope(Dispatchers.getMain()), null, null, new SurfaceRenderView$onVideoFrameReceived$1(this, null), 3, null);
        }
        getRenderer().onVideoFrameReceived(frame);
    }

    public final void updateSurfaceSize() {
        if (this.hardwareScaling && this.rotatedFrameWidth != 0 && this.rotatedFrameHeight != 0 && getWidth() != 0 && getHeight() != 0) {
            float width = getWidth() / getHeight();
            int i = this.rotatedFrameWidth;
            int i2 = this.rotatedFrameHeight;
            if (i / i2 > width) {
                i = (int) (i2 * width);
            } else {
                i2 = (int) (i / width);
            }
            int min = Math.min(getWidth(), i);
            int min2 = Math.min(getHeight(), i2);
            this.logger.info(this.TAG, "Updating surface size frame size: " + this.rotatedFrameWidth + 'x' + this.rotatedFrameHeight + ", requested surface size: " + min + 'x' + min2 + ", old surface size: " + this.surfaceWidth + 'x' + this.surfaceHeight);
            if (min == this.surfaceWidth && min2 == this.surfaceHeight) {
                return;
            }
            this.surfaceWidth = min;
            this.surfaceHeight = min2;
            getHolder().setFixedSize(min, min2);
            return;
        }
        this.surfaceHeight = 0;
        this.surfaceWidth = 0;
        SurfaceHolder holder = getHolder();
        if (holder != null) {
            holder.setSizeFromLayout();
        }
    }
}
