package cz.acrobits.softphone.chime.mvxview;

import com.google.firebase.messaging.Constants;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.softphone.chime.data.ChimeMeetingAttempt;
import cz.acrobits.softphone.chime.data.PageInfo;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\u0011\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001bB\u0005¢\u0006\u0002\u0010\u0003J\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u00060\u000eJ\u0006\u0010\u000f\u001a\u00020\nJ\u0006\u0010\u0010\u001a\u00020\u0011J\u0006\u0010\u0012\u001a\u00020\u0011J+\u0010\u0013\u001a\u00020\u00112\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00060\u00152\u0006\u0010\u0016\u001a\u00020\f2\u0006\u0010\u0017\u001a\u00020\u0018H\u0002¢\u0006\u0002\u0010\u0019J\u0006\u0010\u001a\u001a\u00020\u0011R\u0014\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001c"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter$Listener;", "()V", "meetingAttempts", "", "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;", "meetingHandler", "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;", "nextPageAvailable", "", "nextPageInfo", "Lcz/acrobits/softphone/chime/data/PageInfo;", "getMeetingAttempts", "", "isNextPageAvailable", "loadHistory", "", "loadNextPage", "onGetHistoryResponse", "joinAttempts", "", "pageInfo", "info", "Lcz/acrobits/softphone/chime/data/StatusInfo;", "([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", "refreshHistory", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeHistoryFragmentPresenter extends BaseObservablePresenterMvx<Listener> {
    private PageInfo nextPageInfo;
    private final List<ChimeMeetingAttempt> meetingAttempts = new ArrayList();
    private boolean nextPageAvailable = true;
    private final ChimeMeetingHandler meetingHandler = ChimeMeetingHandler.INSTANCE.getInstance();

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u001e\u0010\u0006\u001a\u00020\u00032\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\b2\u0006\u0010\n\u001a\u00020\u000bH&¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter$Listener;", "", "onError", "", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "", "onGetHistoryResponse", "meetingAttempts", "", "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;", "nextPageAvailable", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onError(String error);

        void onGetHistoryResponse(Collection<ChimeMeetingAttempt> meetingAttempts, boolean nextPageAvailable);
    }

    public final boolean getNextPageAvailable() {
        return this.nextPageAvailable;
    }

    public final Collection<ChimeMeetingAttempt> getMeetingAttempts() {
        return this.meetingAttempts;
    }

    public final void loadNextPage() {
        ChimeMeetingHandler chimeMeetingHandler = this.meetingHandler;
        PageInfo pageInfo = this.nextPageInfo;
        Intrinsics.checkNotNull(pageInfo);
        chimeMeetingHandler.loadHistoryNextPage(pageInfo.getNumber() + 1, new ChimeHistoryFragmentPresenter$loadNextPage$1(this));
    }

    public final void refreshHistory() {
        this.nextPageAvailable = true;
        this.nextPageInfo = null;
        this.meetingAttempts.clear();
        loadHistory();
    }

    public final void loadHistory() {
        if (this.meetingAttempts.isEmpty()) {
            ChimeMeetingHandler.getHistory$default(this.meetingHandler, 0L, new ChimeHistoryFragmentPresenter$loadHistory$1(this), 1, null);
            return;
        }
        Set<Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((Listener) it.next()).onGetHistoryResponse(getMeetingAttempts(), this.nextPageAvailable);
        }
    }

    public final void onGetHistoryResponse(ChimeMeetingAttempt[] joinAttempts, PageInfo pageInfo, StatusInfo info) {
        if (info.getSuccess()) {
            CollectionsKt.addAll(this.meetingAttempts, joinAttempts);
            this.nextPageInfo = pageInfo;
            if (pageInfo != null) {
                this.nextPageAvailable = pageInfo.getNumber() < pageInfo.getTotalPages() - 1;
            }
            Set<Listener> listeners = getListeners();
            Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
            Iterator<T> it = listeners.iterator();
            while (it.hasNext()) {
                ((Listener) it.next()).onGetHistoryResponse(this.meetingAttempts, this.nextPageAvailable);
            }
            return;
        }
        Set<Listener> listeners2 = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners2, "listeners");
        Iterator<T> it2 = listeners2.iterator();
        while (it2.hasNext()) {
            ((Listener) it2.next()).onError(info.getMessage());
        }
    }
}
