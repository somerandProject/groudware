package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.message.MediaView;
import java.util.Objects;

public final class MediaItemBinding implements ViewBinding {
    private final MediaView rootView;

    private MediaItemBinding(MediaView mediaView) {
        this.rootView = mediaView;
    }

    @Override
    public MediaView getRoot() {
        return this.rootView;
    }

    public static MediaItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MediaItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.media_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MediaItemBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new MediaItemBinding((MediaView) view);
    }
}
