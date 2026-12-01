package cz.acrobits.softphone.call.util;

import android.graphics.drawable.Drawable;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.load.engine.DiskCacheStrategy;
import com.bumptech.glide.request.target.CustomTarget;
import com.bumptech.glide.request.transition.Transition;
import cz.acrobits.actionbutton.ActionButtonItem;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.softphone.call.widget.CallControlButton;
import java.io.File;

public class ActionButtonStyler {
    private final int mButtonSize = AndroidUtil.getDimension(R.dimen.call_action_item_height);
    private final ImageLoader mImageLoader;

    public ActionButtonStyler(ImageLoader imageLoader) {
        this.mImageLoader = imageLoader;
    }

    public void apply(CallControlButton callControlButton, ActionButtonItem actionButtonItem) {
        File drawableFile = actionButtonItem.getDrawableFile();
        if (drawableFile != null) {
            loadIcon(callControlButton, drawableFile);
        }
        callControlButton.setActionTitle(actionButtonItem.getDisplayName());
    }

    private void loadIcon(final CallControlButton callControlButton, File file) {
        this.mImageLoader.load(file).override(this.mButtonSize).diskCacheStrategy(DiskCacheStrategy.NONE).centerCrop().into((RequestBuilder) new CustomTarget<Drawable>() {
            @Override
            public void onLoadCleared(Drawable drawable) {
            }

            @Override
            public void onResourceReady(Object obj, Transition transition) {
                onResourceReady((Drawable) obj, (Transition<? super Drawable>) transition);
            }

            public void onResourceReady(Drawable drawable, Transition<? super Drawable> transition) {
                callControlButton.setActionDrawable(drawable);
            }

            @Override
            public void onLoadFailed(Drawable drawable) {
                callControlButton.setActionDrawable(AndroidUtil.getDrawable(R.drawable.ic_dtmf_commands));
            }
        });
    }
}
