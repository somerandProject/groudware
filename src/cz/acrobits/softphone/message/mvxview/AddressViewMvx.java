package cz.acrobits.softphone.message.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.util.InternalLiveData;
import java.util.List;

public interface AddressViewMvx extends ObservableViewMvx<Listener> {

    public interface Listener {
        void onBackClick();

        void onRecipientViewsChanged();
    }

    void addNumberToRecipientsList(String str);

    InternalLiveData<List<String>> getRecipientsList();

    void requestAddressInputFocus();

    void showContactList(boolean z);
}
