package cz.acrobits.softphone.media.crop;

import android.graphics.Bitmap;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.lifecycle.Observer;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.load.engine.DiskCacheStrategy;
import com.bumptech.glide.request.target.CustomTarget;
import com.bumptech.glide.request.transition.Transition;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Fragment;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.filestorage.FileStorage;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.softphone.media.MediaProvider;
import cz.acrobits.softphone.media.MediaProviderInterface;
import cz.acrobits.softphone.message.data.GalleryItem;
import cz.acrobits.softphone.util.MediaUtils;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.systemUIcontroller.SystemUIControlDelegate;
import cz.acrobits.util.systemUIcontroller.SystemUIControlFragment;
import cz.acrobits.util.systemUIcontroller.SystemUIController;

public class CropFragment extends Fragment implements MediaProvider, SystemUIControlFragment {
    public static final String ARG_URI = "mediaUri";
    private static final Log LOG = new Log(CropFragment.class);
    private View mAcceptView;
    private ImageLoader mImageLoader;
    private View mLoadingView;
    private MediaType mMediaType;
    private Uri mMediaUri;
    private CropImageView mCropImageView = null;
    private final boolean mShortFlow = false;

    @Override
    public MediaProviderInterface getInterface() {
        return MediaProvider.CC.$default$getInterface(this);
    }

    @Override
    public SystemUIController getSystemUIController() {
        SystemUIController systemUIController;
        systemUIController = ((SystemUIControlDelegate) requireActivity()).getSystemUIController();
        return systemUIController;
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        if (getArguments() == null || getArguments().getString("mediaUri") == null) {
            throw new IllegalArgumentException("Invalid usage of CropFragment. ARG_URI argument needed!");
        }
        Uri parse = Uri.parse(getArguments().getString("mediaUri"));
        this.mMediaUri = parse;
        this.mMediaType = MediaType.fromMimeType(MediaUtils.getMimeType(parse));
        View inflate = layoutInflater.inflate(R.layout.fragment_crop, viewGroup, false);
        this.mCropImageView = (CropImageView) inflate.findViewById(R.id.cropView);
        this.mLoadingView = inflate.findViewById(R.id.loading);
        this.mAcceptView = inflate.findViewById(R.id.crop_image_ok);
        inflate.findViewById(R.id.crop_reset).setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CropFragment.this.m1059xf4e1099e(view);
            }
        });
        inflate.findViewById(R.id.crop_rotate_left).setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CropFragment.this.m1060x6a5b2fdf(view);
            }
        });
        inflate.findViewById(R.id.crop_rotate_right).setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CropFragment.this.m1061xdfd55620(view);
            }
        });
        inflate.findViewById(R.id.crop_image_ok).setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CropFragment.this.m1062x554f7c61(view);
            }
        });
        inflate.findViewById(R.id.crop_image_cancel).setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CropFragment.this.m1063xcac9a2a2(view);
            }
        });
        return inflate;
    }

    public void m1059xf4e1099e(View view) {
        this.mCropImageView.reset();
    }

    public void m1060x6a5b2fdf(View view) {
        this.mCropImageView.rotate(-90);
    }

    public void m1061xdfd55620(View view) {
        this.mCropImageView.rotate(90);
    }

    public void m1062x554f7c61(View view) {
        accept();
    }

    public void m1063xcac9a2a2(View view) {
        cancel();
    }

    @Override
    public void onViewCreated(final View view, Bundle bundle) {
        super.onViewCreated(view, bundle);
        getSystemUIController().hideSystemBars(getViewLifecycleOwner()).observe(getViewLifecycleOwner(), new Observer() {
            @Override
            public final void onChanged(Object obj) {
                view.findViewById(R.id.crop_layout).setPadding(0, 0, 0, ((SystemUIController.SystemBarsInsets) obj).insetBottom);
            }
        });
        this.mImageLoader = ImageLoader.CC.create(requireContext());
        startLoadBitmap(this.mMediaUri);
    }

    private void accept() {
        Bitmap result = this.mCropImageView.getResult();
        if (result == null) {
            cancel();
            return;
        }
        String generateFileName = MediaUtils.generateFileName(this.mMediaType);
        String mimeType = MediaUtils.getMimeType(this.mMediaUri);
        FileStorage fileStorageManager = FileStorageManager.getInstance();
        Uri save = fileStorageManager.save(result, generateFileName, 1);
        if (save == null) {
            LOG.warning("Failed to save crop sample to app shared storage, saving to cache.");
            save = fileStorageManager.saveToCache(result, generateFileName);
        }
        if (save != null) {
            getInterface().onProvideMedia(new GalleryItem[]{new GalleryItem(save, mimeType)});
        } else {
            ToastUtil.shortToast(R.string.cannot_save_image);
            getInterface().onDiscard();
        }
    }

    public void cancel() {
        getInterface().onDiscard();
    }

    public void doneLoadBitmap(Bitmap bitmap, RectF rectF, int i) {
        this.mLoadingView.setVisibility(8);
        if (bitmap != null && bitmap.getWidth() != 0 && bitmap.getHeight() != 0) {
            this.mCropImageView.initialize(bitmap, i);
            this.mAcceptView.setEnabled(true);
        } else {
            ToastUtil.shortToast(R.string.cannot_load_image);
            cancel();
        }
    }

    private void startLoadBitmap(Uri uri) {
        if (uri != null) {
            final int i = 0;
            this.mAcceptView.setEnabled(false);
            this.mLoadingView.setVisibility(0);
            int screenHeight = AndroidUtil.getScreenHeight();
            final Rect rect = new Rect();
            this.mImageLoader.asBitmap().load(uri).override(screenHeight).centerCrop().diskCacheStrategy(DiskCacheStrategy.NONE).into((RequestBuilder) new CustomTarget<Bitmap>() {
                @Override
                public void onLoadCleared(Drawable drawable) {
                }

                @Override
                public void onResourceReady(Object obj, Transition transition) {
                    onResourceReady((Bitmap) obj, (Transition<? super Bitmap>) transition);
                }

                public void onResourceReady(Bitmap bitmap, Transition<? super Bitmap> transition) {
                    CropFragment.this.doneLoadBitmap(bitmap, new RectF(rect), i);
                }

                @Override
                public void onLoadFailed(Drawable drawable) {
                    super.onLoadFailed(drawable);
                    ToastUtil.shortToast(R.string.cannot_load_image);
                    CropFragment.this.cancel();
                }
            });
            return;
        }
        ToastUtil.shortToast(R.string.cannot_load_image);
        cancel();
    }
}
