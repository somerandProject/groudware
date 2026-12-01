package cz.acrobits.softphone.chime.mvxview;

import android.app.ProgressDialog;
import android.os.Bundle;
import android.os.Parcelable;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentManager;
import androidx.fragment.app.FragmentTransaction;
import com.google.firebase.messaging.Constants;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ActivityMeetingScheduleBinding;
import cz.acrobits.softphone.chime.MeetingScheduleActivity;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.data.ChimeScheduleMeetingData;
import cz.acrobits.softphone.chime.fragment.ChimeScheduleConflictsDialog;
import cz.acrobits.softphone.chime.fragment.MeetingConfirmFragment;
import cz.acrobits.softphone.chime.fragment.MeetingScheduleFragment;
import cz.acrobits.softphone.chime.mvxview.MeetingScheduleActivityViewMvx;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B)\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ$\u0010\u0011\u001a\u00020\u00122\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00150\u00142\f\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00150\u0014H\u0016J\u0018\u0010\u0017\u001a\u00020\u00122\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001bH\u0002J\u0010\u0010\u001c\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u0010\u0010\u001f\u001a\u00020\u00122\u0006\u0010\u001a\u001a\u00020\u001bH\u0016J\u0010\u0010 \u001a\u00020\u00122\u0006\u0010\u001a\u001a\u00020\u001bH\u0016J\b\u0010!\u001a\u00020\u0012H\u0016R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;", "inflater", "Landroid/view/LayoutInflater;", "savedState", "Landroid/os/Bundle;", "container", "Landroid/view/ViewGroup;", "fragmentManager", "Landroidx/fragment/app/FragmentManager;", "(Landroid/view/LayoutInflater;Landroid/os/Bundle;Landroid/view/ViewGroup;Landroidx/fragment/app/FragmentManager;)V", "progressDialog", "Landroid/app/ProgressDialog;", "viewBinding", "Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;", "showConflicts", "", "conflicts", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "closeTogether", "showFragment", "fragment", "Landroidx/fragment/app/Fragment;", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;", "showLoading", "loading", "", "showMeetingConfirmation", "showMeetingSchedule", "showSuccess", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingScheduleActivityViewMvxImpl extends BaseObservableViewMvx<MeetingScheduleActivityViewMvx.Listener> implements MeetingScheduleActivityViewMvx {
    private final FragmentManager fragmentManager;
    private final ProgressDialog progressDialog;
    private final ActivityMeetingScheduleBinding viewBinding;

    public MeetingScheduleActivityViewMvxImpl(LayoutInflater inflater, Bundle bundle, ViewGroup viewGroup, FragmentManager fragmentManager) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        Intrinsics.checkNotNullParameter(fragmentManager, "fragmentManager");
        this.fragmentManager = fragmentManager;
        ActivityMeetingScheduleBinding inflate = ActivityMeetingScheduleBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.viewBinding = inflate;
        setRootView(inflate.getRoot());
        ProgressDialog progressDialog = new ProgressDialog(getContext());
        this.progressDialog = progressDialog;
        progressDialog.setMessage(getString(R.string.please_wait));
        progressDialog.setCancelable(false);
        progressDialog.setIndeterminate(true);
        inflate.confirmButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingScheduleActivityViewMvxImpl._init_$lambda$1(MeetingScheduleActivityViewMvxImpl.this, view);
            }
        });
        inflate.reviewButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingScheduleActivityViewMvxImpl._init_$lambda$3(MeetingScheduleActivityViewMvxImpl.this, view);
            }
        });
    }

    public static final void _init_$lambda$1(MeetingScheduleActivityViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<MeetingScheduleActivityViewMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((MeetingScheduleActivityViewMvx.Listener) it.next()).onCompleteClicked();
        }
    }

    public static final void _init_$lambda$3(MeetingScheduleActivityViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<MeetingScheduleActivityViewMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((MeetingScheduleActivityViewMvx.Listener) it.next()).onShowEventInCalendarClicked();
        }
    }

    @Override
    public void showMeetingSchedule(ChimeScheduleMeetingData data) {
        Intrinsics.checkNotNullParameter(data, "data");
        showFragment(new MeetingScheduleFragment(), data);
    }

    @Override
    public void showMeetingConfirmation(ChimeScheduleMeetingData data) {
        Intrinsics.checkNotNullParameter(data, "data");
        showFragment(new MeetingConfirmFragment(), data);
    }

    @Override
    public void showSuccess() {
        this.viewBinding.meetingScheduleContainer.setVisibility(8);
        this.viewBinding.chimeScheduleMeetingCompleteLayout.setVisibility(0);
    }

    @Override
    public void showLoading(boolean loading) {
        if (loading) {
            if (this.progressDialog.isShowing()) {
                return;
            }
            this.progressDialog.show();
        } else {
            if (loading || !this.progressDialog.isShowing()) {
                return;
            }
            this.progressDialog.dismiss();
        }
    }

    @Override
    public void showConflicts(List<ChimeCalendarEvent> conflicts, List<ChimeCalendarEvent> closeTogether) {
        Intrinsics.checkNotNullParameter(conflicts, "conflicts");
        Intrinsics.checkNotNullParameter(closeTogether, "closeTogether");
        ChimeScheduleConflictsDialog chimeScheduleConflictsDialog = new ChimeScheduleConflictsDialog();
        Bundle bundle = new Bundle();
        bundle.putParcelableArray(ChimeScheduleConflictsDialog.CONFLICT_EVENTS, (Parcelable[]) conflicts.toArray(new ChimeCalendarEvent[0]));
        bundle.putParcelableArray(ChimeScheduleConflictsDialog.CLOSE_TOGETHER_EVENTS, (Parcelable[]) closeTogether.toArray(new ChimeCalendarEvent[0]));
        chimeScheduleConflictsDialog.setArguments(bundle);
        chimeScheduleConflictsDialog.show(this.fragmentManager, ChimeScheduleConflictsDialog.TAG);
    }

    private final void showFragment(Fragment fragment, ChimeScheduleMeetingData data) {
        Bundle bundle = new Bundle();
        bundle.putParcelable(MeetingScheduleActivity.MEETING_SCHEDULE_DATA, data);
        fragment.setArguments(bundle);
        FragmentTransaction beginTransaction = this.fragmentManager.beginTransaction();
        beginTransaction.replace(this.viewBinding.meetingScheduleContainer.getId(), fragment);
        beginTransaction.commit();
    }
}
