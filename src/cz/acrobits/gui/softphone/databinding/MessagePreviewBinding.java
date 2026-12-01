package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import android.widget.TextView;
import androidx.cardview.widget.CardView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class MessagePreviewBinding implements ViewBinding {
    public final ImageView messagePreviewAttachment0;
    public final ImageView messagePreviewAttachment1;
    public final ImageView messagePreviewAttachment2;
    public final ImageView messagePreviewAttachment3;
    public final ProgressBar messagePreviewProgress;
    public final TextView messagePreviewText;
    public final LinearLayout previewLayout;
    private final CardView rootView;

    private MessagePreviewBinding(CardView cardView, ImageView imageView, ImageView imageView2, ImageView imageView3, ImageView imageView4, ProgressBar progressBar, TextView textView, LinearLayout linearLayout) {
        this.rootView = cardView;
        this.messagePreviewAttachment0 = imageView;
        this.messagePreviewAttachment1 = imageView2;
        this.messagePreviewAttachment2 = imageView3;
        this.messagePreviewAttachment3 = imageView4;
        this.messagePreviewProgress = progressBar;
        this.messagePreviewText = textView;
        this.previewLayout = linearLayout;
    }

    @Override
    public CardView getRoot() {
        return this.rootView;
    }

    public static MessagePreviewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MessagePreviewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.message_preview, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MessagePreviewBinding bind(View view) {
        int i = R.id.message_preview_attachment0;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            i = R.id.message_preview_attachment1;
            ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView2 != null) {
                i = R.id.message_preview_attachment2;
                ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView3 != null) {
                    i = R.id.message_preview_attachment3;
                    ImageView imageView4 = (ImageView) ViewBindings.findChildViewById(view, i);
                    if (imageView4 != null) {
                        i = R.id.message_preview_progress;
                        ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
                        if (progressBar != null) {
                            i = R.id.message_preview_text;
                            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView != null) {
                                i = R.id.preview_layout;
                                LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                if (linearLayout != null) {
                                    return new MessagePreviewBinding((CardView) view, imageView, imageView2, imageView3, imageView4, progressBar, textView, linearLayout);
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
