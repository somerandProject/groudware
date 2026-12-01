package cz.acrobits.softphone.chime.controller;

import cz.acrobits.softphone.chime.data.VideoCollectionTile;
import cz.acrobits.softphone.chime.data.VideoStreamView;
import java.util.Collection;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0005\bf\u0018\u00002\u00020\u0001:\u0001\u0019J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u001c\u0010\b\u001a\u0004\u0018\u00010\u00072\u0006\u0010\t\u001a\u00020\n2\b\b\u0002\u0010\u000b\u001a\u00020\fH&J\u001c\u0010\r\u001a\u0004\u0018\u00010\u00072\u0006\u0010\t\u001a\u00020\n2\b\b\u0002\u0010\u000b\u001a\u00020\fH&J\u0012\u0010\u000e\u001a\u00020\u000f2\b\b\u0002\u0010\u000b\u001a\u00020\fH&J\u0018\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00070\u00112\b\b\u0002\u0010\u000b\u001a\u00020\fH&J\b\u0010\u0012\u001a\u00020\u0003H&J\u0018\u0010\u0013\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0014\u001a\u00020\u0015H&J\u0012\u0010\u0016\u001a\u00020\u00032\b\u0010\u0017\u001a\u0004\u0018\u00010\u0007H&J\u0010\u0010\u0016\u001a\u00020\u00032\u0006\u0010\u0018\u001a\u00020\u000fH&¨\u0006\u001a"}, d2 = {"Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;", "", "bindView", "", "videoRenderView", "Lcz/acrobits/softphone/chime/data/VideoStreamView;", "videoCollectionTile", "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;", "findActiveVideo", "attendeeId", "", "videoPriority", "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;", "findPausedVideo", "getActiveVideoCount", "", "getVideoTiles", "", "removeAllViews", "removeView", "release", "", "unbindVideo", "videoTile", "tileId", "VideoPriority", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface MeetingViewBinder {

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0005\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;", "", "(Ljava/lang/String;I)V", "ATTENDEE", "CONTENT", "DEFAULT", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum VideoPriority {
        ATTENDEE,
        CONTENT,
        DEFAULT
    }

    void bindView(VideoStreamView videoRenderView, VideoCollectionTile videoCollectionTile);

    VideoCollectionTile findActiveVideo(String attendeeId, VideoPriority videoPriority);

    VideoCollectionTile findPausedVideo(String attendeeId, VideoPriority videoPriority);

    int getActiveVideoCount(VideoPriority videoPriority);

    Collection<VideoCollectionTile> getVideoTiles(VideoPriority videoPriority);

    void removeAllViews();

    void removeView(VideoStreamView videoRenderView, boolean release);

    void unbindVideo(int tileId);

    void unbindVideo(VideoCollectionTile videoTile);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static Collection getVideoTiles$default(MeetingViewBinder meetingViewBinder, VideoPriority videoPriority, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: getVideoTiles");
            }
            if ((i & 1) != 0) {
                videoPriority = VideoPriority.DEFAULT;
            }
            return meetingViewBinder.getVideoTiles(videoPriority);
        }

        public static VideoCollectionTile findActiveVideo$default(MeetingViewBinder meetingViewBinder, String str, VideoPriority videoPriority, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: findActiveVideo");
            }
            if ((i & 2) != 0) {
                videoPriority = VideoPriority.DEFAULT;
            }
            return meetingViewBinder.findActiveVideo(str, videoPriority);
        }

        public static VideoCollectionTile findPausedVideo$default(MeetingViewBinder meetingViewBinder, String str, VideoPriority videoPriority, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: findPausedVideo");
            }
            if ((i & 2) != 0) {
                videoPriority = VideoPriority.DEFAULT;
            }
            return meetingViewBinder.findPausedVideo(str, videoPriority);
        }

        public static int getActiveVideoCount$default(MeetingViewBinder meetingViewBinder, VideoPriority videoPriority, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: getActiveVideoCount");
            }
            if ((i & 1) != 0) {
                videoPriority = VideoPriority.DEFAULT;
            }
            return meetingViewBinder.getActiveVideoCount(videoPriority);
        }
    }
}
