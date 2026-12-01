package cz.acrobits.softphone.chime.controller.camera.appliers;

import android.content.Context;
import android.graphics.Bitmap;
import android.renderscript.Allocation;
import android.util.Size;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0007\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001B1\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t\u0012\b\b\u0002\u0010\n\u001a\u00020\t¢\u0006\u0002\u0010\u000bJ \u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\r2\u0006\u0010\u0013\u001a\u00020\r2\u0006\u0010\u0014\u001a\u00020\rH\u0016J\b\u0010\u0015\u001a\u00020\u0011H\u0016R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;", "Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;", "context", "Landroid/content/Context;", "feedSize", "Landroid/util/Size;", "backgroundBitmap", "Landroid/graphics/Bitmap;", "lowConfidenceBound", "", "highConfidenceBound", "(Landroid/content/Context;Landroid/util/Size;Landroid/graphics/Bitmap;FF)V", "backgroundAllocation", "Landroid/renderscript/Allocation;", "maskApplierScript", "Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;", "applyMask", "", "rgbImage", "mask", "output", "onDestroy", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class BackgroundImageMaskApplier extends RenderScriptMaskApplier {
    private final Allocation backgroundAllocation;
    private final ScriptC_background_masker maskApplierScript;

    public BackgroundImageMaskApplier(Context context, Size size, Bitmap bitmap, float f, float f2, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, size, bitmap, (i & 8) != 0 ? 0.3f : f, (i & 16) != 0 ? 0.7f : f2);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BackgroundImageMaskApplier(Context context, Size feedSize, Bitmap backgroundBitmap, float f, float f2) {
        super(context, feedSize);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(feedSize, "feedSize");
        Intrinsics.checkNotNullParameter(backgroundBitmap, "backgroundBitmap");
        ScriptC_background_masker scriptC_background_masker = new ScriptC_background_masker(getRs());
        scriptC_background_masker.set_lowConfidenceBound(f);
        scriptC_background_masker.set_highConfidenceBound(f2);
        this.maskApplierScript = scriptC_background_masker;
        Allocation createFromBitmap = Allocation.createFromBitmap(getRs(), backgroundBitmap);
        Intrinsics.checkNotNullExpressionValue(createFromBitmap, "createFromBitmap(rs, backgroundBitmap)");
        this.backgroundAllocation = createFromBitmap;
    }

    @Override
    public void applyMask(Allocation rgbImage, Allocation mask, Allocation output) {
        Intrinsics.checkNotNullParameter(rgbImage, "rgbImage");
        Intrinsics.checkNotNullParameter(mask, "mask");
        Intrinsics.checkNotNullParameter(output, "output");
        this.maskApplierScript.forEach_maskBackground(rgbImage, this.backgroundAllocation, mask, output);
    }

    @Override
    public void onDestroy() {
        this.backgroundAllocation.destroy();
        this.maskApplierScript.destroy();
    }
}
