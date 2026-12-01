package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import java.util.List;
import kotlin.Metadata;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0005\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0011J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\b\u001a\u00020\tH&J*\u0010\n\u001a\u00020\u00042\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\f2\b\b\u0002\u0010\u000e\u001a\u00020\u00062\b\b\u0002\u0010\u000f\u001a\u00020\tH&J\b\u0010\u0010\u001a\u00020\u0004H&¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;", "enableSendMessageView", "", "enable", "", "showMessageLengthWarning", "overlong", "", "updateDataChanged", "messages", "", "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;", "nextPageAvailable", "newAddedItemSize", "updateSize", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChimeConversationFragmentViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0003H&J\u0010\u0010\u0005\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H&J\u0010\u0010\b\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\u0007H&¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;", "", "onBottomSheetCollapsed", "", "onLoadPreviousPage", "onMessageInput", "input", "", "onSendMessageClicked", "message", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onBottomSheetCollapsed();

        void onLoadPreviousPage();

        void onMessageInput(String input);

        void onSendMessageClicked(String message);
    }

    void enableSendMessageView(boolean enable);

    void showMessageLengthWarning(int overlong);

    void updateDataChanged(List<ChimeChatMessage> messages, boolean nextPageAvailable, int newAddedItemSize);

    void updateSize();

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static void updateDataChanged$default(ChimeConversationFragmentViewMvx chimeConversationFragmentViewMvx, List list, boolean z, int i, int i2, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: updateDataChanged");
            }
            if ((i2 & 2) != 0) {
                z = false;
            }
            if ((i2 & 4) != 0) {
                i = 0;
            }
            chimeConversationFragmentViewMvx.updateDataChanged(list, z, i);
        }
    }
}
