package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.interfaces.ContextMenuListener;
import cz.acrobits.softphone.chime.utils.ViewType;
import java.util.Collection;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u000f\bf\u0018\u0000 '2\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0003&'(J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\b\u0010\u0007\u001a\u00020\bH&J\u0010\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u0006H&J\u0010\u0010\u000b\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\u0006H&J\u0016\u0010\r\u001a\u00020\u00042\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fH&J\b\u0010\u0011\u001a\u00020\u0006H&J\u0010\u0010\u0012\u001a\u00020\u00042\u0006\u0010\u0013\u001a\u00020\u0014H&J\u0010\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0016\u001a\u00020\u0010H&J\b\u0010\u0017\u001a\u00020\u0004H&J\u0010\u0010\u0018\u001a\u00020\u00042\u0006\u0010\u0019\u001a\u00020\u001aH&J\"\u0010\u001b\u001a\u00020\u00042\u0006\u0010\u001c\u001a\u00020\u00062\u0006\u0010\u001d\u001a\u00020\u00062\b\b\u0002\u0010\u001e\u001a\u00020\u0006H&J\"\u0010\u001f\u001a\u00020\u00042\u0006\u0010\u001c\u001a\u00020\u00062\u0006\u0010\u001d\u001a\u00020\u00062\b\b\u0002\u0010\u001e\u001a\u00020\u0006H&J\u0010\u0010 \u001a\u00020\u00042\u0006\u0010!\u001a\u00020\u0006H&J\u001a\u0010\"\u001a\u00020\u00042\u0006\u0010#\u001a\u00020\u00062\b\b\u0002\u0010$\u001a\u00020\u0006H&J\u0010\u0010%\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&¨\u0006)"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;", "enableVoiceFocusMenu", "", "enabled", "", "getCurrentViewType", "Lcz/acrobits/softphone/chime/utils/ViewType;", "onVideoStarted", "videoStarted", "progressDialog", "show", "refreshAttendees", "attendees", "", "Lcz/acrobits/softphone/chime/data/RosterAttendee;", "shouldHideContextMenu", "updateActiveSpeakerView", "activeSpeakerData", "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;", "updateAttendee", "attendee", "updateAttendeeVideos", "updateAudioRouteText", "routeText", "", "updateLockMeetingMenu", "moderator", "locked", "serverResponse", "updateLockScreenSharingMenu", "updateMicIcon", "muted", "updateRecordingStartedByMe", "startedByMe", "startAnimation", "updateRecordingState", "ActiveSpeakerData", "Companion", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface MeetingActivityViewMvx extends ObservableViewMvx<Listener> {

    public static final Companion INSTANCE = Companion.$$INSTANCE;
    public static final String VIEW_TYPE = "view_type";

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0012\n\u0002\u0010\u000b\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\b\u0010\b\u001a\u00020\u0003H&J\b\u0010\t\u001a\u00020\u0003H&J\b\u0010\n\u001a\u00020\u0003H&J\b\u0010\u000b\u001a\u00020\u0003H&J\b\u0010\f\u001a\u00020\u0003H&J\b\u0010\r\u001a\u00020\u0003H&J\b\u0010\u000e\u001a\u00020\u0003H&J\b\u0010\u000f\u001a\u00020\u0003H&J\b\u0010\u0010\u001a\u00020\u0003H&J\b\u0010\u0011\u001a\u00020\u0003H&J\b\u0010\u0012\u001a\u00020\u0003H&J\b\u0010\u0013\u001a\u00020\u0003H&J\b\u0010\u0014\u001a\u00020\u0003H&J\b\u0010\u0015\u001a\u00020\u0003H&J\b\u0010\u0016\u001a\u00020\u0003H&J\b\u0010\u0017\u001a\u00020\u0003H&J\u0010\u0010\u0018\u001a\u00020\u00032\u0006\u0010\u0019\u001a\u00020\u001aH&J\b\u0010\u001b\u001a\u00020\u0003H&¨\u0006\u001c"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;", "Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;", "onAttendeesScrollState", "", "viewType", "Lcz/acrobits/softphone/chime/utils/ViewType;", "newState", "", "onAttendeesViewTypeChanged", "onChatClicked", "onEnableVoiceFocusClicked", "onEndMeetingClicked", "onGroupClicked", "onInfoClicked", "onLockMeetingClicked", "onLockScreenSharingClicked", "onMicClicked", "onRecordMeetingClicked", "onScreenShareClick", "onShareMeetingClicked", "onSwitchAudioClicked", "onSwitchCameraClicked", "onUnlockMeetingClicked", "onUnlockScreenSharingClicked", "onUpdateScreenOrientation", "landscape", "", "onVideoClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener extends ContextMenuListener {
        void onAttendeesScrollState(ViewType viewType, int newState);

        void onAttendeesViewTypeChanged();

        void onChatClicked();

        void onEnableVoiceFocusClicked();

        void onEndMeetingClicked();

        void onGroupClicked();

        void onInfoClicked();

        void onLockMeetingClicked();

        void onLockScreenSharingClicked();

        void onMicClicked();

        void onRecordMeetingClicked();

        void onScreenShareClick();

        void onShareMeetingClicked();

        void onSwitchAudioClicked();

        void onSwitchCameraClicked();

        void onUnlockMeetingClicked();

        void onUnlockScreenSharingClicked();

        void onUpdateScreenOrientation(boolean landscape);

        void onVideoClicked();
    }

    void enableVoiceFocusMenu(boolean enabled);

    ViewType getCurrentViewType();

    void onVideoStarted(boolean videoStarted);

    void progressDialog(boolean show);

    void refreshAttendees(Collection<RosterAttendee> attendees);

    boolean shouldHideContextMenu();

    void updateActiveSpeakerView(ActiveSpeakerData activeSpeakerData);

    void updateAttendee(RosterAttendee attendee);

    void updateAttendeeVideos();

    void updateAudioRouteText(String routeText);

    void updateLockMeetingMenu(boolean moderator, boolean locked, boolean serverResponse);

    void updateLockScreenSharingMenu(boolean moderator, boolean locked, boolean serverResponse);

    void updateMicIcon(boolean muted);

    void updateRecordingStartedByMe(boolean startedByMe, boolean startAnimation);

    void updateRecordingState(boolean enabled);

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u0005"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Companion;", "", "()V", "VIEW_TYPE", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        static final Companion $$INSTANCE = new Companion();
        public static final String VIEW_TYPE = "view_type";

        private Companion() {
        }
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static void updateRecordingStartedByMe$default(MeetingActivityViewMvx meetingActivityViewMvx, boolean z, boolean z2, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: updateRecordingStartedByMe");
            }
            if ((i & 2) != 0) {
                z2 = false;
            }
            meetingActivityViewMvx.updateRecordingStartedByMe(z, z2);
        }

        public static void updateLockMeetingMenu$default(MeetingActivityViewMvx meetingActivityViewMvx, boolean z, boolean z2, boolean z3, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: updateLockMeetingMenu");
            }
            if ((i & 4) != 0) {
                z3 = false;
            }
            meetingActivityViewMvx.updateLockMeetingMenu(z, z2, z3);
        }

        public static void updateLockScreenSharingMenu$default(MeetingActivityViewMvx meetingActivityViewMvx, boolean z, boolean z2, boolean z3, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: updateLockScreenSharingMenu");
            }
            if ((i & 4) != 0) {
                z3 = false;
            }
            meetingActivityViewMvx.updateLockScreenSharingMenu(z, z2, z3);
        }
    }

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0003\u0018\u00002\u00020\u0001B+\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003¢\u0006\u0002\u0010\u0007J\b\u0010\b\u001a\u0004\u0018\u00010\u0003J\b\u0010\t\u001a\u0004\u0018\u00010\u0003J\b\u0010\n\u001a\u0004\u0018\u00010\u0003J\u0006\u0010\u000b\u001a\u00020\u0003J\u0006\u0010\f\u001a\u00020\rJ\u0006\u0010\u000e\u001a\u00020\rJ\u0006\u0010\u000f\u001a\u00020\rR\u0010\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0004\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0003X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;", "", "activeSpeaker", "Lcz/acrobits/softphone/chime/data/RosterAttendee;", "previousSpeaker", "pinnedAttendee", "selfAttendee", "(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;)V", "getActiveSpeaker", "getPinnedAttendee", "getPreviousSpeaker", "getSelAttendee", "hasActiveSpeaker", "", "hasPinnedAttendee", "hasPreviousSpeaker", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ActiveSpeakerData {
        private final RosterAttendee activeSpeaker;
        private final RosterAttendee pinnedAttendee;
        private final RosterAttendee previousSpeaker;
        private RosterAttendee selfAttendee;

        public ActiveSpeakerData(RosterAttendee rosterAttendee, RosterAttendee rosterAttendee2, RosterAttendee rosterAttendee3, RosterAttendee selfAttendee) {
            Intrinsics.checkNotNullParameter(selfAttendee, "selfAttendee");
            this.activeSpeaker = rosterAttendee;
            this.previousSpeaker = rosterAttendee2;
            this.pinnedAttendee = rosterAttendee3;
            this.selfAttendee = selfAttendee;
        }

        public final RosterAttendee getActiveSpeaker() {
            return this.activeSpeaker;
        }

        public final RosterAttendee getPreviousSpeaker() {
            return this.previousSpeaker;
        }

        public final RosterAttendee getPinnedAttendee() {
            return this.pinnedAttendee;
        }

        public final RosterAttendee getSelfAttendee() {
            return this.selfAttendee;
        }

        public final boolean hasActiveSpeaker() {
            return this.activeSpeaker != null;
        }

        public final boolean hasPreviousSpeaker() {
            return this.previousSpeaker != null;
        }

        public final boolean hasPinnedAttendee() {
            return this.pinnedAttendee != null;
        }
    }
}
