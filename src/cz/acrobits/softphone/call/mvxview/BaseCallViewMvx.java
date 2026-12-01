package cz.acrobits.softphone.call.mvxview;

import cz.acrobits.common.viewmvx.ViewMvx;

public interface BaseCallViewMvx extends ViewMvx {

    public interface Listener {
        void onAnswerClicked();

        void onAnswerVideoClicked();

        void onCameraClicked();

        void onHangupClicked(String str);

        void onMuteClicked();

        void onRejectClicked(String str);
    }

    void prepareLayoutForSnackBar();
}
