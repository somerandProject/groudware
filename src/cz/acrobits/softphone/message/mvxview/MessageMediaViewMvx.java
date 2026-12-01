package cz.acrobits.softphone.message.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.libsoftphone.data.Account;
import cz.acrobits.softphone.message.mvxview.MessageMediaPresenter;
import cz.acrobits.softphone.quickdial.QuickDial;
import java.util.List;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u000bJ\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0016\u0010\u0007\u001a\u00020\u00042\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tH&¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx$Listener;", "setDisabled", "", Account.Attributes.DISABLED, "", "showMediaItems", "items", "", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface MessageMediaViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx$Listener;", "", "onMediaItemClick", "", QuickDial.ITEM, "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "onMediaItemDeleteClick", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onMediaItemClick(MessageMediaPresenter.MediaItemState item);

        void onMediaItemDeleteClick(MessageMediaPresenter.MediaItemState item);
    }

    void setDisabled(boolean disabled);

    void showMediaItems(List<MessageMediaPresenter.MediaItemState> items);
}
