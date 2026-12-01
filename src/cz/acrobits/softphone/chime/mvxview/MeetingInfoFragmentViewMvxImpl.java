package cz.acrobits.softphone.chime.mvxview;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeMeetingInfoBinding;
import cz.acrobits.softphone.chime.adapter.DialInNumbersAdapter;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.PasswordRequiredType;
import cz.acrobits.softphone.chime.mvxview.MeetingInfoFragmentViewMvx;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.softphone.chime.utils.ListItemDecoration;
import cz.acrobits.softphone.chime.widget.ChimeInfoView;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.ArraysKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B!\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\u0002\u0010\nJ\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\b\u0010\u0011\u001a\u00020\u000eH\u0002J\u0010\u0010\u0012\u001a\u00020\u000e2\u0006\u0010\u0013\u001a\u00020\u0010H\u0002J\u0018\u0010\u0014\u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0018H\u0002R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0019"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "meetingRoom", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V", "chimeMeetingInfoBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;", "handleMeetingName", "", "name", "", "onCancelClicked", "onIconClicked", InputWidget.Type.TEXT, "updateViewVisibility", "view", "Landroid/view/View;", "show", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingInfoFragmentViewMvxImpl extends BaseObservableViewMvx<MeetingInfoFragmentViewMvx.Listener> implements MeetingInfoFragmentViewMvx {
    private final ChimeMeetingInfoBinding chimeMeetingInfoBinding;

    public MeetingInfoFragmentViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup, ChimeMeetingRoom chimeMeetingRoom) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeMeetingInfoBinding inflate = ChimeMeetingInfoBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.chimeMeetingInfoBinding = inflate;
        setRootView(inflate.getRoot());
        inflate.meetingIdView.setCallback(new AnonymousClass1(this));
        inflate.passwordView.setCallback(new AnonymousClass2(this));
        if (chimeMeetingRoom != null) {
            Boolean.valueOf(chimeMeetingRoom.getName().length() > 0).booleanValue();
            handleMeetingName(chimeMeetingRoom.getName());
            inflate.meetingIdView.setMainText(String.valueOf(chimeMeetingRoom.getId()));
            inflate.passwordView.setMainText(chimeMeetingRoom.getPassword());
            inflate.pstnPinView.setMainText(String.valueOf(chimeMeetingRoom.getPstnPin()));
            inflate.pstnPasswordView.setMainText(String.valueOf(chimeMeetingRoom.getPstnPassword()));
            ChimeInfoView chimeInfoView = inflate.pstnPinView;
            Intrinsics.checkNotNullExpressionValue(chimeInfoView, "chimeMeetingInfoBinding.pstnPinView");
            updateViewVisibility(chimeInfoView, chimeMeetingRoom.getPstnPin() > 0);
            boolean z = chimeMeetingRoom.getPasswordRequired() != PasswordRequiredType.NotRequired;
            ChimeInfoView chimeInfoView2 = inflate.pstnPasswordView;
            Intrinsics.checkNotNullExpressionValue(chimeInfoView2, "chimeMeetingInfoBinding.pstnPasswordView");
            updateViewVisibility(chimeInfoView2, z);
            ChimeInfoView chimeInfoView3 = inflate.passwordView;
            Intrinsics.checkNotNullExpressionValue(chimeInfoView3, "chimeMeetingInfoBinding.passwordView");
            updateViewVisibility(chimeInfoView3, z);
            if (!(chimeMeetingRoom.getPstnPhoneNumbers().length == 0)) {
                RecyclerView recyclerView = inflate.pstnNumbersView;
                Context context = getContext();
                Intrinsics.checkNotNullExpressionValue(context, "context");
                recyclerView.setLayoutManager(ChimeUtilsKt.getLayoutManager(context, 1));
                inflate.pstnNumbersView.setNestedScrollingEnabled(false);
                inflate.pstnNumbersView.addItemDecoration(new ListItemDecoration(0, AndroidUtil.getDimension(R.dimen.chime_meeting_participant_item_top_margin), 0, 0, 13, null));
                Context context2 = getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "context");
                DialInNumbersAdapter dialInNumbersAdapter = new DialInNumbersAdapter(context2, true);
                inflate.pstnNumbersView.setAdapter(dialInNumbersAdapter);
                dialInNumbersAdapter.refreshData(ArraysKt.toList(chimeMeetingRoom.getPstnPhoneNumbers()));
            } else {
                inflate.pstnNumbersLayout.setVisibility(8);
            }
        }
        inflate.cancelView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingInfoFragmentViewMvxImpl._init_$lambda$3(MeetingInfoFragmentViewMvxImpl.this, view);
            }
        });
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    class AnonymousClass1 extends FunctionReferenceImpl implements Function1<String, Unit> {
        AnonymousClass1(Object obj) {
            super(1, obj, MeetingInfoFragmentViewMvxImpl.class, "onIconClicked", "onIconClicked(Ljava/lang/String;)V", 0);
        }

        @Override
        public Unit invoke(String str) {
            invoke2(str);
            return Unit.INSTANCE;
        }

        public final void invoke2(String p0) {
            Intrinsics.checkNotNullParameter(p0, "p0");
            ((MeetingInfoFragmentViewMvxImpl) this.receiver).onIconClicked(p0);
        }
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    class AnonymousClass2 extends FunctionReferenceImpl implements Function1<String, Unit> {
        AnonymousClass2(Object obj) {
            super(1, obj, MeetingInfoFragmentViewMvxImpl.class, "onIconClicked", "onIconClicked(Ljava/lang/String;)V", 0);
        }

        @Override
        public Unit invoke(String str) {
            invoke2(str);
            return Unit.INSTANCE;
        }

        public final void invoke2(String p0) {
            Intrinsics.checkNotNullParameter(p0, "p0");
            ((MeetingInfoFragmentViewMvxImpl) this.receiver).onIconClicked(p0);
        }
    }

    public static final void _init_$lambda$3(MeetingInfoFragmentViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onCancelClicked();
    }

    private final void updateViewVisibility(View view, boolean show) {
        view.setVisibility(show ? 0 : 8);
    }

    private final void handleMeetingName(String name) {
        this.chimeMeetingInfoBinding.nameView.setVisibility(0);
        this.chimeMeetingInfoBinding.nameView.setText(name);
    }

    public final void onIconClicked(String text) {
        Set<MeetingInfoFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((MeetingInfoFragmentViewMvx.Listener) it.next()).onIconClicked(text);
        }
    }

    private final void onCancelClicked() {
        Set<MeetingInfoFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((MeetingInfoFragmentViewMvx.Listener) it.next()).onCancelClicked();
        }
    }
}
