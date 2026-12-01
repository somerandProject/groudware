package cz.acrobits.softphone.chime.mvxview;

import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import com.google.firebase.messaging.Constants;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.softphone.chime.controller.ChatMessages;
import cz.acrobits.softphone.chime.controller.ChimeChatStorage;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Charsets;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001fB\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u000e\u0010\f\u001a\u00020\u000b2\u0006\u0010\r\u001a\u00020\u000eJ\u0006\u0010\u000f\u001a\u00020\u0010J\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012J\u0006\u0010\u0014\u001a\u00020\u000bJ\u000e\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0017J\u0006\u0010\u0018\u001a\u00020\u0019J\u000e\u0010\u001a\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0017J\u000e\u0010\u001b\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0017J\u000e\u0010\u001c\u001a\u00020\u00102\u0006\u0010\u001d\u001a\u00020\u001eR\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;", "lifecycleOwner", "Landroidx/lifecycle/LifecycleOwner;", "storage", "Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;", "(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;)V", "meetingHandler", "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;", "messageContentMaxSizeBytes", "", "checkInputOverlong", "input", "", "clearUnreadMessages", "", "getChatMessages", "Landroidx/lifecycle/LiveData;", "Lcz/acrobits/softphone/chime/controller/ChatMessages;", "getNewlyAddedMessagesCount", "getRecentMessages", "meetingId", "", "isNextPageAvailable", "", "loadMessages", "loadPreviousPage", "onError", "info", "Lcz/acrobits/softphone/chime/data/StatusInfo;", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeConversationFragmentPresenter extends BaseObservablePresenterMvx<Listener> {
    private final ChimeMeetingHandler meetingHandler;
    private final int messageContentMaxSizeBytes;
    private final ChimeChatStorage storage;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;", "", "onError", "", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onError(String error);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ChimeConversationFragmentPresenter(LifecycleOwner lifecycleOwner, ChimeChatStorage storage) {
        super(lifecycleOwner);
        Intrinsics.checkNotNullParameter(lifecycleOwner, "lifecycleOwner");
        Intrinsics.checkNotNullParameter(storage, "storage");
        this.storage = storage;
        this.meetingHandler = ChimeMeetingHandler.INSTANCE.getInstance();
        this.messageContentMaxSizeBytes = 1536;
    }

    public final void loadMessages(long meetingId) {
        if (this.storage.shouldLoadMessages(10)) {
            this.meetingHandler.getMessages(meetingId, this.storage.getNextPageStart(), new ChimeConversationFragmentPresenter$loadMessages$1(this.storage), new ChimeConversationFragmentPresenter$loadMessages$2(this));
        }
    }

    public final void loadPreviousPage(long meetingId) {
        this.meetingHandler.getMessages(meetingId, this.storage.getNextPageStart(), new ChimeConversationFragmentPresenter$loadPreviousPage$1(this.storage), new ChimeConversationFragmentPresenter$loadPreviousPage$2(this));
    }

    public final void getRecentMessages(long meetingId) {
        this.meetingHandler.getMessages(meetingId, this.storage.getRecentMessageDate(), new ChimeConversationFragmentPresenter$getRecentMessages$1(this.storage), new ChimeConversationFragmentPresenter$getRecentMessages$2(this));
    }

    public final void onError(StatusInfo info) {
        Intrinsics.checkNotNullParameter(info, "info");
        Set<Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((Listener) it.next()).onError(info.getMessage());
        }
    }

    public final LiveData<ChatMessages> getChatMessages() {
        return this.storage.getChatMessages();
    }

    public final void clearUnreadMessages() {
        this.storage.clearUnreadMessages();
    }

    public final boolean isNextPageAvailable() {
        return this.storage.getNextMessagesPageAvailable();
    }

    public final int getNewlyAddedMessagesCount() {
        return this.storage.getNewlyAddedMessagesCount();
    }

    public final int checkInputOverlong(String input) {
        Intrinsics.checkNotNullParameter(input, "input");
        byte[] bytes = input.getBytes(Charsets.UTF_8);
        Intrinsics.checkNotNullExpressionValue(bytes, "this as java.lang.String).getBytes(charset)");
        if (bytes.length <= this.messageContentMaxSizeBytes) {
            return 0;
        }
        int length = input.length();
        byte[] copyOf = Arrays.copyOf(bytes, this.messageContentMaxSizeBytes);
        Intrinsics.checkNotNullExpressionValue(copyOf, "copyOf(this, newSize)");
        return length - new String(copyOf, Charsets.UTF_8).length();
    }
}
