package cz.acrobits.forms.widget;

import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.Patterns;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import com.bumptech.glide.Glide;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.load.engine.DiskCacheStrategy;
import com.bumptech.glide.request.target.CustomTarget;
import com.bumptech.glide.request.transition.Transition;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.storage.AccountXmlStorage;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;

public class IconWidget extends Widget {
    private static final Log LOG = Widget.createLog((Class<?>) IconWidget.class);

    public IconWidget(Json.Dict dict) {
        super(dict);
    }

    @Override
    public void load(Storage storage) {
        AccountXml defaultAccount;
        super.load(storage);
        if (this.mIsUrl) {
            if (storage instanceof AccountXmlStorage) {
                defaultAccount = ((AccountXmlStorage) storage).getAccountXml();
            } else {
                defaultAccount = Instance.Registration.getDefaultAccount();
            }
            this.mIcon = defaultAccount != null ? Uri.decode(GuiContext.instance().replaceUrlParameters(this.mIcon, defaultAccount.getXml())) : this.mIcon;
            if (Patterns.WEB_URL.matcher(this.mIcon).matches()) {
                downloadLogo((ImageView) getView(null).findViewWithTag(this));
            }
        }
    }

    @Override
    protected View createView(Activity activity) {
        View createIconView = createIconView(activity);
        if (createIconView == null) {
            LOG.error("None or invalid icon");
            return null;
        }
        LinearLayout linearLayout = new LinearLayout(activity);
        linearLayout.setOrientation(0);
        linearLayout.setGravity(1);
        createIconView.setTag(this);
        linearLayout.addView(createIconView);
        return linearLayout;
    }

    private void downloadLogo(final ImageView imageView) {
        Glide.with(imageView.getContext()).load(Uri.parse(this.mIcon)).diskCacheStrategy(DiskCacheStrategy.NONE).into((RequestBuilder) new CustomTarget<Drawable>() {
            @Override
            public void onLoadCleared(Drawable drawable) {
            }

            @Override
            public void onResourceReady(Object obj, Transition transition) {
                onResourceReady((Drawable) obj, (Transition<? super Drawable>) transition);
            }

            public void onResourceReady(Drawable drawable, Transition<? super Drawable> transition) {
                imageView.setImageDrawable(drawable);
            }
        });
    }
}
