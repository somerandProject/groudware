package cz.acrobits.softphone.chime.mvxview;

import android.content.SharedPreferences;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProvider;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.providers.CalendarsStateInfo;
import cz.acrobits.softphone.chime.data.ChimeAccount;
import cz.acrobits.softphone.chime.data.FieldChange;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import cz.acrobits.softphone.chime.mvxview.ChimeSettingsFragmentViewMvx;
import cz.acrobits.util.InternalLiveData;
import java.util.ArrayList;
import java.util.Collection;
import java.util.LinkedHashSet;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000~\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010!\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 *2\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0002*+B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000eJ\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00120\u0011J\u0013\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0015J\n\u0010\u0016\u001a\u0004\u0018\u00010\u0017H\u0002J\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\b0\u000eJ \u0010\u0019\u001a\u00020\u001a2\u0018\u0010\u001b\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00140\u001d\u0012\u0004\u0012\u00020\u001a0\u001cJ\u0018\u0010\u001e\u001a\u00020\u001a2\u0006\u0010\u001f\u001a\u00020\u00042\u0006\u0010 \u001a\u00020!H\u0016J\u0014\u0010\"\u001a\b\u0012\u0004\u0012\u00020#0\u001d2\u0006\u0010$\u001a\u00020%J\u000e\u0010&\u001a\u00020\u001a2\u0006\u0010'\u001a\u00020(J\u000e\u0010)\u001a\u00020\u001a2\u0006\u0010'\u001a\u00020(R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006,"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Listener;", "owner", "Landroidx/lifecycle/LifecycleOwner;", "(Landroidx/lifecycle/LifecycleOwner;)V", "account", "Lcz/acrobits/util/InternalLiveData;", "Lcz/acrobits/softphone/chime/data/ChimeAccount;", "calendarProvider", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;", "preferences", "Landroid/content/SharedPreferences;", "getCalendarsInfo", "Landroidx/lifecycle/LiveData;", "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;", "getCalendarsToSignIn", "", "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;", "getStoredCalendar", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "getStoredCalendarAccount", "", "getUserAccount", "getUserCalendars", "", "callback", "Lkotlin/Function1;", "", "onLifecycleEvent", "source", "event", "Landroidx/lifecycle/Lifecycle$Event;", "processUserData", "Lcz/acrobits/softphone/chime/data/FieldChange;", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;", "signInCalendar", "calendarType", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "signOutCalendar", "Companion", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeSettingsPresenter extends BaseObservablePresenterMvx<Listener> {
    public static final String CALENDAR_KEY = "calendar_key";
    private final InternalLiveData<ChimeAccount> account;
    private ChimeCalendarProvider calendarProvider;
    private final SharedPreferences preferences;

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\bf\u0018\u00002\u00020\u0001¨\u0006\u0002"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Listener;", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[Lifecycle.Event.values().length];
            try {
                iArr[Lifecycle.Event.ON_RESUME.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ChimeSettingsPresenter(LifecycleOwner owner) {
        super(owner);
        Intrinsics.checkNotNullParameter(owner, "owner");
        this.calendarProvider = ChimeCalendarProviders.INSTANCE.createProviderInterface(owner);
        this.account = new InternalLiveData<>();
        SharedPreferences sharedPreferences = AndroidUtil.getApplicationContext().getSharedPreferences("calendar", 0);
        Intrinsics.checkNotNullExpressionValue(sharedPreferences, "getApplicationContext().…ar\",Context.MODE_PRIVATE)");
        this.preferences = sharedPreferences;
    }

    @Override
    public void onLifecycleEvent(LifecycleOwner source, Lifecycle.Event event) {
        Intrinsics.checkNotNullParameter(source, "source");
        Intrinsics.checkNotNullParameter(event, "event");
        if (WhenMappings.$EnumSwitchMapping$0[event.ordinal()] == 1 && this.account.getValue() == null) {
            ChimeMeetingHandler.getAccount$default(ChimeMeetingHandler.INSTANCE.getInstance(), false, new Function2<ChimeAccount, StatusInfo, Unit>() {
                {
                    super(2);
                }

                @Override
                public Unit invoke(ChimeAccount chimeAccount, StatusInfo statusInfo) {
                    invoke2(chimeAccount, statusInfo);
                    return Unit.INSTANCE;
                }

                public final void invoke2(ChimeAccount chimeAccount, StatusInfo info) {
                    InternalLiveData internalLiveData;
                    Intrinsics.checkNotNullParameter(chimeAccount, "chimeAccount");
                    Intrinsics.checkNotNullParameter(info, "info");
                    if (info.getSuccess()) {
                        internalLiveData = ChimeSettingsPresenter.this.account;
                        internalLiveData.setValue(chimeAccount);
                    }
                }
            }, 1, null);
        }
    }

    public final LiveData<ChimeAccount> getUserAccount() {
        return this.account;
    }

    private final String getStoredCalendarAccount() {
        return this.preferences.getString(CALENDAR_KEY, "");
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:22:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object getStoredCalendar(Continuation<? super ChimeCalendar> continuation) {
        ChimeSettingsPresenter$getStoredCalendar$1 chimeSettingsPresenter$getStoredCalendar$1;
        int i;
        ChimeSettingsPresenter chimeSettingsPresenter;
        ChimeCalendar chimeCalendar;
        if (continuation instanceof ChimeSettingsPresenter$getStoredCalendar$1) {
            chimeSettingsPresenter$getStoredCalendar$1 = (ChimeSettingsPresenter$getStoredCalendar$1) continuation;
            if ((chimeSettingsPresenter$getStoredCalendar$1.label & Integer.MIN_VALUE) != 0) {
                chimeSettingsPresenter$getStoredCalendar$1.label -= Integer.MIN_VALUE;
                Object obj = chimeSettingsPresenter$getStoredCalendar$1.result;
                Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
                i = chimeSettingsPresenter$getStoredCalendar$1.label;
                if (i != 0) {
                    ResultKt.throwOnFailure(obj);
                    String storedCalendarAccount = getStoredCalendarAccount();
                    if (storedCalendarAccount == null) {
                        chimeSettingsPresenter = this;
                        chimeCalendar = null;
                        if (chimeCalendar != null) {
                            return chimeCalendar;
                        }
                        ChimeCalendarProvider chimeCalendarProvider = chimeSettingsPresenter.calendarProvider;
                        chimeSettingsPresenter$getStoredCalendar$1.L$0 = null;
                        chimeSettingsPresenter$getStoredCalendar$1.label = 2;
                        obj = chimeCalendarProvider.getUserCalendars(chimeSettingsPresenter$getStoredCalendar$1);
                        if (obj == coroutine_suspended) {
                            return coroutine_suspended;
                        }
                        return (ChimeCalendar) CollectionsKt.firstOrNull((List) obj);
                    }
                    ChimeCalendarProvider chimeCalendarProvider2 = this.calendarProvider;
                    chimeSettingsPresenter$getStoredCalendar$1.L$0 = this;
                    chimeSettingsPresenter$getStoredCalendar$1.label = 1;
                    obj = chimeCalendarProvider2.findCalendar(storedCalendarAccount, chimeSettingsPresenter$getStoredCalendar$1);
                    if (obj == coroutine_suspended) {
                        return coroutine_suspended;
                    }
                    chimeSettingsPresenter = this;
                } else {
                    if (i != 1) {
                        if (i != 2) {
                            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                        }
                        ResultKt.throwOnFailure(obj);
                        return (ChimeCalendar) CollectionsKt.firstOrNull((List) obj);
                    }
                    chimeSettingsPresenter = (ChimeSettingsPresenter) chimeSettingsPresenter$getStoredCalendar$1.L$0;
                    ResultKt.throwOnFailure(obj);
                }
                chimeCalendar = (ChimeCalendar) obj;
                if (chimeCalendar != null) {
                }
            }
        }
        chimeSettingsPresenter$getStoredCalendar$1 = new ChimeSettingsPresenter$getStoredCalendar$1(this, continuation);
        Object obj2 = chimeSettingsPresenter$getStoredCalendar$1.result;
        Object coroutine_suspended2 = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        i = chimeSettingsPresenter$getStoredCalendar$1.label;
        if (i != 0) {
        }
        chimeCalendar = (ChimeCalendar) obj2;
        if (chimeCalendar != null) {
        }
    }

    public final void getUserCalendars(Function1<? super List<ChimeCalendar>, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.calendarProvider.getUserCalendars(callback);
    }

    public final LiveData<CalendarsStateInfo> getCalendarsInfo() {
        return this.calendarProvider.getCalendarsInfo();
    }

    public final Collection<ChimeSettingsFragmentViewMvx.CalendarSingInData> getCalendarsToSignIn() {
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        CalendarsStateInfo value = this.calendarProvider.getCalendarsInfo().getValue();
        Intrinsics.checkNotNull(value);
        for (CalendarType it : value.getStates().keySet()) {
            Intrinsics.checkNotNullExpressionValue(it, "it");
            linkedHashSet.add(new ChimeSettingsFragmentViewMvx.CalendarSingInData(it, this.calendarProvider.isSignedIn(it)));
        }
        return linkedHashSet;
    }

    public final void signInCalendar(CalendarType calendarType) {
        Intrinsics.checkNotNullParameter(calendarType, "calendarType");
        this.calendarProvider.signInCalendar(calendarType);
    }

    public final void signOutCalendar(CalendarType calendarType) {
        Intrinsics.checkNotNullParameter(calendarType, "calendarType");
        this.calendarProvider.signOutCalendar(calendarType);
    }

    public final List<FieldChange> processUserData(ChimeSettingsFragmentViewMvx.CloudUserData data) {
        Intrinsics.checkNotNullParameter(data, "data");
        ArrayList arrayList = new ArrayList();
        ChimeAccount value = this.account.getValue();
        if (value == null) {
            return arrayList;
        }
        if ((data.getUserDisplayName().length() > 0) && !Intrinsics.areEqual(data.getUserDisplayName(), value.getDisplayName())) {
            arrayList.add(new FieldChange("displayName", new Json(data.getUserDisplayName())));
        }
        if (data.getJoinAsMuted() != value.getJoinAsMuted()) {
            arrayList.add(new FieldChange("micDisabledWhenJoining", new Json(data.getJoinAsMuted())));
        }
        if (data.getCalendar() != null) {
            ChimeCalendar calendar = data.getCalendar();
            Intrinsics.checkNotNull(calendar);
            if (!Intrinsics.areEqual(calendar.getOwnerAccount(), getStoredCalendarAccount())) {
                SharedPreferences.Editor edit = this.preferences.edit();
                ChimeCalendar calendar2 = data.getCalendar();
                Intrinsics.checkNotNull(calendar2);
                edit.putString(CALENDAR_KEY, calendar2.getOwnerAccount());
                edit.apply();
            }
        }
        return arrayList;
    }
}
