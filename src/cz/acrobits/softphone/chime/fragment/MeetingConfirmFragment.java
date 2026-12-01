package cz.acrobits.softphone.chime.fragment;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.activity.OnBackPressedCallback;
import androidx.activity.OnBackPressedDispatcher;
import androidx.fragment.app.FragmentActivity;
import com.google.firebase.messaging.Constants;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.app.Fragment;
import cz.acrobits.softphone.chime.MeetingScheduleActivity;
import cz.acrobits.softphone.chime.data.ChimeScheduleMeetingData;
import cz.acrobits.softphone.chime.mvxview.MeetingConfirmFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.MeetingConfirmFragmentViewMvxImpl;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u00012\u00020\u00022\b\u0012\u0004\u0012\u00020\u00040\u0003:\u0001\u0015B\u0005¢\u0006\u0002\u0010\u0005J\n\u0010\b\u001a\u0004\u0018\u00010\u0004H\u0016J\b\u0010\t\u001a\u00020\nH\u0002J\b\u0010\u000b\u001a\u00020\nH\u0016J&\u0010\f\u001a\u0004\u0018\u00010\r2\u0006\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u00112\b\u0010\u0012\u001a\u0004\u0018\u00010\u0013H\u0016J\b\u0010\u0014\u001a\u00020\nH\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;", "Lcz/acrobits/app/Fragment;", "Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx$Listener;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;", "()V", "viewMvx", "Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;", "getParentInterface", "goBack", "", "onCancelClicked", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onNextClicked", "MeetingConfirmInterface", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingConfirmFragment extends Fragment implements MeetingConfirmFragmentViewMvx.Listener, ClientFragment<MeetingConfirmInterface> {
    private MeetingConfirmFragmentViewMvx viewMvx;

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;", "", "onConfirmMeetingCancel", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;", "onScheduleMeetingConfirmed", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface MeetingConfirmInterface {
        void onConfirmMeetingCancel(ChimeScheduleMeetingData data);

        void onScheduleMeetingConfirmed(ChimeScheduleMeetingData data);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public MeetingConfirmInterface getParentInterface(Class<MeetingConfirmInterface> cls, androidx.fragment.app.Fragment fragment) {
        return (MeetingConfirmInterface) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        OnBackPressedDispatcher onBackPressedDispatcher;
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        MeetingConfirmFragmentViewMvxImpl meetingConfirmFragmentViewMvxImpl = new MeetingConfirmFragmentViewMvxImpl(inflater, container);
        this.viewMvx = meetingConfirmFragmentViewMvxImpl;
        meetingConfirmFragmentViewMvxImpl.registerListener(this);
        Bundle arguments = getArguments();
        MeetingConfirmFragmentViewMvx meetingConfirmFragmentViewMvx = null;
        ChimeScheduleMeetingData chimeScheduleMeetingData = arguments != null ? (ChimeScheduleMeetingData) arguments.getParcelable(MeetingScheduleActivity.MEETING_SCHEDULE_DATA) : null;
        if (chimeScheduleMeetingData != null) {
            MeetingConfirmFragmentViewMvx meetingConfirmFragmentViewMvx2 = this.viewMvx;
            if (meetingConfirmFragmentViewMvx2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
                meetingConfirmFragmentViewMvx2 = null;
            }
            meetingConfirmFragmentViewMvx2.showSelectedData(chimeScheduleMeetingData);
        }
        FragmentActivity activity = getActivity();
        if (activity != null && (onBackPressedDispatcher = activity.getOnBackPressedDispatcher()) != null) {
            onBackPressedDispatcher.addCallback(getViewLifecycleOwner(), new OnBackPressedCallback() {
                {
                    super(true);
                }

                @Override
                public void handleOnBackPressed() {
                    MeetingConfirmFragment.this.goBack();
                }
            });
        }
        MeetingConfirmFragmentViewMvx meetingConfirmFragmentViewMvx3 = this.viewMvx;
        if (meetingConfirmFragmentViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
        } else {
            meetingConfirmFragmentViewMvx = meetingConfirmFragmentViewMvx3;
        }
        return meetingConfirmFragmentViewMvx.getRootView();
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public MeetingConfirmInterface getParentInterface() {
        return (MeetingConfirmInterface) getParentInterface(MeetingConfirmInterface.class, (androidx.fragment.app.Fragment) this);
    }

    public final void goBack() {
        MeetingConfirmInterface parentInterface = getParentInterface();
        if (parentInterface != null) {
            MeetingConfirmFragmentViewMvx meetingConfirmFragmentViewMvx = this.viewMvx;
            if (meetingConfirmFragmentViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
                meetingConfirmFragmentViewMvx = null;
            }
            parentInterface.onConfirmMeetingCancel(meetingConfirmFragmentViewMvx.getSelectedData());
        }
    }

    @Override
    public void onCancelClicked() {
        goBack();
    }

    @Override
    public void onNextClicked() {
        MeetingConfirmInterface parentInterface = getParentInterface();
        if (parentInterface != null) {
            MeetingConfirmFragmentViewMvx meetingConfirmFragmentViewMvx = this.viewMvx;
            if (meetingConfirmFragmentViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
                meetingConfirmFragmentViewMvx = null;
            }
            parentInterface.onScheduleMeetingConfirmed(meetingConfirmFragmentViewMvx.getSelectedData());
        }
    }
}
