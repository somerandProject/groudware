package cz.acrobits.softphone.chime.fragment;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.fragment.app.Fragment;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import com.google.android.material.bottomsheet.BottomSheetDialogFragment;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.controller.AttendeesUpdateInfo;
import cz.acrobits.softphone.chime.controller.MeetingController;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.data.VideoCollectionTile;
import cz.acrobits.softphone.chime.handler.ModeratorControlsHandler;
import cz.acrobits.softphone.chime.interfaces.OnDismissListener;
import cz.acrobits.softphone.chime.mvxview.MeetingParticipantsFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.MeetingParticipantsFragmentViewMvxImpl;
import java.util.Collection;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\\\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\b\u0018\u0000 $2\u00020\u00012\u00020\u00022\b\u0012\u0004\u0012\u00020\u00040\u0003:\u0001$B\u0005¢\u0006\u0002\u0010\u0005J\n\u0010\u000e\u001a\u0004\u0018\u00010\u0004H\u0016J\b\u0010\u000f\u001a\u00020\u0010H\u0016J\u0012\u0010\u0011\u001a\u00020\u00102\b\u0010\u0012\u001a\u0004\u0018\u00010\u0013H\u0016J&\u0010\u0014\u001a\u0004\u0018\u00010\u00152\u0006\u0010\u0016\u001a\u00020\u00172\b\u0010\u0018\u001a\u0004\u0018\u00010\u00192\b\u0010\u0012\u001a\u0004\u0018\u00010\u0013H\u0016J\b\u0010\u001a\u001a\u00020\u0010H\u0016J\u0010\u0010\u001b\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\u001e\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\u001f\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\b\u0010 \u001a\u00020\u0010H\u0016J\u0010\u0010!\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\"\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\b\u0010#\u001a\u00020\u0010H\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000R\u0010\u0010\n\u001a\u0004\u0018\u00010\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082.¢\u0006\u0002\n\u0000¨\u0006%"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;", "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;", "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;", "()V", "meetingController", "Lcz/acrobits/softphone/chime/controller/MeetingController;", "meetingParticipantsFragmentViewMvx", "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;", "meetingRoom", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "moderatorControlsHandler", "Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;", "getParentInterface", "onCancelClicked", "", "onCreate", "savedInstanceState", "Landroid/os/Bundle;", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "onDestroyView", "onKickAttendeeClicked", "attendeeId", "", "onMakeModeratorClicked", "onMicClicked", "onMuteAllClicked", "onRevokeModeratorClicked", "onVideoClicked", "refreshData", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingParticipantsFragment extends BottomSheetDialogFragment implements MeetingParticipantsFragmentViewMvx.Listener, ClientFragment<OnDismissListener> {
    public static final String TAG = "MeetingParticipantsFragment";
    private final MeetingController meetingController;
    private MeetingParticipantsFragmentViewMvx meetingParticipantsFragmentViewMvx;
    private ChimeMeetingRoom meetingRoom;
    private ModeratorControlsHandler moderatorControlsHandler;

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public OnDismissListener getParentInterface(Class<OnDismissListener> cls, Fragment fragment) {
        return (OnDismissListener) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    public MeetingParticipantsFragment() {
        MeetingController companion = MeetingController.INSTANCE.getInstance();
        this.meetingController = companion;
        this.meetingRoom = companion.getMeetingRoom().getValue();
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public OnDismissListener getParentInterface() {
        return (OnDismissListener) getParentInterface(OnDismissListener.class, (Fragment) this);
    }

    @Override
    public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        this.moderatorControlsHandler = new ModeratorControlsHandler(this.meetingController, new Function1<StatusInfo, Unit>() {
            public final void invoke2(StatusInfo it) {
                Intrinsics.checkNotNullParameter(it, "it");
            }

            @Override
            public Unit invoke(StatusInfo statusInfo) {
                invoke2(statusInfo);
                return Unit.INSTANCE;
            }
        }, new Function1<Boolean, Unit>() {
            public final void invoke(boolean z) {
            }

            @Override
            public Unit invoke(Boolean bool) {
                invoke(bool.booleanValue());
                return Unit.INSTANCE;
            }
        });
        requireActivity().setRequestedOrientation(1);
        setStyle(0, R.style.ChimeBottomSheetDialogTheme);
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        Collection<VideoCollectionTile> videoTilesStates = this.meetingController.getVideoTilesStates();
        ChimeMeetingRoom chimeMeetingRoom = this.meetingRoom;
        MeetingParticipantsFragmentViewMvxImpl meetingParticipantsFragmentViewMvxImpl = new MeetingParticipantsFragmentViewMvxImpl(inflater, container, videoTilesStates, chimeMeetingRoom != null ? chimeMeetingRoom.getPersonal() : false);
        this.meetingParticipantsFragmentViewMvx = meetingParticipantsFragmentViewMvxImpl;
        meetingParticipantsFragmentViewMvxImpl.registerListener(this);
        LiveData<AttendeesUpdateInfo> changedAttendees = this.meetingController.getChangedAttendees();
        LifecycleOwner viewLifecycleOwner = getViewLifecycleOwner();
        final Function1<AttendeesUpdateInfo, Unit> function1 = new Function1<AttendeesUpdateInfo, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(AttendeesUpdateInfo attendeesUpdateInfo) {
                invoke2(attendeesUpdateInfo);
                return Unit.INSTANCE;
            }

            public final void invoke2(AttendeesUpdateInfo attendeesUpdateInfo) {
                MeetingParticipantsFragment.this.refreshData();
            }
        };
        changedAttendees.observe(viewLifecycleOwner, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingParticipantsFragment.onCreateView$lambda$0(Function1.this, obj);
            }
        });
        LiveData<AttendeesUpdateInfo> changedVideoTiles = this.meetingController.getChangedVideoTiles();
        LifecycleOwner viewLifecycleOwner2 = getViewLifecycleOwner();
        final Function1<AttendeesUpdateInfo, Unit> function12 = new Function1<AttendeesUpdateInfo, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(AttendeesUpdateInfo attendeesUpdateInfo) {
                invoke2(attendeesUpdateInfo);
                return Unit.INSTANCE;
            }

            public final void invoke2(AttendeesUpdateInfo attendeesUpdateInfo) {
                MeetingParticipantsFragment.this.refreshData();
            }
        };
        changedVideoTiles.observe(viewLifecycleOwner2, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingParticipantsFragment.onCreateView$lambda$1(Function1.this, obj);
            }
        });
        LiveData<ChimeMeetingRoom> meetingRoom = this.meetingController.getMeetingRoom();
        LifecycleOwner viewLifecycleOwner3 = getViewLifecycleOwner();
        final Function1<ChimeMeetingRoom, Unit> function13 = new Function1<ChimeMeetingRoom, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(ChimeMeetingRoom chimeMeetingRoom2) {
                invoke2(chimeMeetingRoom2);
                return Unit.INSTANCE;
            }

            public final void invoke2(ChimeMeetingRoom chimeMeetingRoom2) {
                MeetingParticipantsFragment.this.meetingRoom = chimeMeetingRoom2;
            }
        };
        meetingRoom.observe(viewLifecycleOwner3, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingParticipantsFragment.onCreateView$lambda$2(Function1.this, obj);
            }
        });
        MeetingParticipantsFragmentViewMvx meetingParticipantsFragmentViewMvx = this.meetingParticipantsFragmentViewMvx;
        if (meetingParticipantsFragmentViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingParticipantsFragmentViewMvx");
            meetingParticipantsFragmentViewMvx = null;
        }
        return meetingParticipantsFragmentViewMvx.getRootView();
    }

    public static final void onCreateView$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreateView$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreateView$lambda$2(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public void onDestroyView() {
        super.onDestroyView();
        OnDismissListener parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onDismiss();
        }
    }

    public final void refreshData() {
        MeetingParticipantsFragmentViewMvx meetingParticipantsFragmentViewMvx = this.meetingParticipantsFragmentViewMvx;
        if (meetingParticipantsFragmentViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingParticipantsFragmentViewMvx");
            meetingParticipantsFragmentViewMvx = null;
        }
        meetingParticipantsFragmentViewMvx.refreshData(this.meetingController.getParticipantList());
    }

    @Override
    public void onCancelClicked() {
        dismiss();
    }

    @Override
    public void onMuteAllClicked() {
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.muteAll();
    }

    @Override
    public void onMicClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.mute(attendeeId);
    }

    @Override
    public void onVideoClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.disableCamera(attendeeId);
    }

    @Override
    public void onKickAttendeeClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.kickAttendee(attendeeId);
    }

    @Override
    public void onMakeModeratorClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.assignModerator(this.meetingRoom, attendeeId);
    }

    @Override
    public void onRevokeModeratorClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.unAssignModerator(this.meetingRoom, attendeeId);
    }
}
