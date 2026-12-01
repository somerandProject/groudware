package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.PlaybackControlsView;

public final class HistoryDetailChildBinding implements ViewBinding {
    public final TextView accountTitle;
    public final TextView callResult;
    public final TextView calledLabel;
    public final TextView dateHeader;
    public final TextView duration;
    public final LinearLayout endContainer;
    public final LinearLayout infoRow;
    public final PlaybackControlsView recordingPlaybackControls;
    public final ImageView recordingProtected;
    private final LinearLayout rootView;
    public final TextView time;

    private HistoryDetailChildBinding(LinearLayout linearLayout, TextView textView, TextView textView2, TextView textView3, TextView textView4, TextView textView5, LinearLayout linearLayout2, LinearLayout linearLayout3, PlaybackControlsView playbackControlsView, ImageView imageView, TextView textView6) {
        this.rootView = linearLayout;
        this.accountTitle = textView;
        this.callResult = textView2;
        this.calledLabel = textView3;
        this.dateHeader = textView4;
        this.duration = textView5;
        this.endContainer = linearLayout2;
        this.infoRow = linearLayout3;
        this.recordingPlaybackControls = playbackControlsView;
        this.recordingProtected = imageView;
        this.time = textView6;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static HistoryDetailChildBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static HistoryDetailChildBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.history_detail_child, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static HistoryDetailChildBinding bind(View view) {
        int i = R.id.account_title;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.call_result;
            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView2 != null) {
                i = R.id.called_label;
                TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView3 != null) {
                    i = R.id.date_header;
                    TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView4 != null) {
                        i = R.id.duration;
                        TextView textView5 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView5 != null) {
                            i = R.id.end_container;
                            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                            if (linearLayout != null) {
                                i = R.id.info_row;
                                LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                if (linearLayout2 != null) {
                                    i = R.id.recording_playback_controls;
                                    PlaybackControlsView playbackControlsView = (PlaybackControlsView) ViewBindings.findChildViewById(view, i);
                                    if (playbackControlsView != null) {
                                        i = R.id.recording_protected;
                                        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                                        if (imageView != null) {
                                            i = R.id.time;
                                            TextView textView6 = (TextView) ViewBindings.findChildViewById(view, i);
                                            if (textView6 != null) {
                                                return new HistoryDetailChildBinding((LinearLayout) view, textView, textView2, textView3, textView4, textView5, linearLayout, linearLayout2, playbackControlsView, imageView, textView6);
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
