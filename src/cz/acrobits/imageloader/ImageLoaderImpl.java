package cz.acrobits.imageloader;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Looper;
import android.text.TextUtils;
import android.util.Size;
import android.widget.ImageView;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.RequestManager;
import com.bumptech.glide.load.engine.DiskCacheStrategy;
import com.bumptech.glide.load.resource.gif.GifDrawable;
import com.bumptech.glide.request.BaseRequestOptions;
import com.bumptech.glide.request.RequestOptions;
import com.bumptech.glide.request.target.CustomTarget;
import com.bumptech.glide.request.transition.Transition;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.contact.Contact;
import cz.acrobits.contact.ContactFilterHelper;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.imageloader.transform.Transform;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.ContactId;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.graphics.drawable.AvatarDrawable;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.quickdial.QuickDialItem;
import cz.acrobits.softphone.quickdial.QuickDialUtil;
import cz.acrobits.softphone.util.MediaUtils;
import cz.acrobits.util.Units;
import java.io.File;

public class ImageLoaderImpl implements ImageLoader {
    static final boolean $assertionsDisabled = false;
    private static final Log LOG = new Log(ImageLoaderImpl.class);
    private final Context mContext;
    private final RequestManager mGlide;
    private final int notificationDimensions = Units.dp(40.0f);

    public ImageLoaderImpl(Context context, RequestManager requestManager) {
        this.mContext = context;
        this.mGlide = requestManager;
    }

    @Override
    public void loadEventStreamDrawables(EventStream eventStream, ImageLoader.DrawablesLoadListener drawablesLoadListener) {
        new EventStreamDrawableLoader(eventStream, this, drawablesLoadListener).load();
    }

    @Override
    public void loadStreamPartyAvatar(StreamParty streamParty, boolean z, Integer num, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        String resolveContactPriority = streamParty.resolveContactPriority(null);
        resolveContactPriority.hashCode();
        switch (resolveContactPriority) {
            case "smartContacts":
            case "contacts":
                loadContactAvatar(streamParty.contactId, z, num, bitmapLoadListener);
                break;
            case "qd":
                QuickDialItem item = QuickDialUtil.getStorage().getItem(streamParty.quickDialRecordId);
                if (item == null) {
                    bitmapLoadListener.onBitmapLoadFinished(null);
                    break;
                } else if (num != null) {
                    loadQuickDialAvatar(item, num.intValue(), bitmapLoadListener);
                    break;
                } else {
                    loadQuickDialAvatar(item, false, bitmapLoadListener);
                    break;
                }
            default:
                bitmapLoadListener.onBitmapLoadFinished(null);
                break;
        }
    }

    @Override
    public void loadStreamPartyAvatar(StreamParty streamParty, boolean z, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        String resolveContactPriority = streamParty.resolveContactPriority(null);
        resolveContactPriority.hashCode();
        switch (resolveContactPriority) {
            case "smartContacts":
            case "contacts":
                loadContactAvatar(streamParty.contactId, z, bitmapLoadListener);
                break;
            case "qd":
                loadQuickDialAvatar(streamParty.quickDialRecordId, z, bitmapLoadListener);
                break;
            default:
                bitmapLoadListener.onBitmapLoadFinished(null);
                break;
        }
    }

    @Override
    public void loadContactAvatar(ContactId contactId, boolean z, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        loadContactAvatar(contactId, z, (Integer) null, bitmapLoadListener);
    }

    @Override
    public void loadNotificationAvatar(StreamParty streamParty, boolean z, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        loadStreamPartyAvatar(streamParty, z, Integer.valueOf(this.notificationDimensions), bitmapLoadListener);
    }

    @Override
    public void loadContactAvatar(ContactId contactId, boolean z, Integer num, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        Json.Dict dict = (contactId == null || !ContactFilterHelper.isValidContactSource(contactId.source)) ? null : Instance.Contacts.get(contactId);
        if (dict != null) {
            loadContactAvatar(new Contact(dict), z, num, bitmapLoadListener);
        } else {
            bitmapLoadListener.onBitmapLoadFinished(null);
        }
    }

    @Override
    public void loadContactAvatar(Contact contact, boolean z, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        loadContactAvatar(contact, z, (Integer) null, bitmapLoadListener);
    }

