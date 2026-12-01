package cz.acrobits.softphone.call.mvxview;

import android.graphics.drawable.Drawable;
import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.video.IncomingVideoCallView;
import cz.acrobits.libsoftphone.video.OutgoingVideoCallView;
import cz.acrobits.softphone.call.mvxview.BaseCallViewMvx;

public interface VideoCallFragmentViewMvx extends ObservableViewMvx<Listener> {

    public interface Listener extends BaseCallViewMvx.Listener {
        void onBackClicked();
    }

    void changeMuteState(boolean z);

    IncomingVideoCallView getIncomingVideoCallView();

    OutgoingVideoCallView getOutgoingVideoCallView();

    void setCameraDrawable(Drawable drawable);

    void setMuteDrawable(int i);

    void setNumber(String str);

    void setTitle(String str);

    void startCallElapsedTime(long j);

    void stopCallElapsedTime();

    void updateIncomingVideoView(CallEvent callEvent);

    void updateIncomingVideoViewVisibility(int i);

    void updateOutgoingVideoViewVisibility(int i);

    void updateView(CallEvent callEvent, boolean z);
}
