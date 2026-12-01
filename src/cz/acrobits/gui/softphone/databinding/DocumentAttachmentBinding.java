package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.PlaybackControlsView;

public final class DocumentAttachmentBinding implements ViewBinding {
    public final TextView docName;
    public final FrameLayout extContainer;
    public final TextView extView;
    public final PlaybackControlsView recordingPlaybackControls;
    private final LinearLayout rootView;

    private DocumentAttachmentBinding(LinearLayout linearLayout, TextView textView, FrameLayout frameLayout, TextView textView2, PlaybackControlsView playbackControlsView) {
        this.rootView = linearLayout;
        this.docName = textView;
        this.extContainer = frameLayout;
        this.extView = textView2;
        this.recordingPlaybackControls = playbackControlsView;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static DocumentAttachmentBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static DocumentAttachmentBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.document_attachment, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static DocumentAttachmentBinding bind(View view) {
        int i = R.id.doc_name;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.ext_container;
            FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
            if (frameLayout != null) {
                i = R.id.ext_view;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    i = R.id.recording_playback_controls;
                    PlaybackControlsView playbackControlsView = (PlaybackControlsView) ViewBindings.findChildViewById(view, i);
                    if (playbackControlsView != null) {
                        return new DocumentAttachmentBinding((LinearLayout) view, textView, frameLayout, textView2, playbackControlsView);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
