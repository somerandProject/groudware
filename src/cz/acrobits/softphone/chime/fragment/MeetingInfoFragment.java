package cz.acrobits.softphone.chime.fragment;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.fragment.app.Fragment;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.ali.Log;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.app.HomeFragment;
import cz.acrobits.softphone.chime.controller.MeetingController;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.interfaces.OnCancelListener;
import cz.acrobits.softphone.chime.mvxview.MeetingInfoFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.MeetingInfoFragmentViewMvxImpl;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.util.ToastUtil;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u0000 \u001c2\u00020\u00012\u00020\u00022\b\u0012\u0004\u0012\u00020\u00040\u0003:\u0001\u001cB\u0005¢\u0006\u0002\u0010\u0005J\n\u0010\f\u001a\u0004\u0018\u00010\u0004H\u0016J\b\u0010\r\u001a\u00020\u000eH\u0014J\b\u0010\u000f\u001a\u00020\u0010H\u0016J&\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u00162\b\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0016J\u0010\u0010\u0019\u001a\u00020\u00102\u0006\u0010\u001a\u001a\u00020\u001bH\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000R\u0010\u0010\n\u001a\u0004\u0018\u00010\u000bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001d"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;", "Lcz/acrobits/softphone/app/HomeFragment;", "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;", "()V", "meetingController", "Lcz/acrobits/softphone/chime/controller/MeetingController;", "meetingInfoFragmentViewMvx", "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;", "meetingRoom", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "getParentInterface", "getSoftInputMode", "", "onCancelClicked", "", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onIconClicked", InputWidget.Type.TEXT, "", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingInfoFragment extends HomeFragment implements MeetingInfoFragmentViewMvx.Listener, ClientFragment<OnCancelListener> {

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(MeetingInfoFragment.class);
    private final MeetingController meetingController = MeetingController.INSTANCE.getInstance();
    private MeetingInfoFragmentViewMvx meetingInfoFragmentViewMvx;
    private ChimeMeetingRoom meetingRoom;

    @Override
    protected int getSoftInputMode() {
        return 48;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public OnCancelListener getParentInterface(Class<OnCancelListener> cls, Fragment fragment) {
        return (OnCancelListener) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return MeetingInfoFragment.LOG;
        }
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public OnCancelListener getParentInterface() {
        return (OnCancelListener) getParentInterface(OnCancelListener.class, (Fragment) this);
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        LiveData<ChimeMeetingRoom> meetingRoom = this.meetingController.getMeetingRoom();
        MeetingInfoFragmentViewMvxImpl meetingInfoFragmentViewMvxImpl = new MeetingInfoFragmentViewMvxImpl(inflater, container, meetingRoom.getValue());
        this.meetingInfoFragmentViewMvx = meetingInfoFragmentViewMvxImpl;
        meetingInfoFragmentViewMvxImpl.registerListener(this);
        LifecycleOwner viewLifecycleOwner = getViewLifecycleOwner();
        final Function1<ChimeMeetingRoom, Unit> function1 = new Function1<ChimeMeetingRoom, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(ChimeMeetingRoom chimeMeetingRoom) {
                invoke2(chimeMeetingRoom);
                return Unit.INSTANCE;
            }

            public final void invoke2(ChimeMeetingRoom chimeMeetingRoom) {
                MeetingInfoFragment.this.meetingRoom = chimeMeetingRoom;
            }
        };
        meetingRoom.observe(viewLifecycleOwner, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingInfoFragment.onCreateView$lambda$0(Function1.this, obj);
            }
        });
        MeetingInfoFragmentViewMvx meetingInfoFragmentViewMvx = this.meetingInfoFragmentViewMvx;
        if (meetingInfoFragmentViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingInfoFragmentViewMvx");
            meetingInfoFragmentViewMvx = null;
        }
        return meetingInfoFragmentViewMvx.getRootView();
    }

    public static final void onCreateView$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public void onIconClicked(String text) {
        Intrinsics.checkNotNullParameter(text, "text");
        ChimeUtilsKt.copyText(text);
        ChimeMeetingRoom chimeMeetingRoom = this.meetingRoom;
        if (Intrinsics.areEqual(String.valueOf(chimeMeetingRoom != null ? Long.valueOf(chimeMeetingRoom.getId()) : null), text)) {
            ToastUtil.longToast(R.string.chime_meeting_meeting_id_copied);
            return;
        }
        ChimeMeetingRoom chimeMeetingRoom2 = this.meetingRoom;
        if (Intrinsics.areEqual(chimeMeetingRoom2 != null ? chimeMeetingRoom2.getPassword() : null, text)) {
            ToastUtil.shortToast(R.string.chime_meeting_password_copied);
        }
    }

    @Override
    public void onCancelClicked() {
        OnCancelListener parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onCancelClicked();
        }
    }
}
