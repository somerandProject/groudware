package cz.acrobits.libsoftphone.video;

import android.content.Context;
import android.util.AttributeSet;
import cz.acrobits.ali.JNI;
import org.webrtc.RendererCommon;
import org.webrtc.SurfaceViewRenderer;

@JNI
public class IncomingVideoCallView extends SurfaceViewRenderer {
    public IncomingVideoCallView(Context context) {
        super(context);
    }

    public IncomingVideoCallView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initScalerParams() {
        setScalingType(RendererCommon.ScalingType.SCALE_ASPECT_FIT);
        setEnableHardwareScaler(true);
    }
}
