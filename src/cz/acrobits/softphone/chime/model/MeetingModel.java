package cz.acrobits.softphone.chime.model;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoFacade;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.CameraCaptureSource;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDevice;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSession;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionCredentials;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import cz.acrobits.softphone.chime.controller.logger.MeetingLogger;
import cz.acrobits.softphone.chime.data.MeetingSessionSetUp;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.data.VideoCollectionTile;
import java.util.Arrays;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;

@Metadata(d1 = {"\u0000\u0080\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010C\u001a\u00020D2\u0006\u00103\u001a\u000204R\u0011\u0010\u0005\u001a\u00020\u00068F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u001a\u0010\t\u001a\u00020\nX\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000eR\u0011\u0010\u000f\u001a\u00020\u00108F¢\u0006\u0006\u001a\u0004\b\u0011\u0010\u0012R \u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00150\u0014X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0016\u0010\u0017\"\u0004\b\u0018\u0010\u0019R\u001d\u0010\u001a\u001a\u000e\u0012\u0004\u0012\u00020\u001c\u0012\u0004\u0012\u00020\u001d0\u001b¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u001fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b \u0010!R\u001a\u0010\"\u001a\u00020#X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\"\u0010$\"\u0004\b%\u0010&R\u0014\u0010'\u001a\u00020(X\u0086D¢\u0006\b\n\u0000\u001a\u0004\b)\u0010*R\u0011\u0010+\u001a\u00020,8F¢\u0006\u0006\u001a\u0004\b-\u0010.R\u0011\u0010/\u001a\u000200¢\u0006\b\n\u0000\u001a\u0004\b1\u00102R\u000e\u00103\u001a\u000204X\u0082.¢\u0006\u0002\n\u0000R\u0011\u00105\u001a\u00020\u001c¢\u0006\b\n\u0000\u001a\u0004\b6\u00107R\u001c\u00108\u001a\u0004\u0018\u00010\u001cX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b9\u00107\"\u0004\b:\u0010;R\u0011\u0010<\u001a\u00020\u001c8F¢\u0006\u0006\u001a\u0004\b=\u00107R\u0017\u0010>\u001a\b\u0012\u0004\u0012\u00020@0?¢\u0006\b\n\u0000\u001a\u0004\bA\u0010B¨\u0006E"}, d2 = {"Lcz/acrobits/softphone/chime/model/MeetingModel;", "", "initialSetUp", "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;", "(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;)V", "audioVideo", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;", "getAudioVideo", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;", "cameraCaptureSource", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;", "getCameraCaptureSource", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;", "setCameraCaptureSource", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;)V", "credentials", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;", "getCredentials", "()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;", "currentMediaDevices", "", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "getCurrentMediaDevices", "()Ljava/util/List;", "setCurrentMediaDevices", "(Ljava/util/List;)V", "currentRoster", "", "", "Lcz/acrobits/softphone/chime/data/RosterAttendee;", "getCurrentRoster", "()Ljava/util/Map;", "getInitialSetUp", "()Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;", "isUsingCameraCaptureSource", "", "()Z", "setUsingCameraCaptureSource", "(Z)V", "localTileId", "", "getLocalTileId", "()I", "logger", "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;", "getLogger", "()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;", "meetingId", "", "getMeetingId", "()J", "meetingSession", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;", "meetingTopic", "getMeetingTopic", "()Ljava/lang/String;", "selfAttendeeId", "getSelfAttendeeId", "setSelfAttendeeId", "(Ljava/lang/String;)V", "sessionId", "getSessionId", "videoTileStates", "", "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;", "getVideoTileStates", "()Ljava/util/Set;", "setMeetingSession", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingModel {
    public CameraCaptureSource cameraCaptureSource;
    private List<MediaDevice> currentMediaDevices;
    private final Map<String, RosterAttendee> currentRoster;
    private final MeetingSessionSetUp initialSetUp;
    private boolean isUsingCameraCaptureSource;
    private final int localTileId;
    private final long meetingId;
    private MeetingSession meetingSession;
    private final String meetingTopic;
    private String selfAttendeeId;
    private final Set<VideoCollectionTile> videoTileStates;

    public MeetingModel(MeetingSessionSetUp initialSetUp) {
        Intrinsics.checkNotNullParameter(initialSetUp, "initialSetUp");
        this.initialSetUp = initialSetUp;
        this.meetingId = initialSetUp.getJoinInfo().getExternalMeetingId();
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        String format = String.format("meeting-topic-%s", Arrays.copyOf(new Object[]{Long.valueOf(initialSetUp.getJoinInfo().getExternalMeetingId())}, 1));
        Intrinsics.checkNotNullExpressionValue(format, "format(format, *args)");
        this.meetingTopic = format;
        this.currentRoster = new LinkedHashMap();
        this.videoTileStates = new LinkedHashSet();
        this.currentMediaDevices = CollectionsKt.emptyList();
        this.isUsingCameraCaptureSource = true;
    }

    public final MeetingSessionSetUp getInitialSetUp() {
        return this.initialSetUp;
    }

    public final long getMeetingId() {
        return this.meetingId;
    }

    public final String getMeetingTopic() {
        return this.meetingTopic;
    }

    public final String getSelfAttendeeId() {
        return this.selfAttendeeId;
    }

    public final void setSelfAttendeeId(String str) {
        this.selfAttendeeId = str;
    }

    public final Map<String, RosterAttendee> getCurrentRoster() {
        return this.currentRoster;
    }

    public final int getLocalTileId() {
        return this.localTileId;
    }

    public final Set<VideoCollectionTile> getVideoTileStates() {
        return this.videoTileStates;
    }

    public final List<MediaDevice> getCurrentMediaDevices() {
        return this.currentMediaDevices;
    }

    public final void setCurrentMediaDevices(List<MediaDevice> list) {
        Intrinsics.checkNotNullParameter(list, "<set-?>");
        this.currentMediaDevices = list;
    }

    public final boolean getIsUsingCameraCaptureSource() {
        return this.isUsingCameraCaptureSource;
    }

    public final void setUsingCameraCaptureSource(boolean z) {
        this.isUsingCameraCaptureSource = z;
    }

    public final CameraCaptureSource getCameraCaptureSource() {
        CameraCaptureSource cameraCaptureSource = this.cameraCaptureSource;
        if (cameraCaptureSource != null) {
            return cameraCaptureSource;
        }
        Intrinsics.throwUninitializedPropertyAccessException("cameraCaptureSource");
        return null;
    }

    public final void setCameraCaptureSource(CameraCaptureSource cameraCaptureSource) {
        Intrinsics.checkNotNullParameter(cameraCaptureSource, "<set-?>");
        this.cameraCaptureSource = cameraCaptureSource;
    }

    public final void setMeetingSession(MeetingSession meetingSession) {
        Intrinsics.checkNotNullParameter(meetingSession, "meetingSession");
        this.meetingSession = meetingSession;
    }

    public final MeetingSessionCredentials getCredentials() {
        MeetingSession meetingSession = this.meetingSession;
        if (meetingSession == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingSession");
            meetingSession = null;
        }
        return meetingSession.getConfiguration().getCredentials();
    }

    public final String getSessionId() {
        MeetingSession meetingSession = this.meetingSession;
        if (meetingSession == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingSession");
            meetingSession = null;
        }
        return meetingSession.getConfiguration().getMeetingId();
    }

    public final AudioVideoFacade getAudioVideo() {
        MeetingSession meetingSession = this.meetingSession;
        if (meetingSession == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingSession");
            meetingSession = null;
        }
        return meetingSession.getAudioVideo();
    }

    public final MeetingLogger getLogger() {
        MeetingSession meetingSession = this.meetingSession;
        if (meetingSession == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingSession");
            meetingSession = null;
        }
        Logger logger = meetingSession.getLogger();
        Intrinsics.checkNotNull(logger, "null cannot be cast to non-null type cz.acrobits.softphone.chime.controller.logger.MeetingLogger");
        return (MeetingLogger) logger;
    }
}
