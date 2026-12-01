package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.Space;
import android.widget.TextView;
import androidx.cardview.widget.CardView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.data.VideoStreamView;
import cz.acrobits.softphone.chime.widget.ChimeSignalIndicatorView;
import cz.acrobits.softphone.chime.widget.DefaultItemTile;

public final class ChimeAttendeeTileItemBinding implements ViewBinding {
    public final FrameLayout activeStateHighlight;
    public final TextView attendeeNameView;
    public final FrameLayout attendeeTileBottomShadow;
    public final FrameLayout attendeeTileTopShadow;
    public final Space bottomShadowGuide;
    public final DefaultItemTile defaultTileView;
    public final RelativeLayout indicatorsLayout;
    public final ImageView micView;
    private final FrameLayout rootView;
    public final ChimeSignalIndicatorView signalIndicatorView;
    public final FrameLayout tileContainerView;
    public final CardView tileView;
    public final Space topShadowGuide;
    public final VideoStreamView videoTileView;

    private ChimeAttendeeTileItemBinding(FrameLayout frameLayout, FrameLayout frameLayout2, TextView textView, FrameLayout frameLayout3, FrameLayout frameLayout4, Space space, DefaultItemTile defaultItemTile, RelativeLayout relativeLayout, ImageView imageView, ChimeSignalIndicatorView chimeSignalIndicatorView, FrameLayout frameLayout5, CardView cardView, Space space2, VideoStreamView videoStreamView) {
        this.rootView = frameLayout;
        this.activeStateHighlight = frameLayout2;
        this.attendeeNameView = textView;
        this.attendeeTileBottomShadow = frameLayout3;
        this.attendeeTileTopShadow = frameLayout4;
        this.bottomShadowGuide = space;
        this.defaultTileView = defaultItemTile;
        this.indicatorsLayout = relativeLayout;
        this.micView = imageView;
        this.signalIndicatorView = chimeSignalIndicatorView;
        this.tileContainerView = frameLayout5;
        this.tileView = cardView;
        this.topShadowGuide = space2;
        this.videoTileView = videoStreamView;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static ChimeAttendeeTileItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeAttendeeTileItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_attendee_tile_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeAttendeeTileItemBinding bind(View view) {
        int i = R.id.active_state_highlight;
        FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
        if (frameLayout != null) {
            i = R.id.attendee_name_view;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.attendee_tile_bottom_shadow;
                FrameLayout frameLayout2 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                if (frameLayout2 != null) {
                    i = R.id.attendee_tile_top_shadow;
                    FrameLayout frameLayout3 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                    if (frameLayout3 != null) {
                        i = R.id.bottom_shadow_guide;
                        Space space = (Space) ViewBindings.findChildViewById(view, i);
                        if (space != null) {
                            i = R.id.default_tile_view;
                            DefaultItemTile defaultItemTile = (DefaultItemTile) ViewBindings.findChildViewById(view, i);
                            if (defaultItemTile != null) {
                                i = R.id.indicators_layout;
                                RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                                if (relativeLayout != null) {
                                    i = R.id.mic_view;
                                    ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                                    if (imageView != null) {
                                        i = R.id.signal_indicator_view;
                                        ChimeSignalIndicatorView chimeSignalIndicatorView = (ChimeSignalIndicatorView) ViewBindings.findChildViewById(view, i);
                                        if (chimeSignalIndicatorView != null) {
                                            FrameLayout frameLayout4 = (FrameLayout) view;
                                            i = R.id.tile_view;
                                            CardView cardView = (CardView) ViewBindings.findChildViewById(view, i);
                                            if (cardView != null) {
                                                i = R.id.top_shadow_guide;
                                                Space space2 = (Space) ViewBindings.findChildViewById(view, i);
                                                if (space2 != null) {
                                                    i = R.id.video_tile_view;
                                                    VideoStreamView videoStreamView = (VideoStreamView) ViewBindings.findChildViewById(view, i);
                                                    if (videoStreamView != null) {
                                                        return new ChimeAttendeeTileItemBinding(frameLayout4, frameLayout, textView, frameLayout2, frameLayout3, space, defaultItemTile, relativeLayout, imageView, chimeSignalIndicatorView, frameLayout4, cardView, space2, videoStreamView);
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
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
