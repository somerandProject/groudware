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
import com.google.android.material.progressindicator.CircularProgressIndicator;
import cz.acrobits.gui.softphone.R;

public final class ChimeRecordingItemBinding implements ViewBinding {
    public final CircularProgressIndicator downloadProgress;
    public final ImageView downloadRecordingView;
    public final TextView downloadView;
    public final TextView expiryDateView;
    public final FrameLayout leftViewContainer;
    public final TextView mainTextView;
    public final ImageView playRecordingView;
    private final RelativeLayout rootView;
    public final TextView secondaryTextView;

    private ChimeRecordingItemBinding(RelativeLayout relativeLayout, CircularProgressIndicator circularProgressIndicator, ImageView imageView, TextView textView, TextView textView2, FrameLayout frameLayout, TextView textView3, ImageView imageView2, TextView textView4) {
        this.rootView = relativeLayout;
        this.downloadProgress = circularProgressIndicator;
        this.downloadRecordingView = imageView;
        this.downloadView = textView;
        this.expiryDateView = textView2;
        this.leftViewContainer = frameLayout;
        this.mainTextView = textView3;
        this.playRecordingView = imageView2;
        this.secondaryTextView = textView4;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ChimeRecordingItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeRecordingItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_recording_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeRecordingItemBinding bind(View view) {
        int i = R.id.download_progress;
        CircularProgressIndicator circularProgressIndicator = (CircularProgressIndicator) ViewBindings.findChildViewById(view, i);
        if (circularProgressIndicator != null) {
            i = R.id.download_recording_view;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.download_view;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.expiry_date_view;
                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView2 != null) {
                        i = R.id.left_view_container;
                        FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                        if (frameLayout != null) {
                            i = R.id.main_text_view;
                            TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView3 != null) {
                                i = R.id.play_recording_view;
                                ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                                if (imageView2 != null) {
                                    i = R.id.secondary_text_view;
                                    TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView4 != null) {
                                        return new ChimeRecordingItemBinding((RelativeLayout) view, circularProgressIndicator, imageView, textView, textView2, frameLayout, textView3, imageView2, textView4);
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
