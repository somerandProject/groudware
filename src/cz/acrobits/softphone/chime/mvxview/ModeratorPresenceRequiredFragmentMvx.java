package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0005J\b\u0010\u0003\u001a\u00020\u0004H&¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;", "shouldJoinAsMuted", "", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ModeratorPresenceRequiredFragmentMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&¨\u0006\u0004"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;", "", "onCancelClicked", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onCancelClicked();
    }

    boolean shouldJoinAsMuted();
}
