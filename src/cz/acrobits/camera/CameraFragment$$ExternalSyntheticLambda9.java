package cz.acrobits.camera;

import android.view.View;

public final class CameraFragment$$ExternalSyntheticLambda9 implements View.OnLongClickListener {
    public final CameraFragment f$0;

    public CameraFragment$$ExternalSyntheticLambda9(CameraFragment cameraFragment) {
        this.f$0 = cameraFragment;
    }

    @Override
    public final boolean onLongClick(View view) {
        boolean onCaptureLongClick;
        onCaptureLongClick = this.f$0.onCaptureLongClick(view);
        return onCaptureLongClick;
    }
}
