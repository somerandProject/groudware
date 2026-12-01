package cz.acrobits.softphone.service;

import android.content.Intent;
import android.view.View;
import android.view.ViewGroup;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.softphone.call.CallActivity;
import cz.acrobits.softphone.call.GuiCallHandler;
import cz.acrobits.softphone.call.widget.VideoView;

public class VideoService extends InCallOverlayService {
    private static final Log LOG = new Log(VideoService.class);
    private VideoView mVideoView;

    @Override
    public int onStartCommand(Intent intent, int i, int i2) {
        CallEvent controlledCall = Instance.preferences != null ? ((GuiCallHandler) Application.getService(GuiCallHandler.class)).getControlledCall() : null;
        if (controlledCall == null) {
            LOG.debug("No call available, stopping.");
            AndroidUtil.handler.post(new Runnable() {
                @Override
                public final void run() {
                    VideoService.this.stopSelf();
                }
            });
        } else if (this.mVideoView != null) {
            this.mVideoView.setOutgoingViewVisibility(Instance.Calls.isVideoAvailable(controlledCall).outgoing ? 0 : 8);
            this.mVideoView.setIncomingCall(controlledCall);
        }
        return super.onStartCommand(intent, i, i2);
    }

    @Override
    protected View getView() {
        if (this.mVideoView == null) {
            this.mVideoView = (VideoView) this.mInflater.inflate(R.layout.video_view, (ViewGroup) null);
        }
        return this.mVideoView;
    }

    @Override
    protected void startCallActivity() {
        CallActivity.startCallActivityAndSwitchToFullVideoScreen(this);
    }

    @Override
    public void onDestroy() {
        VideoView videoView = this.mVideoView;
        if (videoView != null) {
            videoView.destroy();
        }
        super.onDestroy();
    }
}
