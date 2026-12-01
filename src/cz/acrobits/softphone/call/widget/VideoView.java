package cz.acrobits.softphone.call.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.widget.LinearLayout;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.VideoInstance;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.video.IncomingVideoCallView;
import cz.acrobits.libsoftphone.video.OutgoingVideoCallView;

public class VideoView extends LinearLayout {
    private final IncomingVideoCallView mIncomingVideoCallView;
    public OutgoingVideoCallView mOutgoingVideoCallView;

    public void setIncomingCall(CallEvent callEvent) {
    }

    public VideoView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        LayoutInflater.from(context).inflate(R.layout.video_screen_bg, this);
        IncomingVideoCallView incomingVideoCallView = (IncomingVideoCallView) findViewById(R.id.incoming_video_view);
        this.mIncomingVideoCallView = incomingVideoCallView;
        this.mOutgoingVideoCallView = (OutgoingVideoCallView) findViewById(R.id.outgoing_video_view);
        VideoInstance.addIncomingPreview(incomingVideoCallView);
        VideoInstance.addOutgoingPreview(this.mOutgoingVideoCallView);
    }

    public void setOutgoingViewVisibility(int i) {
        this.mOutgoingVideoCallView.setVisibility(i);
    }

    public void destroy() {
        VideoInstance.removeIncomingPreview(this.mIncomingVideoCallView);
        VideoInstance.removeOutgoingPreview(this.mOutgoingVideoCallView);
    }
}
