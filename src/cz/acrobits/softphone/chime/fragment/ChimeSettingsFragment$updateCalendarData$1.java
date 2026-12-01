package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.providers.CalendarsStateInfo;
import cz.acrobits.softphone.chime.mvxview.ChimeSettingsFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.ChimeSettingsPresenter;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.fragment.ChimeSettingsFragment$updateCalendarData$1", f = "ChimeSettingsFragment.kt", i = {}, l = {112}, m = "invokeSuspend", n = {}, s = {})
final class ChimeSettingsFragment$updateCalendarData$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final CalendarsStateInfo $info;
    int label;
    final ChimeSettingsFragment this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ChimeSettingsFragment$updateCalendarData$1(ChimeSettingsFragment chimeSettingsFragment, CalendarsStateInfo calendarsStateInfo, Continuation<? super ChimeSettingsFragment$updateCalendarData$1> continuation) {
        super(2, continuation);
        this.this$0 = chimeSettingsFragment;
        this.$info = calendarsStateInfo;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ChimeSettingsFragment$updateCalendarData$1(this.this$0, this.$info, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ChimeSettingsFragment$updateCalendarData$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0080  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0099  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00a5  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00a9  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        ChimeSettingsFragmentViewMvx chimeSettingsFragmentViewMvx;
        ChimeSettingsPresenter chimeSettingsPresenter;
        ListItemPickerDialog listItemPickerDialog;
        ChimeSettingsFragmentViewMvx chimeSettingsFragmentViewMvx2;
        ChimeSettingsPresenter chimeSettingsPresenter2;
        ChimeSettingsFragmentViewMvx chimeSettingsFragmentViewMvx3;
        ChimeSettingsFragmentViewMvx chimeSettingsFragmentViewMvx4;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        ChimeSettingsPresenter chimeSettingsPresenter3 = null;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            chimeSettingsFragmentViewMvx = this.this$0.chimeSettingsFragmentViewMvx;
            if (chimeSettingsFragmentViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("chimeSettingsFragmentViewMvx");
                chimeSettingsFragmentViewMvx = null;
            }
            chimeSettingsFragmentViewMvx.updateCalendarSelectDisplay(false, this.$info.isAnySync());
            if (this.$info.isAllAvailable()) {
                chimeSettingsPresenter = this.this$0.chimeSettingsFragmentPresenter;
                if (chimeSettingsPresenter == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("chimeSettingsFragmentPresenter");
                    chimeSettingsPresenter = null;
                }
                this.label = 1;
                obj = chimeSettingsPresenter.getStoredCalendar(this);
                if (obj == coroutine_suspended) {
                    return coroutine_suspended;
                }
            }
            listItemPickerDialog = this.this$0.calendarSelectionPicker;
            if (listItemPickerDialog == null) {
                Intrinsics.throwUninitializedPropertyAccessException("calendarSelectionPicker");
                listItemPickerDialog = null;
            }
            if (listItemPickerDialog.hasItems()) {
                this.this$0.onRequestNextPage();
            }
            chimeSettingsFragmentViewMvx2 = this.this$0.chimeSettingsFragmentViewMvx;
            if (chimeSettingsFragmentViewMvx2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("chimeSettingsFragmentViewMvx");
                chimeSettingsFragmentViewMvx2 = null;
            }
            chimeSettingsPresenter2 = this.this$0.chimeSettingsFragmentPresenter;
            if (chimeSettingsPresenter2 != null) {
                Intrinsics.throwUninitializedPropertyAccessException("chimeSettingsFragmentPresenter");
            } else {
                chimeSettingsPresenter3 = chimeSettingsPresenter2;
            }
            chimeSettingsFragmentViewMvx2.showCalendarsToSingIn(chimeSettingsPresenter3.getCalendarsToSignIn());
            return Unit.INSTANCE;
        }
        if (i != 1) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        ChimeCalendar chimeCalendar = (ChimeCalendar) obj;
        if (chimeCalendar != null) {
            chimeSettingsFragmentViewMvx4 = this.this$0.chimeSettingsFragmentViewMvx;
            if (chimeSettingsFragmentViewMvx4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("chimeSettingsFragmentViewMvx");
                chimeSettingsFragmentViewMvx4 = null;
            }
            chimeSettingsFragmentViewMvx4.setCalendarSelected(chimeCalendar);
        }
        chimeSettingsFragmentViewMvx3 = this.this$0.chimeSettingsFragmentViewMvx;
        if (chimeSettingsFragmentViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeSettingsFragmentViewMvx");
            chimeSettingsFragmentViewMvx3 = null;
        }
        ChimeSettingsFragmentViewMvx.DefaultImpls.updateCalendarSelectDisplay$default(chimeSettingsFragmentViewMvx3, true, false, 2, null);
        listItemPickerDialog = this.this$0.calendarSelectionPicker;
        if (listItemPickerDialog == null) {
        }
        if (listItemPickerDialog.hasItems()) {
        }
        chimeSettingsFragmentViewMvx2 = this.this$0.chimeSettingsFragmentViewMvx;
        if (chimeSettingsFragmentViewMvx2 == null) {
        }
        chimeSettingsPresenter2 = this.this$0.chimeSettingsFragmentPresenter;
        if (chimeSettingsPresenter2 != null) {
        }
        chimeSettingsFragmentViewMvx2.showCalendarsToSingIn(chimeSettingsPresenter3.getCalendarsToSignIn());
        return Unit.INSTANCE;
    }
}
