package cz.acrobits.softphone.invite.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;

public interface InviteFriendsBottomViewMvx extends ObservableViewMvx<Listener> {

    public interface Listener {
        void onInviteButtonClicked();
    }

    String getTextInputText();

    void setTextInputVisibility(int i);
}
