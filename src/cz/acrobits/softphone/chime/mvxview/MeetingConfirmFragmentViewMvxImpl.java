package cz.acrobits.softphone.chime.mvxview;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.FragmentMeetingConfirmBinding;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.ChimeScheduleMeetingData;
import cz.acrobits.softphone.chime.mvxview.MeetingConfirmFragmentViewMvx;
import cz.acrobits.softphone.chime.widget.ChimeEditText;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0017\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\tJ\u0010\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\b\u0010\u0010\u001a\u00020\u0011H\u0016J\u0018\u0010\u0012\u001a\u00020\r2\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0016J\u0010\u0010\u0017\u001a\u00020\r2\u0006\u0010\u0018\u001a\u00020\u0011H\u0016J\b\u0010\u0019\u001a\u00020\rH\u0002R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001a"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;", "Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V", "viewBinding", "Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;", "enableNextButton", "", "enable", "", "getSelectedData", "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;", "onChange", "editText", "Lcz/acrobits/softphone/chime/widget/ChimeEditText;", InputWidget.Type.TEXT, "", "showSelectedData", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "validateFields", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingConfirmFragmentViewMvxImpl extends BaseObservableViewMvx<MeetingConfirmFragmentViewMvx.Listener> implements MeetingConfirmFragmentViewMvx, ChimeEditText.Listener {
    private final FragmentMeetingConfirmBinding viewBinding;

    @Override
    public void onTextClicked(ChimeEditText chimeEditText) {
        ChimeEditText.Listener.DefaultImpls.onTextClicked(this, chimeEditText);
    }

    public MeetingConfirmFragmentViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        FragmentMeetingConfirmBinding inflate = FragmentMeetingConfirmBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.viewBinding = inflate;
        setRootView(inflate.getRoot());
        MeetingConfirmFragmentViewMvxImpl meetingConfirmFragmentViewMvxImpl = this;
        inflate.eventTitleEdit.setListener(meetingConfirmFragmentViewMvxImpl);
        inflate.eventDescriptionEdit.setListener(meetingConfirmFragmentViewMvxImpl);
        inflate.meetingScheduleTitle.setText(AndroidUtil.getResources().getString(R.string.chime_meeting_schedule_event_screen_title, 2));
        inflate.cancelButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingConfirmFragmentViewMvxImpl._init_$lambda$1(MeetingConfirmFragmentViewMvxImpl.this, view);
            }
        });
        inflate.nextButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingConfirmFragmentViewMvxImpl._init_$lambda$3(MeetingConfirmFragmentViewMvxImpl.this, view);
            }
        });
        enableNextButton(false);
    }

    public static final void _init_$lambda$1(MeetingConfirmFragmentViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<MeetingConfirmFragmentViewMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((MeetingConfirmFragmentViewMvx.Listener) it.next()).onCancelClicked();
        }
    }

    public static final void _init_$lambda$3(MeetingConfirmFragmentViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<MeetingConfirmFragmentViewMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((MeetingConfirmFragmentViewMvx.Listener) it.next()).onNextClicked();
        }
    }

    @Override
    public ChimeScheduleMeetingData getSelectedData() {
        return new ChimeScheduleMeetingData(null, this.viewBinding.eventTitleEdit.getText(), this.viewBinding.eventDescriptionEdit.getText(), null, null, 25, null);
    }

    @Override
    public void showSelectedData(ChimeScheduleMeetingData data) {
        String string;
        Intrinsics.checkNotNullParameter(data, "data");
        ChimeMeetingRoom room = data.getRoom();
        Intrinsics.checkNotNull(room);
        String name = room.getName();
        if (name.length() == 0) {
            name = String.valueOf(room.getId());
        }
        String str = name;
        boolean z = data.getEventTitle().length() > 0;
        if (z) {
            string = data.getEventTitle();
        } else if (!z) {
            string = AndroidUtil.getResources().getString(R.string.chime_meeting_event_title_format, str);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…t_title_format, roomName)");
        } else {
            throw new NoWhenBranchMatchedException();
        }
        this.viewBinding.meetingRoomName.setText(str);
        this.viewBinding.eventTitleEdit.setText(string);
        this.viewBinding.eventDescriptionEdit.setText(data.getUserDescription());
    }

    @Override
    public void onChange(ChimeEditText editText, String text) {
        Intrinsics.checkNotNullParameter(editText, "editText");
        Intrinsics.checkNotNullParameter(text, "text");
        validateFields();
    }

    private final void enableNextButton(boolean enable) {
        this.viewBinding.nextButton.setEnabled(enable);
        this.viewBinding.nextButton.setAlpha(enable ? 1.0f : 0.3f);
    }

    private final void validateFields() {
        CharSequence text = this.viewBinding.eventTitle.getText();
        Intrinsics.checkNotNullExpressionValue(text, "viewBinding.eventTitle.text");
        enableNextButton(text.length() > 0);
    }
}
