package cz.acrobits.softphone.chime.fragment;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.lifecycle.Observer;
import com.google.firebase.messaging.Constants;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.interfaces.MeetingActionInterface;
import cz.acrobits.softphone.chime.mvxview.ChimeMeetingsFragmentPresenter;
import cz.acrobits.softphone.chime.mvxview.ChimeMeetingsFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.ChimeMeetingsFragmentViewMvxImpl;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000j\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\b\b\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0005¢\u0006\u0002\u0010\u0005J\u000e\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\u0002J\u000e\u0010\r\u001a\u00020\u000b2\u0006\u0010\u000e\u001a\u00020\u000fJ\b\u0010\u0010\u001a\u00020\u0011H\u0014J\u000e\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00020\u0013H\u0014J\b\u0010\u0014\u001a\u00020\u000bH\u0014J\u0012\u0010\u0015\u001a\u00020\u000b2\b\u0010\u0016\u001a\u0004\u0018\u00010\u0017H\u0016J&\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\b\u0010\u001c\u001a\u0004\u0018\u00010\u001d2\b\u0010\u001e\u001a\u0004\u0018\u00010\u0017H\u0016J\u0010\u0010\u001f\u001a\u00020\u000b2\u0006\u0010 \u001a\u00020!H\u0016J\u0016\u0010\"\u001a\u00020\u000b2\f\u0010#\u001a\b\u0012\u0004\u0012\u00020\u00020$H\u0002J\u0017\u0010%\u001a\u0004\u0018\u00010\u000b2\u0006\u0010&\u001a\u00020\u0011H\u0016¢\u0006\u0002\u0010'J\u0017\u0010(\u001a\u0004\u0018\u00010\u000b2\u0006\u0010&\u001a\u00020\u0011H\u0016¢\u0006\u0002\u0010'J\u0017\u0010)\u001a\u0004\u0018\u00010\u000b2\u0006\u0010&\u001a\u00020\u0011H\u0016¢\u0006\u0002\u0010'J\b\u0010*\u001a\u00020\u000bH\u0016J\u000e\u0010+\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006,"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;", "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$Listener;", "()V", "chimeMeetingsFragmentViewMvx", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;", "chimeMeetingsPresenter", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;", "addMeeting", "", "meetingRoom", "deleteMeeting", "meetingId", "", "getErrorRes", "", "getItems", "", "loadNextPage", "onCreate", "savedState", "Landroid/os/Bundle;", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "onError", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "", "onGetMeetingsResponse", "meetings", "", "onMeetingScheduleClicked", "position", "(I)Lkotlin/Unit;", "onMeetingSettingClicked", "onShareMeetingClicked", "onSwipeRefresh", "updateMeeting", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeMeetingsFragment extends BaseMeetingsFragment<ChimeMeetingRoom> implements ChimeMeetingsFragmentViewMvx.Listener, ChimeMeetingsFragmentPresenter.Listener {
    private ChimeMeetingsFragmentViewMvx chimeMeetingsFragmentViewMvx;
    private final ChimeMeetingsFragmentPresenter chimeMeetingsPresenter;

    public ChimeMeetingsFragment() {
        ChimeMeetingsFragmentPresenter chimeMeetingsFragmentPresenter = new ChimeMeetingsFragmentPresenter();
        this.chimeMeetingsPresenter = chimeMeetingsFragmentPresenter;
        chimeMeetingsFragmentPresenter.registerListener(this);
    }

    @Override
    public void onCreate(Bundle savedState) {
        super.onCreate(savedState);
        final ChimeMeetingsFragment$onCreate$1 chimeMeetingsFragment$onCreate$1 = new ChimeMeetingsFragment$onCreate$1(this);
        this.chimeMeetingsPresenter.getMeetings().observe(this, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ChimeMeetingsFragment.onCreate$lambda$0(Function1.this, obj);
            }
        });
    }

    public static final void onCreate$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeMeetingsFragmentViewMvxImpl chimeMeetingsFragmentViewMvxImpl = new ChimeMeetingsFragmentViewMvxImpl(inflater, container, this.chimeMeetingsPresenter.getNextPageAvailable());
        this.chimeMeetingsFragmentViewMvx = chimeMeetingsFragmentViewMvxImpl;
        setBaseView(chimeMeetingsFragmentViewMvxImpl);
        ChimeMeetingsFragmentViewMvx chimeMeetingsFragmentViewMvx = this.chimeMeetingsFragmentViewMvx;
        ChimeMeetingsFragmentViewMvx chimeMeetingsFragmentViewMvx2 = null;
        if (chimeMeetingsFragmentViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeMeetingsFragmentViewMvx");
            chimeMeetingsFragmentViewMvx = null;
        }
        chimeMeetingsFragmentViewMvx.registerListener(this);
        this.chimeMeetingsPresenter.loadMeetings();
        ChimeMeetingsFragmentViewMvx chimeMeetingsFragmentViewMvx3 = this.chimeMeetingsFragmentViewMvx;
        if (chimeMeetingsFragmentViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeMeetingsFragmentViewMvx");
        } else {
            chimeMeetingsFragmentViewMvx2 = chimeMeetingsFragmentViewMvx3;
        }
        return chimeMeetingsFragmentViewMvx2.getRootView();
    }

    @Override
    protected List<ChimeMeetingRoom> getItems() {
        List<ChimeMeetingRoom> list;
        List<ChimeMeetingRoom> value = this.chimeMeetingsPresenter.getMeetings().getValue();
        return (value == null || (list = CollectionsKt.toList(value)) == null) ? CollectionsKt.emptyList() : list;
    }

    @Override
    public Unit onMeetingSettingClicked(int position) {
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface == null) {
            return null;
        }
        parentInterface.onMeetingSetup(this.chimeMeetingsPresenter.getRoomAtPosition(position));
        return Unit.INSTANCE;
    }

    @Override
    public Unit onMeetingScheduleClicked(int position) {
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface == null) {
            return null;
        }
        parentInterface.onMeetingSchedule(this.chimeMeetingsPresenter.getRoomAtPosition(position));
        return Unit.INSTANCE;
    }

    @Override
    public Unit onShareMeetingClicked(int position) {
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface == null) {
            return null;
        }
        parentInterface.onShareMeetingClicked(this.chimeMeetingsPresenter.getRoomAtPosition(position));
        return Unit.INSTANCE;
    }

    @Override
    public void onSwipeRefresh() {
        this.chimeMeetingsPresenter.refreshMeetings();
    }

    @Override
    protected void loadNextPage() {
        this.chimeMeetingsPresenter.loadNextPage();
    }

    @Override
    protected int getErrorRes() {
        return R.string.chime_meeting_cant_fetch_meetings;
    }

    @Override
    public void onError(String error) {
        Intrinsics.checkNotNullParameter(error, "error");
        handleFailure(error);
    }

    public final void onGetMeetingsResponse(List<ChimeMeetingRoom> meetings) {
        onRefreshed(meetings, this.chimeMeetingsPresenter.getNextPageAvailable());
    }

    public final void addMeeting(ChimeMeetingRoom meetingRoom) {
        Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
        this.chimeMeetingsPresenter.addMeeting(meetingRoom);
    }

    public final void updateMeeting(ChimeMeetingRoom meetingRoom) {
        Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
        this.chimeMeetingsPresenter.updateMeeting(meetingRoom);
    }

    public final void deleteMeeting(long meetingId) {
        this.chimeMeetingsPresenter.deleteMeeting(meetingId);
    }
}
