package cz.acrobits.softphone.chime.calendar;

import android.app.Activity;
import android.content.Intent;
import androidx.fragment.app.Fragment;
import androidx.lifecycle.LifecycleOwner;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.providers.CalendarProviderInterface;
import java.util.Date;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders$openCalendar$1", f = "ChimeCalendarProviders.kt", i = {}, l = {348}, m = "invokeSuspend", n = {}, s = {})
final class ChimeCalendarProviders$openCalendar$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final String $account;
    final Date $date;
    int label;
    final ChimeCalendarProviders this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ChimeCalendarProviders$openCalendar$1(ChimeCalendarProviders chimeCalendarProviders, String str, Date date, Continuation<? super ChimeCalendarProviders$openCalendar$1> continuation) {
        super(2, continuation);
        this.this$0 = chimeCalendarProviders;
        this.$account = str;
        this.$date = date;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ChimeCalendarProviders$openCalendar$1(this.this$0, this.$account, this.$date, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ChimeCalendarProviders$openCalendar$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        CalendarProviderInterface findProvider;
        LifecycleOwner lifecycleOwner;
        LifecycleOwner lifecycleOwner2;
        Object obj2;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.label = 1;
            obj = this.this$0.findCalendar(this.$account, this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        ChimeCalendar chimeCalendar = (ChimeCalendar) obj;
        if (chimeCalendar == null) {
            return Unit.INSTANCE;
        }
        findProvider = this.this$0.findProvider(chimeCalendar.getCalendarType());
        if (findProvider != null && findProvider.hasAccess()) {
            Intent calendarIntent = findProvider.getCalendarIntent(this.$date);
            if (calendarIntent == null) {
                return Unit.INSTANCE;
            }
            lifecycleOwner = this.this$0.lifecycleOwner;
            if (lifecycleOwner instanceof Activity) {
                obj2 = this.this$0.lifecycleOwner;
                ((Activity) obj2).startActivity(calendarIntent);
            } else if (lifecycleOwner instanceof Fragment) {
                lifecycleOwner2 = this.this$0.lifecycleOwner;
                ((Fragment) lifecycleOwner2).requireActivity().startActivity(calendarIntent);
            }
        }
        return Unit.INSTANCE;
    }
}