    @Override
    public void loadContactAvatar(Contact contact, boolean z, Integer num, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        loadImage(FileStorageManager.getInstance().getUri(z ? contact.getLargePhotoPath() : contact.getPhotoPath()), num, bitmapLoadListener);
    }

    @Override
    public void loadQuickDialAvatar(String str, boolean z, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        loadQuickDialAvatar(QuickDialUtil.getStorage().getItem(str), z, bitmapLoadListener);
    }

    @Override
    public void loadQuickDialAvatar(QuickDialItem quickDialItem, boolean z, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        int dimension;
        if (z) {
            dimension = AndroidUtil.getScreenWidth();
        } else {
            dimension = (int) this.mContext.getResources().getDimension(R.dimen.dimen_qd_icon);
        }
        if (quickDialItem != null) {
            loadQuickDialAvatar(quickDialItem, dimension, bitmapLoadListener);
        } else {
            bitmapLoadListener.onBitmapLoadFinished(null);
        }
    }

    @Override
    public void loadQuickDialAvatar(QuickDialItem quickDialItem, int i, ImageLoader.BitmapLoadListener bitmapLoadListener) {
        if (TextUtils.isEmpty(quickDialItem.getFileId())) {
            bitmapLoadListener.onBitmapLoadFinished(null);
        } else {
            loadImage(FileStorageManager.getInstance().getUri(SoftphoneGuiContext.instance().pathFromId(quickDialItem.getFileId(), quickDialItem.getFileExt())), Integer.valueOf(i), bitmapLoadListener);
        }
    }

    @Override
    public void loadImage(final Uri uri, Integer num, final ImageLoader.BitmapLoadListener bitmapLoadListener) {
        if (uri == null) {
            bitmapLoadListener.onBitmapLoadFinished(null);
            return;
        }
        RequestBuilder diskCacheStrategy = this.mGlide.asBitmap().load(uri).diskCacheStrategy(DiskCacheStrategy.NONE);
        if (num != null) {
            diskCacheStrategy = (RequestBuilder) diskCacheStrategy.override(num.intValue());
        }
        diskCacheStrategy.into((RequestBuilder) new CustomTarget<Bitmap>() {
            @Override
            public void onLoadCleared(Drawable drawable) {
            }

            @Override
            public void onResourceReady(Object obj, Transition transition) {
                onResourceReady((Bitmap) obj, (Transition<? super Bitmap>) transition);
            }

            public void onResourceReady(Bitmap bitmap, Transition<? super Bitmap> transition) {
                bitmapLoadListener.onBitmapLoadFinished(bitmap);
            }

            @Override
            public void onLoadFailed(Drawable drawable) {
                ImageLoaderImpl.LOG.debug("Failed to load image : " + uri);
                bitmapLoadListener.onBitmapLoadFinished(null);
            }
        });
    }

    @Override
    public Bitmap loadImageInWorker(Uri uri, Size size) {
        if (Thread.currentThread() == Looper.getMainLooper().getThread()) {
            return null;
        }
        try {
            return this.mGlide.asBitmap().load(uri).submit(size.getWidth(), size.getHeight()).get();
        } catch (Exception unused) {
            LOG.debug("Failed to load image : " + uri);
            return null;
        }
    }

    @Override
    public void loadPreview(File file, Drawable drawable, ImageView imageView, Size size, Transform<Bitmap> transform, ImageLoader.ImageViewLoadListener imageViewLoadListener) {
        loadPreviewInternal(file, drawable, imageView, size, transform, imageViewLoadListener);
    }

    @Override
    public void loadPreview(Uri uri, Drawable drawable, ImageView imageView, Size size, Transform<Bitmap> transform, ImageLoader.ImageViewLoadListener imageViewLoadListener) {
        loadPreviewInternal(uri, drawable, imageView, size, transform, imageViewLoadListener);
    }

