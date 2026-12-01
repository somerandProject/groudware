package cz.acrobits.softphone.chime.interfaces;

import cz.acrobits.forms.widget.InputWidget;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\b\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u001a\u0010\t\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\n\u001a\u00020\u000bH&J\u0010\u0010\f\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;", "", "onAssignModeratorClicked", "", "attendeeId", "", "onDisableCameraClicked", "onKickUserClicked", "onMuteMicClicked", "onPinAttendeeClicked", InputWidget.Type.PIN, "", "onUnAssignModeratorClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ContextMenuListener {
    void onAssignModeratorClicked(String attendeeId);

    void onDisableCameraClicked(String attendeeId);

    void onKickUserClicked(String attendeeId);

    void onMuteMicClicked(String attendeeId);

    void onPinAttendeeClicked(String attendeeId, boolean pin);

    void onUnAssignModeratorClicked(String attendeeId);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static void onPinAttendeeClicked$default(ContextMenuListener contextMenuListener, String str, boolean z, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: onPinAttendeeClicked");
            }
            if ((i & 2) != 0) {
                z = false;
            }
            contextMenuListener.onPinAttendeeClicked(str, z);
        }
    }
}
