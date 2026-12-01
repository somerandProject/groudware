package cz.acrobits.softphone.chime.mvxview;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.LeaveMeetingViewBinding;
import cz.acrobits.softphone.chime.mvxview.LeaveMeetingFragmentMvx;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B\u0017\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\u0018\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V", "leaveMeetingView", "Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;", "updateView", "", "ownerOrModerator", "", "moderatorCount", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class LeaveMeetingFragmentMvxImpl extends BaseObservableViewMvx<LeaveMeetingFragmentMvx.Listener> implements LeaveMeetingFragmentMvx {
    private final LeaveMeetingViewBinding leaveMeetingView;

    public LeaveMeetingFragmentMvxImpl(LayoutInflater inflater, ViewGroup viewGroup) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        LeaveMeetingViewBinding inflate = LeaveMeetingViewBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.leaveMeetingView = inflate;
        setRootView(inflate.getRoot());
        inflate.leaveMeetingView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                LeaveMeetingFragmentMvxImpl._init_$lambda$1(LeaveMeetingFragmentMvxImpl.this, view);
            }
        });
        inflate.endMeetingAllView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                LeaveMeetingFragmentMvxImpl._init_$lambda$3(LeaveMeetingFragmentMvxImpl.this, view);
            }
        });
        inflate.cancelMeetingView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                LeaveMeetingFragmentMvxImpl._init_$lambda$5(LeaveMeetingFragmentMvxImpl.this, view);
            }
        });
    }

    public static final void _init_$lambda$1(LeaveMeetingFragmentMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<LeaveMeetingFragmentMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((LeaveMeetingFragmentMvx.Listener) it.next()).onLeaveMeetingClicked();
        }
    }

    public static final void _init_$lambda$3(LeaveMeetingFragmentMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<LeaveMeetingFragmentMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((LeaveMeetingFragmentMvx.Listener) it.next()).onEndMeetingForAllClicked();
        }
    }

    public static final void _init_$lambda$5(LeaveMeetingFragmentMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<LeaveMeetingFragmentMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((LeaveMeetingFragmentMvx.Listener) it.next()).onCancelClicked();
        }
    }

    @Override
    public void updateView(boolean ownerOrModerator, int moderatorCount) {
        this.leaveMeetingView.leaveMeetingView.setText(R.string.leave_meeting);
        if (ownerOrModerator) {
            if (moderatorCount == 1) {
                this.leaveMeetingView.leaveMeetingView.setText(R.string.chime_meeting_allow_others_to_finish_meeting);
            }
            this.leaveMeetingView.endMeetingAllView.setVisibility(0);
        } else {
            if (ownerOrModerator) {
                return;
            }
            this.leaveMeetingView.leaveMeetingView.setVisibility(0);
            this.leaveMeetingView.endMeetingAllView.setVisibility(8);
        }
    }
}
