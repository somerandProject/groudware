package cz.acrobits.softphone.chime.mvxview;

import androidx.lifecycle.LiveData;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.PageInfo;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import cz.acrobits.util.InternalLiveData;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.collections.ArraysKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0011\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001dB\u0005¢\u0006\u0002\u0010\u0003J\u0006\u0010\u000e\u001a\u00020\u000fJ\u0012\u0010\u0010\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\r0\f0\u0011J\u0006\u0010\u0012\u001a\u00020\tJ5\u0010\u0013\u001a\u00020\u000f2\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\r0\u00152\b\u0010\u0016\u001a\u0004\u0018\u00010\r2\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001aH\u0002¢\u0006\u0002\u0010\u001bJ\u0006\u0010\u001c\u001a\u00020\u000fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\n\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\r0\f0\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$Listener;", "()V", "meetingHandler", "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;", "roomsCurrentPage", "", "roomsNextPageAvailable", "", "roomsSelection", "Lcz/acrobits/util/InternalLiveData;", "", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "fetchRoomsSelectionData", "", "getRoomsSelectionData", "Landroidx/lifecycle/LiveData;", "isRoomsSelectionDataAvailable", "onFetchRoomsResponse", "rooms", "", "personalRoom", "pageInfo", "Lcz/acrobits/softphone/chime/data/PageInfo;", "info", "Lcz/acrobits/softphone/chime/data/StatusInfo;", "([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", "refreshRoomsSelectionData", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingScheduleFragmentPresenter extends BaseObservablePresenterMvx<Listener> {
    private final ChimeMeetingHandler meetingHandler = ChimeMeetingHandler.INSTANCE.getInstance();
    private boolean roomsNextPageAvailable = true;
    private long roomsCurrentPage = -1;
    private final InternalLiveData<List<ChimeMeetingRoom>> roomsSelection = new InternalLiveData<>(new ArrayList());

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$Listener;", "", "onError", "", "message", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onError(String message);
    }

    public final LiveData<List<ChimeMeetingRoom>> getRoomsSelectionData() {
        return this.roomsSelection;
    }

    public final boolean getRoomsNextPageAvailable() {
        return this.roomsNextPageAvailable;
    }

    public final void fetchRoomsSelectionData() {
        this.meetingHandler.loadMeetingsNextPage(this.roomsCurrentPage + 1, new MeetingScheduleFragmentPresenter$fetchRoomsSelectionData$1(this));
    }

    public final void refreshRoomsSelectionData() {
        this.roomsNextPageAvailable = true;
        this.roomsCurrentPage = 0L;
        fetchRoomsSelectionData();
    }

    public final void onFetchRoomsResponse(final ChimeMeetingRoom[] rooms, ChimeMeetingRoom personalRoom, PageInfo pageInfo, StatusInfo info) {
        if (info.getSuccess()) {
            this.roomsSelection.updateValue(new InternalLiveData.OnUpdateCallback() {
                @Override
                public final void onUpdate(Object obj) {
                    MeetingScheduleFragmentPresenter.onFetchRoomsResponse$lambda$0(rooms, (List) obj);
                }
            });
            this.roomsCurrentPage = pageInfo.getNumber();
            this.roomsNextPageAvailable = pageInfo.getNumber() < pageInfo.getTotalPages() - 1;
        } else {
            Set<Listener> listeners = getListeners();
            Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
            Iterator<T> it = listeners.iterator();
            while (it.hasNext()) {
                ((Listener) it.next()).onError(info.getMessage());
            }
        }
    }

    public static final void onFetchRoomsResponse$lambda$0(ChimeMeetingRoom[] rooms, List list) {
        Intrinsics.checkNotNullParameter(rooms, "$rooms");
        list.addAll(ArraysKt.toList(rooms));
    }
}
