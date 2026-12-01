package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.card.MaterialCardView;
import com.google.android.material.progressindicator.LinearProgressIndicator;
import cz.acrobits.gui.softphone.R;

public final class MessageMediaItemViewBinding implements ViewBinding {
    public final FrameLayout documentPreview;
    public final TextView extView;
    public final ImageView file;
    public final FrameLayout mediaPreview;
    public final MaterialCardView previewContainer;
    public final ImageView previewDelete;
    public final ImageView previewError;
    public final LinearProgressIndicator previewProgress;
    private final RelativeLayout rootView;
    public final ImageView thumbnail;
    public final ImageView videoIcon;

    private MessageMediaItemViewBinding(RelativeLayout relativeLayout, FrameLayout frameLayout, TextView textView, ImageView imageView, FrameLayout frameLayout2, MaterialCardView materialCardView, ImageView imageView2, ImageView imageView3, LinearProgressIndicator linearProgressIndicator, ImageView imageView4, ImageView imageView5) {
        this.rootView = relativeLayout;
        this.documentPreview = frameLayout;
        this.extView = textView;
        this.file = imageView;
        this.mediaPreview = frameLayout2;
        this.previewContainer = materialCardView;
        this.previewDelete = imageView2;
        this.previewError = imageView3;
        this.previewProgress = linearProgressIndicator;
        this.thumbnail = imageView4;
        this.videoIcon = imageView5;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static MessageMediaItemViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MessageMediaItemViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.message_media_item_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MessageMediaItemViewBinding bind(View view) {
        int i = R.id.document_preview;
        FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
        if (frameLayout != null) {
            i = R.id.ext_view;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.file;
                ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView != null) {
                    i = R.id.media_preview;
                    FrameLayout frameLayout2 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                    if (frameLayout2 != null) {
                        i = R.id.preview_container;
                        MaterialCardView materialCardView = (MaterialCardView) ViewBindings.findChildViewById(view, i);
                        if (materialCardView != null) {
                            i = R.id.preview_delete;
                            ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                            if (imageView2 != null) {
                                i = R.id.preview_error;
                                ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                                if (imageView3 != null) {
                                    i = R.id.preview_progress;
                                    LinearProgressIndicator linearProgressIndicator = (LinearProgressIndicator) ViewBindings.findChildViewById(view, i);
                                    if (linearProgressIndicator != null) {
                                        i = R.id.thumbnail;
                                        ImageView imageView4 = (ImageView) ViewBindings.findChildViewById(view, i);
                                        if (imageView4 != null) {
                                            i = R.id.video_icon;
                                            ImageView imageView5 = (ImageView) ViewBindings.findChildViewById(view, i);
                                            if (imageView5 != null) {
                                                return new MessageMediaItemViewBinding((RelativeLayout) view, frameLayout, textView, imageView, frameLayout2, materialCardView, imageView2, imageView3, linearProgressIndicator, imageView4, imageView5);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