    private void loadPreviewInternal(final Object obj, Drawable drawable, final ImageView imageView, Size size, Transform<Bitmap> transform, final ImageLoader.ImageViewLoadListener imageViewLoadListener) {
        boolean endsWith;
        String mimeType;
        this.mGlide.clear(imageView);
        if (drawable != null) {
            if (transform != null) {
                drawable = ImageUtil.applyTransform(drawable, transform);
            }
            imageView.setImageDrawable(drawable);
        }
        boolean z = obj instanceof File;
        if (!z && !(obj instanceof Uri)) {
            LOG.debug("Can't load preview for resource  : " + obj);
            imageViewLoadListener.onImageViewLoadFinished(imageView, false);
            return;
        }
        if (z) {
            endsWith = ((File) obj).getName().endsWith(".gif");
        } else {
            endsWith = FileUtil.getFileNameFromUri(this.mContext, (Uri) obj).endsWith(".gif");
        }
        if (z) {
            mimeType = MediaUtils.getMimeType((File) obj);
        } else {
            mimeType = MediaUtils.getMimeType((Uri) obj);
        }
        final boolean z2 = MediaType.fromMimeType(mimeType) == MediaType.VIDEO;
        RequestOptions diskCacheStrategy = new RequestOptions().diskCacheStrategy(DiskCacheStrategy.ALL);
        if (transform != null) {
            diskCacheStrategy = diskCacheStrategy.transform(transform.getArray());
        }
        if (size != null) {
            diskCacheStrategy = diskCacheStrategy.override(size.getWidth(), size.getHeight());
        }
        if (endsWith) {
            this.mGlide.asGif().apply((BaseRequestOptions<?>) diskCacheStrategy).load(obj).into((RequestBuilder<GifDrawable>) new CustomTarget<GifDrawable>() {
                @Override
                public void onLoadCleared(Drawable drawable2) {
                }

                @Override
                public void onResourceReady(Object obj2, Transition transition) {
                    onResourceReady((GifDrawable) obj2, (Transition<? super GifDrawable>) transition);
                }

                public void onResourceReady(GifDrawable gifDrawable, Transition<? super GifDrawable> transition) {
                    ImageLoaderImpl.this.mGlide.clear(imageView);
                    gifDrawable.stop();
                    imageView.setImageDrawable(gifDrawable);
                    gifDrawable.start();
                    imageViewLoadListener.onImageViewLoadFinished(imageView, true);
                }

                @Override
                public void onLoadFailed(Drawable drawable2) {
                    ImageLoaderImpl.LOG.debug("Failed to load preview for resource  : " + obj);
                    imageViewLoadListener.onImageViewLoadFinished(imageView, false);
                }
            });
        } else {
            this.mGlide.asBitmap().apply((BaseRequestOptions<?>) diskCacheStrategy).load(obj).into((RequestBuilder<Bitmap>) new CustomTarget<Bitmap>() {
                @Override
                public void onLoadCleared(Drawable drawable2) {
                }

                @Override
                public void onResourceReady(Object obj2, Transition transition) {
                    onResourceReady((Bitmap) obj2, (Transition<? super Bitmap>) transition);
                }

                public void onResourceReady(Bitmap bitmap, Transition<? super Bitmap> transition) {
                    ImageLoaderImpl.this.mGlide.clear(imageView);
                    if (z2) {
                        imageView.setImageDrawable(new BitmapDrawable(ImageLoaderImpl.this.mContext.getResources(), DrawableUtil.mergeOverlayImage(bitmap, DrawableUtil.getCircleCropBitmap(DrawableUtil.getColorBitmap(ImageLoaderImpl.this.mContext.getResources().getColor(R.color.play_video_btn_bg_color, null), (int) (r9.getWidth() * 1.1f))), AvatarDrawable.drawableToBitmap(ImageLoaderImpl.this.mContext.getDrawable(R.drawable.ic_play_arrow_24px)))));
                    } else {
                        imageView.setImageDrawable(new BitmapDrawable(ImageLoaderImpl.this.mContext.getResources(), bitmap));
                    }
                    imageViewLoadListener.onImageViewLoadFinished(imageView, true);
                }

                @Override
                public void onLoadFailed(Drawable drawable2) {
                    ImageLoaderImpl.LOG.debug("Failed to load preview for resource  : " + obj);
                    imageViewLoadListener.onImageViewLoadFinished(imageView, false);
                }
            });
        }
    }

    @Override
    public RequestBuilder<Drawable> load(String str) {
        return this.mGlide.load(str);
    }

    @Override
    public RequestBuilder<Drawable> load(File file) {
        return this.mGlide.load(file);
    }

    @Override
    public RequestBuilder<Bitmap> asBitmap() {
        return this.mGlide.asBitmap();
    }
}
