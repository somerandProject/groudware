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
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.interfaces.OnDismissListener;
import cz.acrobits.softphone.chime.mvxview.LeaveMeetingFragmentMvx;
import cz.acrobits.softphone.chime.mvxview.LeaveMeetingFragmentMvxImpl;
import cz.acrobits.softphone.chime.role.UserRole;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u0000 \u001a2\u00020\u00012\u00020\u00022\b\u0012\u0004\u0012\u00020\u00040\u0003:\u0002\u001a\u001bB\u0005¢\u0006\u0002\u0010\u0005J\n\u0010\n\u001a\u0004\u0018\u00010\u0004H\u0016J\b\u0010\u000b\u001a\u00020\fH\u0016J\u0012\u0010\r\u001a\u00020\f2\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016J&\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u00152\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016J\b\u0010\u0016\u001a\u00020\fH\u0016J\b\u0010\u0017\u001a\u00020\fH\u0016J\b\u0010\u0018\u001a\u00020\fH\u0016J\u0006\u0010\u0019\u001a\u00020\fR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001c"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;", "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;", "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;", "()V", "leaveMeetingFragmentMvx", "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;", "meetingController", "Lcz/acrobits/softphone/chime/controller/MeetingController;", "getParentInterface", "onCancelClicked", "", "onCreate", "savedInstanceState", "Landroid/os/Bundle;", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "onDestroyView", "onEndMeetingForAllClicked", "onLeaveMeetingClicked", "updateView", "Companion", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class LeaveMeetingFragment extends BottomSheetDialogFragment implements LeaveMeetingFragmentMvx.Listener, ClientFragment<Listener> {
    public static final String TAG = "LeaveMeetingFragment";
    private LeaveMeetingFragmentMvx leaveMeetingFragmentMvx;
    private final MeetingController meetingController = MeetingController.INSTANCE.getInstance();

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0003H&¨\u0006\u0005"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;", "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;", "onEndMeetingForAllClicked", "", "onLeaveMeetingClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener extends OnDismissListener {
        void onEndMeetingForAllClicked();

        void onLeaveMeetingClicked();
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public Listener getParentInterface(Class<Listener> cls, Fragment fragment) {
        return (Listener) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    @Override
    public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        requireActivity().setRequestedOrientation(1);
        setStyle(0, R.style.ChimeLeaveMeetingBottomSheetDialogTheme);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public Listener getParentInterface() {
        return (Listener) getParentInterface(Listener.class, (Fragment) this);
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        LeaveMeetingFragmentMvxImpl leaveMeetingFragmentMvxImpl = new LeaveMeetingFragmentMvxImpl(inflater, container);
        this.leaveMeetingFragmentMvx = leaveMeetingFragmentMvxImpl;
        leaveMeetingFragmentMvxImpl.registerListener(this);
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
                LeaveMeetingFragment.this.updateView();
            }
        };
        changedAttendees.observe(viewLifecycleOwner, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                LeaveMeetingFragment.onCreateView$lambda$0(Function1.this, obj);
            }
        });
        LeaveMeetingFragmentMvx leaveMeetingFragmentMvx = this.leaveMeetingFragmentMvx;
        if (leaveMeetingFragmentMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("leaveMeetingFragmentMvx");
            leaveMeetingFragmentMvx = null;
        }
        return leaveMeetingFragmentMvx.getRootView();
    }

    public static final void onCreateView$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public void onDestroyView() {
        super.onDestroyView();
        Listener parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onDismiss();
        }
    }

    @Override
    public void onLeaveMeetingClicked() {
        Listener parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onLeaveMeetingClicked();
        }
        dismiss();
    }

    @Override
    public void onEndMeetingForAllClicked() {
        Listener parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onEndMeetingForAllClicked();
        }
        dismiss();
    }

    @Override
    public void onCancelClicked() {
        dismiss();
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final void updateView() {
        boolean z;
        LeaveMeetingFragmentMvx leaveMeetingFragmentMvx;
        RosterAttendee selfAttendee = this.meetingController.getSelfAttendee();
        LeaveMeetingFragmentMvx leaveMeetingFragmentMvx2 = null;
        boolean z2 = false;
        if ((selfAttendee != null ? selfAttendee.getRole() : null) != UserRole.MODERATOR) {
            if ((selfAttendee != null ? selfAttendee.getRole() : null) != UserRole.OWNER) {
                z = false;
                int size = this.meetingController.getModerators().size();
                if (z && ((!this.meetingController.getNotModerators().isEmpty()) || size > 1)) {
                    z2 = true;
                }
                leaveMeetingFragmentMvx = this.leaveMeetingFragmentMvx;
                if (leaveMeetingFragmentMvx != null) {
                    Intrinsics.throwUninitializedPropertyAccessException("leaveMeetingFragmentMvx");
                } else {
                    leaveMeetingFragmentMvx2 = leaveMeetingFragmentMvx;
                }
                leaveMeetingFragmentMvx2.updateView(z2, size);
            }
        }
        z = true;
        int size2 = this.meetingController.getModerators().size();
        if (z) {
            z2 = true;
        }
        leaveMeetingFragmentMvx = this.leaveMeetingFragmentMvx;
        if (leaveMeetingFragmentMvx != null) {
        }
        leaveMeetingFragmentMvx2.updateView(z2, size2);
    }
}
