package cz.acrobits.softphone.message.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;

public interface VoiceRecorderMvx extends ObservableViewMvx<Listener> {

    public interface Listener {
        void onRecordClicked();
    }

    void showRecording(boolean z);
}
