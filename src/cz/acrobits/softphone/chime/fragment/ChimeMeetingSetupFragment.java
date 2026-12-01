package cz.acrobits.softphone.chime.fragment;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentActivity;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.contacts.ContactKeyword;
import cz.acrobits.softphone.app.HomeFragment;
import cz.acrobits.softphone.chime.data.ChimeMeetingModerator;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.FieldChange;
import cz.acrobits.softphone.chime.interfaces.MeetingActionInterface;
import cz.acrobits.softphone.chime.mvxview.ChimeMeetingSetupFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.ChimeMeetingSetupFragmentViewMvxImpl;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.util.ToastUtil;
import java.util.ArrayList;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\u0018\u0000 62\u00020\u00012\u00020\u00022\b\u0012\u0004\u0012\u00020\u00040\u0003:\u00016B\u0005¢\u0006\u0002\u0010\u0005J\n\u0010\u000e\u001a\u0004\u0018\u00010\u0004H\u0016J\b\u0010\u000f\u001a\u00020\u0010H\u0014J\b\u0010\u0011\u001a\u00020\u0012H\u0002J\u0017\u0010\u0013\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0014\u001a\u00020\u0015H\u0016¢\u0006\u0002\u0010\u0016J\u0017\u0010\u0017\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0018\u001a\u00020\u0019H\u0016¢\u0006\u0002\u0010\u001aJ\u0016\u0010\u001b\u001a\u00020\u00122\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u001e0\u001dH\u0016J\u0010\u0010\u001f\u001a\u00020\u00122\u0006\u0010 \u001a\u00020\u0015H\u0016J&\u0010!\u001a\u0004\u0018\u00010\"2\u0006\u0010#\u001a\u00020$2\b\u0010%\u001a\u0004\u0018\u00010&2\b\u0010'\u001a\u0004\u0018\u00010(H\u0016J\b\u0010)\u001a\u00020\u0012H\u0016J\u0017\u0010*\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0018\u001a\u00020\u0019H\u0016¢\u0006\u0002\u0010\u001aJ\u0017\u0010+\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0018\u001a\u00020\u0019H\u0016¢\u0006\u0002\u0010\u001aJ\b\u0010,\u001a\u00020\u0012H\u0016J\u001e\u0010-\u001a\u00020\u00122\u0006\u0010\u0018\u001a\u00020\u00192\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u001e0\u001dH\u0016J\b\u0010.\u001a\u00020\u0012H\u0016J\u0010\u0010/\u001a\u00020\u00122\u0006\u00100\u001a\u00020\u0015H\u0016J\b\u00101\u001a\u00020\u0012H\u0014J\u000f\u00102\u001a\u0004\u0018\u00010\u0012H\u0016¢\u0006\u0002\u00103J\u000e\u00104\u001a\u00020\u00122\u0006\u00105\u001a\u00020\u000bR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082.¢\u0006\u0002\n\u0000¨\u00067"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;", "Lcz/acrobits/softphone/app/HomeFragment;", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;", "()V", "chimeMeetingSetupFragmentViewMvx", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;", "dateTimePicker", "Lcz/acrobits/softphone/chime/fragment/DateTimePicker;", "meetingRoom", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "regionPickerFragment", "Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;", "getParentInterface", "getSoftInputMode", "", "goBack", "", "onAddModerator", ContactKeyword.CLOUD_USER_NAME, "", "(Ljava/lang/String;)Lkotlin/Unit;", "onAssignPstnPin", "meetingId", "", "(J)Lkotlin/Unit;", "onCancelClicked", "fieldChanges", "", "Lcz/acrobits/softphone/chime/data/FieldChange;", "onCopyTextClicked", InputWidget.Type.TEXT, "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onDatePickerClicked", "onDeleteClicked", "onDeletePstnPin", "onDestroyView", "onJoinClicked", "onRegionPickerClicked", "onRemoveModerator", "userId", "onSelected", "onShareMeetingClicked", "()Lkotlin/Unit;", "updateRoom", "room", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeMeetingSetupFragment extends HomeFragment implements ChimeMeetingSetupFragmentViewMvx.Listener, ClientFragment<MeetingActionInterface> {
    public static final String CLOUD_USER_NAME = "CLOUD_USER_NAME";

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(ChimeMeetingSetupFragment.class);
    public static final String MEETING_DATA_KEY = "MEETING_DATA_KEY";
    private ChimeMeetingSetupFragmentViewMvx chimeMeetingSetupFragmentViewMvx;
    private DateTimePicker dateTimePicker;
    private ChimeMeetingRoom meetingRoom;
    private RegionPickerFragment regionPickerFragment;

    @Override
    protected int getSoftInputMode() {
        return 16;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public MeetingActionInterface getParentInterface(Class<MeetingActionInterface> cls, Fragment fragment) {
        return (MeetingActionInterface) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\t\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$Companion;", "", "()V", ChimeMeetingSetupFragment.CLOUD_USER_NAME, "", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", ChimeMeetingSetupFragment.MEETING_DATA_KEY, "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return ChimeMeetingSetupFragment.LOG;
        }
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        ChimeMeetingRoom chimeMeetingRoom;
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        onSelected();
        Bundle arguments = getArguments();
        ChimeMeetingSetupFragmentViewMvx chimeMeetingSetupFragmentViewMvx = null;
        ChimeMeetingRoom chimeMeetingRoom2 = arguments != null ? (ChimeMeetingRoom) arguments.getParcelable(MEETING_DATA_KEY) : null;
        Intrinsics.checkNotNull(chimeMeetingRoom2);
        this.meetingRoom = chimeMeetingRoom2;
        ChimeMeetingRoom chimeMeetingRoom3 = this.meetingRoom;
        if (chimeMeetingRoom3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
            chimeMeetingRoom3 = null;
        }
        this.regionPickerFragment = new RegionPickerFragment(chimeMeetingRoom3.getMediaRegion(), new Function2<String, String, Unit>() {
            {
                super(2);
            }

            @Override
            public Unit invoke(String str, String str2) {
                invoke2(str, str2);
                return Unit.INSTANCE;
            }

            public final void invoke2(String name, String value) {
                ChimeMeetingSetupFragmentViewMvx chimeMeetingSetupFragmentViewMvx2;
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(value, "value");
                chimeMeetingSetupFragmentViewMvx2 = ChimeMeetingSetupFragment.this.chimeMeetingSetupFragmentViewMvx;
                if (chimeMeetingSetupFragmentViewMvx2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("chimeMeetingSetupFragmentViewMvx");
                    chimeMeetingSetupFragmentViewMvx2 = null;
                }
                chimeMeetingSetupFragmentViewMvx2.onRegionSelected(name, value);
            }
        });
        ChimeMeetingRoom chimeMeetingRoom4 = this.meetingRoom;
        if (chimeMeetingRoom4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
            chimeMeetingRoom = null;
        } else {
            chimeMeetingRoom = chimeMeetingRoom4;
        }
        RegionPickerFragment regionPickerFragment = this.regionPickerFragment;
        if (regionPickerFragment == null) {
            Intrinsics.throwUninitializedPropertyAccessException("regionPickerFragment");
            regionPickerFragment = null;
        }
        String regionName = regionPickerFragment.getRegionName();
        Bundle arguments2 = getArguments();
        ChimeMeetingSetupFragmentViewMvxImpl chimeMeetingSetupFragmentViewMvxImpl = new ChimeMeetingSetupFragmentViewMvxImpl(inflater, container, chimeMeetingRoom, regionName, arguments2 != null ? arguments2.getString(CLOUD_USER_NAME) : null);
        this.chimeMeetingSetupFragmentViewMvx = chimeMeetingSetupFragmentViewMvxImpl;
        chimeMeetingSetupFragmentViewMvxImpl.registerListener(this);
        FragmentActivity requireActivity = requireActivity();
        Intrinsics.checkNotNullExpressionValue(requireActivity, "requireActivity()");
        this.dateTimePicker = new DateTimePicker(requireActivity);
        ChimeMeetingSetupFragmentViewMvx chimeMeetingSetupFragmentViewMvx2 = this.chimeMeetingSetupFragmentViewMvx;
        if (chimeMeetingSetupFragmentViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeMeetingSetupFragmentViewMvx");
        } else {
            chimeMeetingSetupFragmentViewMvx = chimeMeetingSetupFragmentViewMvx2;
        }
        return chimeMeetingSetupFragmentViewMvx.getRootView();
    }

    @Override
    public void onDestroyView() {
        ChimeUtilsKt.hideSoftKeyboard(getActivity());
        super.onDestroyView();
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public MeetingActionInterface getParentInterface() {
        return (MeetingActionInterface) getParentInterface(MeetingActionInterface.class, (Fragment) this);
    }

    @Override
    public void onJoinClicked(long meetingId, List<FieldChange> fieldChanges) {
        Intrinsics.checkNotNullParameter(fieldChanges, "fieldChanges");
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface != null) {
            ChimeMeetingRoom chimeMeetingRoom = this.meetingRoom;
            ChimeMeetingRoom chimeMeetingRoom2 = null;
            if (chimeMeetingRoom == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
                chimeMeetingRoom = null;
            }
            long id = chimeMeetingRoom.getId();
            ChimeMeetingRoom chimeMeetingRoom3 = this.meetingRoom;
            if (chimeMeetingRoom3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
            } else {
                chimeMeetingRoom2 = chimeMeetingRoom3;
            }
            MeetingActionInterface.DefaultImpls.onMeetingUpdateRequest$default(parentInterface, id, chimeMeetingRoom2.getVersion(), fieldChanges, false, 8, null);
        }
        MeetingActionInterface parentInterface2 = getParentInterface();
        if (parentInterface2 != null) {
            parentInterface2.onJoinMeeting(meetingId);
        }
    }

    @Override
    public Unit onDeleteClicked(long meetingId) {
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface == null) {
            return null;
        }
        parentInterface.onDeleteMeetingRequest(meetingId);
        return Unit.INSTANCE;
    }

    @Override
    public void onCopyTextClicked(String text) {
        Intrinsics.checkNotNullParameter(text, "text");
        ChimeUtilsKt.copyText(text);
        ToastUtil.shortToast(R.string.chime_meeting_password_copied);
    }

    @Override
    public void onDatePickerClicked() {
        DateTimePicker dateTimePicker = this.dateTimePicker;
        if (dateTimePicker == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dateTimePicker");
            dateTimePicker = null;
        }
        dateTimePicker.showPickDate(new Function1<Date, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(Date date) {
                invoke2(date);
                return Unit.INSTANCE;
            }

            public final void invoke2(Date date) {
                ChimeMeetingSetupFragmentViewMvx chimeMeetingSetupFragmentViewMvx;
                Intrinsics.checkNotNullParameter(date, "date");
                chimeMeetingSetupFragmentViewMvx = ChimeMeetingSetupFragment.this.chimeMeetingSetupFragmentViewMvx;
                if (chimeMeetingSetupFragmentViewMvx == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("chimeMeetingSetupFragmentViewMvx");
                    chimeMeetingSetupFragmentViewMvx = null;
                }
                chimeMeetingSetupFragmentViewMvx.onDateSelected(date);
            }
        });
    }

    @Override
    protected void onSelected() {
        super.onSelected();
        requireActivity().getWindow().setNavigationBarColor(AndroidUtil.getColor(R.color.chime_meeting_setup_bg));
    }

    @Override
    public void onRegionPickerClicked() {
        RegionPickerFragment regionPickerFragment = this.regionPickerFragment;
        if (regionPickerFragment == null) {
            Intrinsics.throwUninitializedPropertyAccessException("regionPickerFragment");
            regionPickerFragment = null;
        }
        regionPickerFragment.show(getChildFragmentManager(), RegionPickerFragment.TAG);
    }

    @Override
    public Unit onShareMeetingClicked() {
        MeetingActionInterface parentInterface = getParentInterface();
        ChimeMeetingRoom chimeMeetingRoom = null;
        if (parentInterface == null) {
            return null;
        }
        ChimeMeetingRoom chimeMeetingRoom2 = this.meetingRoom;
        if (chimeMeetingRoom2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
        } else {
            chimeMeetingRoom = chimeMeetingRoom2;
        }
        parentInterface.onShareMeetingClicked(chimeMeetingRoom);
        return Unit.INSTANCE;
    }

    @Override
    public void onCancelClicked(List<FieldChange> fieldChanges) {
        Intrinsics.checkNotNullParameter(fieldChanges, "fieldChanges");
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface != null) {
            ChimeMeetingRoom chimeMeetingRoom = this.meetingRoom;
            ChimeMeetingRoom chimeMeetingRoom2 = null;
            if (chimeMeetingRoom == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
                chimeMeetingRoom = null;
            }
            long id = chimeMeetingRoom.getId();
            ChimeMeetingRoom chimeMeetingRoom3 = this.meetingRoom;
            if (chimeMeetingRoom3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
            } else {
                chimeMeetingRoom2 = chimeMeetingRoom3;
            }
            MeetingActionInterface.DefaultImpls.onMeetingUpdateRequest$default(parentInterface, id, chimeMeetingRoom2.getVersion(), fieldChanges, false, 8, null);
        }
        goBack();
    }

    @Override
    public Unit onAddModerator(String cloudUsername) {
        Intrinsics.checkNotNullParameter(cloudUsername, "cloudUsername");
        MeetingActionInterface parentInterface = getParentInterface();
        ChimeMeetingRoom chimeMeetingRoom = null;
        if (parentInterface == null) {
            return null;
        }
        ChimeMeetingRoom chimeMeetingRoom2 = this.meetingRoom;
        if (chimeMeetingRoom2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
        } else {
            chimeMeetingRoom = chimeMeetingRoom2;
        }
        parentInterface.onAddModeratorRequest(chimeMeetingRoom.getId(), cloudUsername);
        return Unit.INSTANCE;
    }

    @Override
    public Unit onAssignPstnPin(long meetingId) {
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface == null) {
            return null;
        }
        parentInterface.onAssignPstnPinRequest(meetingId);
        return Unit.INSTANCE;
    }

    @Override
    public Unit onDeletePstnPin(long meetingId) {
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface == null) {
            return null;
        }
        parentInterface.onDeletePstnPinRequest(meetingId);
        return Unit.INSTANCE;
    }

    @Override
    public void onRemoveModerator(String userId) {
        Intrinsics.checkNotNullParameter(userId, "userId");
        Json.Array array = new Json.Array();
        ChimeMeetingRoom chimeMeetingRoom = this.meetingRoom;
        ChimeMeetingRoom chimeMeetingRoom2 = null;
        if (chimeMeetingRoom == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
            chimeMeetingRoom = null;
        }
        ChimeMeetingModerator[] moderators = chimeMeetingRoom.getModerators();
        ArrayList arrayList = new ArrayList(moderators.length);
        for (ChimeMeetingModerator chimeMeetingModerator : moderators) {
            arrayList.add(chimeMeetingModerator.getId());
        }
        ArrayList arrayList2 = new ArrayList();
        for (Object obj : arrayList) {
            if (true ^ Intrinsics.areEqual((String) obj, userId)) {
                arrayList2.add(obj);
            }
        }
        Iterator it = arrayList2.iterator();
        while (it.hasNext()) {
            array.add((String) it.next());
        }
        List<FieldChange> mutableListOf = CollectionsKt.mutableListOf(new FieldChange("moderators", new Json(array)));
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface != null) {
            ChimeMeetingRoom chimeMeetingRoom3 = this.meetingRoom;
            if (chimeMeetingRoom3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
                chimeMeetingRoom3 = null;
            }
            long id = chimeMeetingRoom3.getId();
            ChimeMeetingRoom chimeMeetingRoom4 = this.meetingRoom;
            if (chimeMeetingRoom4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingRoom");
            } else {
                chimeMeetingRoom2 = chimeMeetingRoom4;
            }
            parentInterface.onMeetingUpdateRequest(id, chimeMeetingRoom2.getVersion(), mutableListOf, true);
        }
    }

    public final void updateRoom(ChimeMeetingRoom room) {
        Intrinsics.checkNotNullParameter(room, "room");
        this.meetingRoom = room;
        ChimeMeetingSetupFragmentViewMvx chimeMeetingSetupFragmentViewMvx = this.chimeMeetingSetupFragmentViewMvx;
        if (chimeMeetingSetupFragmentViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeMeetingSetupFragmentViewMvx");
            chimeMeetingSetupFragmentViewMvx = null;
        }
        chimeMeetingSetupFragmentViewMvx.onRoomUpdate(room);
    }

    private final void goBack() {
        onDeselected();
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onCancelClicked();
        }
    }
}
