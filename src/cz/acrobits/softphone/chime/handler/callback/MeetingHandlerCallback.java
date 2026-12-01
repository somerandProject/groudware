package cz.acrobits.softphone.chime.handler.callback;

import cz.acrobits.ali.JNI;
import cz.acrobits.softphone.chime.data.ChimeAccount;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import cz.acrobits.softphone.chime.data.ChimeJoinMeetingInfo;
import cz.acrobits.softphone.chime.data.ChimeMeetingAttempt;
import cz.acrobits.softphone.chime.data.ChimeMeetingAttendee;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.ChimeRecording;
import cz.acrobits.softphone.chime.data.PageInfo;
import cz.acrobits.softphone.chime.data.RecordingStatus;
import cz.acrobits.softphone.chime.data.StatusInfo;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\f\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010\b\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010\t\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0010\u0010\n\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010\u000b\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0010\u0010\f\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010\r\u001a\u00020\u00032\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000fH\u0017J\u0018\u0010\u0011\u001a\u00020\u00032\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J#\u0010\u0014\u001a\u00020\u00032\f\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\u00170\u00162\u0006\u0010\u0006\u001a\u00020\u0007H\u0017¢\u0006\u0002\u0010\u0018J+\u0010\u0019\u001a\u00020\u00032\f\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u001b0\u00162\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017¢\u0006\u0002\u0010\u001eJ\u0018\u0010\u001f\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J+\u0010 \u001a\u00020\u00032\f\u0010!\u001a\b\u0012\u0004\u0012\u00020\u00050\u00162\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017¢\u0006\u0002\u0010\"J+\u0010#\u001a\u00020\u00032\f\u0010$\u001a\b\u0012\u0004\u0012\u00020%0\u00162\u0006\u0010&\u001a\u00020'2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017¢\u0006\u0002\u0010(J \u0010)\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010*\u001a\u00020+2\u0006\u0010,\u001a\u00020'H\u0017J+\u0010-\u001a\u00020\u00032\f\u0010.\u001a\b\u0012\u0004\u0012\u00020/0\u00162\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017¢\u0006\u0002\u00100J3\u00101\u001a\u00020\u00032\u0006\u00102\u001a\u0002032\u0006\u0010\u0004\u001a\u00020\u00052\f\u00104\u001a\b\u0012\u0004\u0012\u00020\u00170\u00162\u0006\u00105\u001a\u00020\u0007H\u0017¢\u0006\u0002\u00106J\u0010\u00107\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u00108\u001a\u00020\u00032\u0006\u00109\u001a\u00020'2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J \u0010:\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010*\u001a\u00020+2\u0006\u0010,\u001a\u00020'H\u0017J\u0010\u0010;\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0010\u0010<\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010=\u001a\u00020\u00032\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010>\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017¨\u0006?"}, d2 = {"Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;", "", "onAssignModerator", "", "meetingRoom", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "info", "Lcz/acrobits/softphone/chime/data/StatusInfo;", "onAssignPstnPin", "onCreateMeeting", "onDeleteMeeting", "onDeletePstnPin", "onDownloadComplete", "onDownloadProgress", "progress", "", "total", "onGetAccount", "chimeAccount", "Lcz/acrobits/softphone/chime/data/ChimeAccount;", "onGetAttendees", "attendees", "", "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;", "([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", "onGetJoinAttempts", "joinAttempts", "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;", "pageInfo", "Lcz/acrobits/softphone/chime/data/PageInfo;", "([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", "onGetMeeting", "onGetMeetings", "meetingRooms", "([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", "onGetMessages", "messages", "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;", "pageStart", "", "([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", "onGetRecordingStatus", "recordingStatus", "Lcz/acrobits/softphone/chime/data/RecordingStatus;", "createdBy", "onGetRecordings", "recordings", "Lcz/acrobits/softphone/chime/data/ChimeRecording;", "([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", "onJoinMeeting", "meetingInfo", "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;", "meetingAttendees", "statusInfo", "(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", "onKickAttendee", "onMessageSaveResult", "messageId", "onStartRecording", "onStopRecording", "onTerminateMeeting", "onUpdateAccount", "onUpdateMeeting", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface MeetingHandlerCallback {

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        @JNI
        public static void onAssignModerator(MeetingHandlerCallback meetingHandlerCallback, ChimeMeetingRoom meetingRoom, StatusInfo info) {
            Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onAssignPstnPin(MeetingHandlerCallback meetingHandlerCallback, ChimeMeetingRoom meetingRoom, StatusInfo info) {
            Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onCreateMeeting(MeetingHandlerCallback meetingHandlerCallback, ChimeMeetingRoom meetingRoom, StatusInfo info) {
            Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onDeleteMeeting(MeetingHandlerCallback meetingHandlerCallback, StatusInfo info) {
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onDeletePstnPin(MeetingHandlerCallback meetingHandlerCallback, ChimeMeetingRoom meetingRoom, StatusInfo info) {
            Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onDownloadComplete(MeetingHandlerCallback meetingHandlerCallback, StatusInfo info) {
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onDownloadProgress(MeetingHandlerCallback meetingHandlerCallback, long j, long j2) {
        }

        @JNI
        public static void onGetAccount(MeetingHandlerCallback meetingHandlerCallback, ChimeAccount chimeAccount, StatusInfo info) {
            Intrinsics.checkNotNullParameter(chimeAccount, "chimeAccount");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onGetAttendees(MeetingHandlerCallback meetingHandlerCallback, ChimeMeetingAttendee[] attendees, StatusInfo info) {
            Intrinsics.checkNotNullParameter(attendees, "attendees");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onGetJoinAttempts(MeetingHandlerCallback meetingHandlerCallback, ChimeMeetingAttempt[] joinAttempts, PageInfo pageInfo, StatusInfo info) {
            Intrinsics.checkNotNullParameter(joinAttempts, "joinAttempts");
            Intrinsics.checkNotNullParameter(pageInfo, "pageInfo");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onGetMeeting(MeetingHandlerCallback meetingHandlerCallback, ChimeMeetingRoom meetingRoom, StatusInfo info) {
            Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onGetMeetings(MeetingHandlerCallback meetingHandlerCallback, ChimeMeetingRoom[] meetingRooms, PageInfo pageInfo, StatusInfo info) {
            Intrinsics.checkNotNullParameter(meetingRooms, "meetingRooms");
            Intrinsics.checkNotNullParameter(pageInfo, "pageInfo");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onGetMessages(MeetingHandlerCallback meetingHandlerCallback, ChimeChatMessage[] messages, String pageStart, StatusInfo info) {
            Intrinsics.checkNotNullParameter(messages, "messages");
            Intrinsics.checkNotNullParameter(pageStart, "pageStart");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onGetRecordingStatus(MeetingHandlerCallback meetingHandlerCallback, StatusInfo info, RecordingStatus recordingStatus, String createdBy) {
            Intrinsics.checkNotNullParameter(info, "info");
            Intrinsics.checkNotNullParameter(recordingStatus, "recordingStatus");
            Intrinsics.checkNotNullParameter(createdBy, "createdBy");
        }

        @JNI
        public static void onGetRecordings(MeetingHandlerCallback meetingHandlerCallback, ChimeRecording[] recordings, PageInfo pageInfo, StatusInfo info) {
            Intrinsics.checkNotNullParameter(recordings, "recordings");
            Intrinsics.checkNotNullParameter(pageInfo, "pageInfo");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onJoinMeeting(MeetingHandlerCallback meetingHandlerCallback, ChimeJoinMeetingInfo meetingInfo, ChimeMeetingRoom meetingRoom, ChimeMeetingAttendee[] meetingAttendees, StatusInfo statusInfo) {
            Intrinsics.checkNotNullParameter(meetingInfo, "meetingInfo");
            Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
            Intrinsics.checkNotNullParameter(meetingAttendees, "meetingAttendees");
            Intrinsics.checkNotNullParameter(statusInfo, "statusInfo");
        }

        @JNI
        public static void onKickAttendee(MeetingHandlerCallback meetingHandlerCallback, StatusInfo info) {
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onMessageSaveResult(MeetingHandlerCallback meetingHandlerCallback, String messageId, StatusInfo info) {
            Intrinsics.checkNotNullParameter(messageId, "messageId");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onStartRecording(MeetingHandlerCallback meetingHandlerCallback, StatusInfo info, RecordingStatus recordingStatus, String createdBy) {
            Intrinsics.checkNotNullParameter(info, "info");
            Intrinsics.checkNotNullParameter(recordingStatus, "recordingStatus");
            Intrinsics.checkNotNullParameter(createdBy, "createdBy");
        }

        @JNI
        public static void onStopRecording(MeetingHandlerCallback meetingHandlerCallback, StatusInfo info) {
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onTerminateMeeting(MeetingHandlerCallback meetingHandlerCallback, StatusInfo info) {
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onUpdateAccount(MeetingHandlerCallback meetingHandlerCallback, ChimeAccount chimeAccount, StatusInfo info) {
            Intrinsics.checkNotNullParameter(chimeAccount, "chimeAccount");
            Intrinsics.checkNotNullParameter(info, "info");
        }

        @JNI
        public static void onUpdateMeeting(MeetingHandlerCallback meetingHandlerCallback, ChimeMeetingRoom meetingRoom, StatusInfo info) {
            Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
            Intrinsics.checkNotNullParameter(info, "info");
        }
    }

    @JNI
    void onAssignModerator(ChimeMeetingRoom meetingRoom, StatusInfo info);

    @JNI
    void onAssignPstnPin(ChimeMeetingRoom meetingRoom, StatusInfo info);

    @JNI
    void onCreateMeeting(ChimeMeetingRoom meetingRoom, StatusInfo info);

    @JNI
    void onDeleteMeeting(StatusInfo info);

    @JNI
    void onDeletePstnPin(ChimeMeetingRoom meetingRoom, StatusInfo info);

    @JNI
    void onDownloadComplete(StatusInfo info);

    @JNI
    void onDownloadProgress(long progress, long total);

    @JNI
    void onGetAccount(ChimeAccount chimeAccount, StatusInfo info);

    @JNI
    void onGetAttendees(ChimeMeetingAttendee[] attendees, StatusInfo info);

    @JNI
    void onGetJoinAttempts(ChimeMeetingAttempt[] joinAttempts, PageInfo pageInfo, StatusInfo info);

    @JNI
    void onGetMeeting(ChimeMeetingRoom meetingRoom, StatusInfo info);

    @JNI
    void onGetMeetings(ChimeMeetingRoom[] meetingRooms, PageInfo pageInfo, StatusInfo info);

    @JNI
    void onGetMessages(ChimeChatMessage[] messages, String pageStart, StatusInfo info);

    @JNI
    void onGetRecordingStatus(StatusInfo info, RecordingStatus recordingStatus, String createdBy);

    @JNI
    void onGetRecordings(ChimeRecording[] recordings, PageInfo pageInfo, StatusInfo info);

    @JNI
    void onJoinMeeting(ChimeJoinMeetingInfo meetingInfo, ChimeMeetingRoom meetingRoom, ChimeMeetingAttendee[] meetingAttendees, StatusInfo statusInfo);

    @JNI
    void onKickAttendee(StatusInfo info);

    @JNI
    void onMessageSaveResult(String messageId, StatusInfo info);

    @JNI
    void onStartRecording(StatusInfo info, RecordingStatus recordingStatus, String createdBy);

    @JNI
    void onStopRecording(StatusInfo info);

    @JNI
    void onTerminateMeeting(StatusInfo info);

    @JNI
    void onUpdateAccount(ChimeAccount chimeAccount, StatusInfo info);

    @JNI
    void onUpdateMeeting(ChimeMeetingRoom meetingRoom, StatusInfo info);
}
