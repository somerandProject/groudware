package cz.acrobits.softphone.chime.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.widget.FrameLayout;
import androidx.transition.Fade;
import androidx.transition.TransitionManager;
import cz.acrobits.gui.softphone.databinding.ChimeActiveSpeakerViewLayoutBinding;
import cz.acrobits.softphone.chime.controller.MeetingViewBinder;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.data.VideoCollectionTile;
import cz.acrobits.softphone.chime.data.VideoStreamView;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010J\u0006\u0010\u0011\u001a\u00020\u0012J\u0006\u0010\u0013\u001a\u00020\u0012J\u0006\u0010\u0014\u001a\u00020\u0012J\u0016\u0010\u0015\u001a\u00020\u000e2\u0006\u0010\u0016\u001a\u00020\n2\u0006\u0010\u000f\u001a\u00020\u0010J\u0016\u0010\u0017\u001a\u00020\u000e2\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u000f\u001a\u00020\u0010J\u0016\u0010\u001a\u001a\u00020\u000e2\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u000f\u001a\u00020\u0010J\u0018\u0010\u001b\u001a\u00020\u000e2\b\u0010\u001c\u001a\u0004\u0018\u00010\u001d2\u0006\u0010\u000f\u001a\u00020\u0010J\u001a\u0010\u001e\u001a\u00020\u000e2\b\u0010\u001c\u001a\u0004\u0018\u00010\u001d2\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\u001a\u0010\u001f\u001a\u00020\u000e2\b\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\u001a\u0010 \u001a\u00020\u000e2\b\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\"\u0010!\u001a\u00020\u000e2\b\u0010\u001c\u001a\u0004\u0018\u00010\u001d2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\"\u001a\u00020#H\u0002R\u0010\u0010\t\u001a\u0004\u0018\u00010\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006$"}, d2 = {"Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;", "Landroid/widget/FrameLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "floatingSpeakerView", "Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;", "viewBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;", "clearView", "", "videoViewBinder", "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;", "hasActiveSpeakerVideo", "", "hasFloatingSpeakerVideo", "hasScreenSharingVideo", "setFloatingSpeakerView", "view", "showActiveSpeaker", "activeSpeaker", "Lcz/acrobits/softphone/chime/data/RosterAttendee;", "showFloatingActiveSpeaker", "showScreenSharing", "videoTile", "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;", "updateActiveContent", "updateAttendeeActiveSpeaker", "updateFloatingActiveSpeaker", "updateVideo", "videoView", "Lcz/acrobits/softphone/chime/data/VideoStreamView;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeActiveSpeakerView extends FrameLayout {
    private ChimeFloatingSpeakerView floatingSpeakerView;
    private final ChimeActiveSpeakerViewLayoutBinding viewBinding;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeActiveSpeakerView(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeActiveSpeakerView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ChimeActiveSpeakerView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        ChimeActiveSpeakerViewLayoutBinding inflate = ChimeActiveSpeakerViewLayoutBinding.inflate(LayoutInflater.from(context), this);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(context), this)");
        this.viewBinding = inflate;
    }

    public ChimeActiveSpeakerView(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    public final void setFloatingSpeakerView(ChimeFloatingSpeakerView view, MeetingViewBinder videoViewBinder) {
        Intrinsics.checkNotNullParameter(view, "view");
        Intrinsics.checkNotNullParameter(videoViewBinder, "videoViewBinder");
        updateFloatingActiveSpeaker(null, videoViewBinder);
        this.floatingSpeakerView = view;
    }

    public final void showActiveSpeaker(RosterAttendee activeSpeaker, MeetingViewBinder videoViewBinder) {
        Intrinsics.checkNotNullParameter(activeSpeaker, "activeSpeaker");
        Intrinsics.checkNotNullParameter(videoViewBinder, "videoViewBinder");
        updateFloatingActiveSpeaker(null, videoViewBinder);
        updateActiveContent(null, videoViewBinder);
        updateAttendeeActiveSpeaker(activeSpeaker, videoViewBinder);
    }

    public final void showFloatingActiveSpeaker(RosterAttendee activeSpeaker, MeetingViewBinder videoViewBinder) {
        Intrinsics.checkNotNullParameter(activeSpeaker, "activeSpeaker");
        Intrinsics.checkNotNullParameter(videoViewBinder, "videoViewBinder");
        updateActiveContent(null, videoViewBinder);
        updateAttendeeActiveSpeaker(null, videoViewBinder);
        updateFloatingActiveSpeaker(activeSpeaker, videoViewBinder);
    }

    public final void showScreenSharing(VideoCollectionTile videoTile, MeetingViewBinder videoViewBinder) {
        Intrinsics.checkNotNullParameter(videoViewBinder, "videoViewBinder");
        updateAttendeeActiveSpeaker(null, videoViewBinder);
        updateFloatingActiveSpeaker(null, videoViewBinder);
        updateActiveContent(videoTile, videoViewBinder);
    }

    public final void clearView(MeetingViewBinder videoViewBinder) {
        Intrinsics.checkNotNullParameter(videoViewBinder, "videoViewBinder");
        updateAttendeeActiveSpeaker(null, videoViewBinder);
        updateFloatingActiveSpeaker(null, videoViewBinder);
        updateActiveContent(null, videoViewBinder);
    }

    public final boolean hasActiveSpeakerVideo() {
        return this.viewBinding.activeSpeakerVideoAttendeeView.getVisibility() == 0;
    }

    public final boolean hasFloatingSpeakerVideo() {
        VideoStreamView videoView;
        ChimeFloatingSpeakerView chimeFloatingSpeakerView = this.floatingSpeakerView;
        return (chimeFloatingSpeakerView == null || (videoView = chimeFloatingSpeakerView.getVideoView()) == null || videoView.getVisibility() != 0) ? false : true;
    }

    public final boolean hasScreenSharingVideo() {
        return this.viewBinding.activeSpeakerVideoContentView.getVisibility() == 0;
    }

    private final void updateAttendeeActiveSpeaker(RosterAttendee activeSpeaker, MeetingViewBinder videoViewBinder) {
        if (activeSpeaker != null) {
            String attendeeId = activeSpeaker.getAttendeeId();
            this.viewBinding.speakerNameAttendeeView.setText(activeSpeaker.getAttendeeName());
            this.viewBinding.activeSpeakerAttendeeView.setVisibility(0);
            VideoCollectionTile findActiveVideo = videoViewBinder.findActiveVideo(attendeeId, MeetingViewBinder.VideoPriority.ATTENDEE);
            VideoStreamView videoStreamView = this.viewBinding.activeSpeakerVideoAttendeeView;
            Intrinsics.checkNotNullExpressionValue(videoStreamView, "viewBinding.activeSpeakerVideoAttendeeView");
            updateVideo(findActiveVideo, videoViewBinder, videoStreamView);
            return;
        }
        VideoStreamView videoStreamView2 = this.viewBinding.activeSpeakerVideoAttendeeView;
        Intrinsics.checkNotNullExpressionValue(videoStreamView2, "viewBinding.activeSpeakerVideoAttendeeView");
        updateVideo(null, videoViewBinder, videoStreamView2);
        this.viewBinding.activeSpeakerAttendeeView.setVisibility(8);
    }

    private final void updateFloatingActiveSpeaker(RosterAttendee activeSpeaker, MeetingViewBinder videoViewBinder) {
        if (this.floatingSpeakerView == null) {
            return;
        }
        Fade fade = new Fade();
        fade.setDuration(250L);
        try {
            ChimeFloatingSpeakerView chimeFloatingSpeakerView = this.floatingSpeakerView;
            Intrinsics.checkNotNull(chimeFloatingSpeakerView, "null cannot be cast to non-null type android.view.ViewGroup");
            TransitionManager.beginDelayedTransition(chimeFloatingSpeakerView, fade);
        } catch (Exception unused) {
        }
        if (activeSpeaker != null) {
            String attendeeId = activeSpeaker.getAttendeeId();
            String attendeeName = activeSpeaker.getAttendeeName();
            VideoCollectionTile findActiveVideo$default = MeetingViewBinder.DefaultImpls.findActiveVideo$default(videoViewBinder, attendeeId, null, 2, null);
            ChimeFloatingSpeakerView chimeFloatingSpeakerView2 = this.floatingSpeakerView;
            Intrinsics.checkNotNull(chimeFloatingSpeakerView2);
            chimeFloatingSpeakerView2.setSpeakerName(attendeeName);
            ChimeFloatingSpeakerView chimeFloatingSpeakerView3 = this.floatingSpeakerView;
            Intrinsics.checkNotNull(chimeFloatingSpeakerView3);
            chimeFloatingSpeakerView3.setVisibility(0);
            ChimeFloatingSpeakerView chimeFloatingSpeakerView4 = this.floatingSpeakerView;
            Intrinsics.checkNotNull(chimeFloatingSpeakerView4);
            chimeFloatingSpeakerView4.showVideoView(findActiveVideo$default != null);
            ChimeFloatingSpeakerView chimeFloatingSpeakerView5 = this.floatingSpeakerView;
            Intrinsics.checkNotNull(chimeFloatingSpeakerView5);
            updateVideo(findActiveVideo$default, videoViewBinder, chimeFloatingSpeakerView5.getVideoView());
            return;
        }
        ChimeFloatingSpeakerView chimeFloatingSpeakerView6 = this.floatingSpeakerView;
        Intrinsics.checkNotNull(chimeFloatingSpeakerView6);
        updateVideo(null, videoViewBinder, chimeFloatingSpeakerView6.getVideoView());
        ChimeFloatingSpeakerView chimeFloatingSpeakerView7 = this.floatingSpeakerView;
        Intrinsics.checkNotNull(chimeFloatingSpeakerView7);
        chimeFloatingSpeakerView7.showVideoView(false);
        ChimeFloatingSpeakerView chimeFloatingSpeakerView8 = this.floatingSpeakerView;
        Intrinsics.checkNotNull(chimeFloatingSpeakerView8);
        chimeFloatingSpeakerView8.setVisibility(8);
    }

    private final void updateActiveContent(VideoCollectionTile videoTile, MeetingViewBinder videoViewBinder) {
        if (videoTile != null && videoTile.isContent()) {
            this.viewBinding.activeSpeakerContentView.setVisibility(0);
            VideoStreamView videoStreamView = this.viewBinding.activeSpeakerVideoContentView;
            Intrinsics.checkNotNullExpressionValue(videoStreamView, "viewBinding.activeSpeakerVideoContentView");
            updateVideo(videoTile, videoViewBinder, videoStreamView);
            return;
        }
        VideoStreamView videoStreamView2 = this.viewBinding.activeSpeakerVideoContentView;
        Intrinsics.checkNotNullExpressionValue(videoStreamView2, "viewBinding.activeSpeakerVideoContentView");
        updateVideo(null, videoViewBinder, videoStreamView2);
        this.viewBinding.activeSpeakerContentView.setVisibility(8);
    }

    private final void updateVideo(VideoCollectionTile videoTile, MeetingViewBinder videoViewBinder, VideoStreamView videoView) {
        if (videoTile != null) {
            videoViewBinder.bindView(videoView, videoTile);
            videoView.setVisibility(0);
        } else {
            videoView.setVisibility(8);
            videoViewBinder.removeView(videoView, true);
        }
    }
}
