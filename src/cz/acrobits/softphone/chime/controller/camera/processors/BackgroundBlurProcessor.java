package cz.acrobits.softphone.chime.controller.camera.processors;

import android.content.Context;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.softphone.chime.controller.camera.appliers.BlurMaskApplier;
import cz.acrobits.softphone.chime.controller.camera.appliers.RenderScriptMaskApplier;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0005\u001a\u00020\u0006H\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundBlurProcessor;", "Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;", "()V", "LOG", "Lcz/acrobits/ali/Log;", "createApplier", "Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class BackgroundBlurProcessor extends RenderScriptSegmenterProcessor {
    private final Log LOG = new Log(BackgroundBlurProcessor.class);

    @Override
    protected RenderScriptMaskApplier createApplier() {
        Context context = AndroidUtil.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "getContext()");
        return new BlurMaskApplier(context, getFrameSize(), 0.0f, 0.0f, 0.0f, 28, null);
    }
}
