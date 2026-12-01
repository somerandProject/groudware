package cz.acrobits.softphone.app;

import android.R;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Bundle;
import android.util.Pair;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.fragment.app.FragmentActivity;
import com.bumptech.glide.Glide;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.load.engine.DiskCacheStrategy;
import com.bumptech.glide.request.target.CustomTarget;
import com.bumptech.glide.request.transition.Transition;
import cz.acrobits.app.Activity;
import cz.acrobits.softphone.media.MediaRequestContract;
import cz.acrobits.softphone.message.data.GalleryItem;
import cz.acrobits.util.Dialog;
import j$.util.Collection;
import j$.util.function.Consumer;
import j$.util.function.Function;
import java.util.ArrayList;
import java.util.List;

public abstract class AvatarManipActivity extends Activity {
    private ActivityResultLauncher<MediaRequestContract.Params> mMediaLauncher;
    protected Bitmap mPhoto;

    protected abstract void onCreateAvatarCancelled();

    protected abstract void onCreateAvatarSuccess();

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mMediaLauncher = registerForActivityResult(new MediaRequestContract(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                AvatarManipActivity.this.onMediaResult((List) obj);
            }
        });
    }

    protected void setPhoto(Bitmap bitmap) {
        this.mPhoto = bitmap;
    }

    protected boolean hasPhoto() {
        Bitmap bitmap = this.mPhoto;
        return (bitmap == null || bitmap.isRecycled()) ? false : true;
    }

    protected void createAvatarFromGallery() {
        this.mMediaLauncher.launch(new MediaRequestContract.Params.Gallery("", true, true, false, true));
    }

    protected void createAvatarFromCamera() {
        this.mMediaLauncher.launch(new MediaRequestContract.Params.Camera(true, false, true));
    }

    protected void createAvatarPhoto() {
        Dialog.showAlertDialog(this, R.layout.simple_spinner_dropdown_item, getAvatarPhotoCallbacks());
    }

    protected List<Pair<String, Runnable>> getAvatarPhotoCallbacks() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair(getString(cz.acrobits.gui.softphone.R.string.lbl_camera), new Runnable() {
            @Override
            public final void run() {
                AvatarManipActivity.this.createAvatarFromCamera();
            }
        }));
        arrayList.add(new Pair(getString(cz.acrobits.gui.softphone.R.string.gallery), new Runnable() {
            @Override
            public final void run() {
                AvatarManipActivity.this.createAvatarFromGallery();
            }
        }));
        return arrayList;
    }

    protected void createAvatarPhoto(Uri uri) {
        Glide.with((FragmentActivity) this).asBitmap().load(uri).diskCacheStrategy(DiskCacheStrategy.NONE).into((RequestBuilder) new CustomTarget<Bitmap>() {
            @Override
            public void onResourceReady(Object obj, Transition transition) {
                onResourceReady((Bitmap) obj, (Transition<? super Bitmap>) transition);
            }

            public void onResourceReady(Bitmap bitmap, Transition<? super Bitmap> transition) {
                AvatarManipActivity.this.setPhoto(bitmap);
                AvatarManipActivity.this.onCreateAvatarSuccess();
            }

            @Override
            public void onLoadCleared(Drawable drawable) {
                AvatarManipActivity.this.onCreateAvatarCancelled();
            }

            @Override
            public void onLoadFailed(Drawable drawable) {
                super.onLoadFailed(drawable);
                AvatarManipActivity.this.onCreateAvatarCancelled();
            }
        });
    }

    public void onMediaResult(List<? extends GalleryItem> list) {
        if (list.isEmpty()) {
            onCreateAvatarCancelled();
        } else {
            Collection.EL.stream(list).findFirst().map(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return ((GalleryItem) obj).getUri();
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }).ifPresent(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    AvatarManipActivity.this.createAvatarPhoto((Uri) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }
    }
}
