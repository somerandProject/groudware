package cz.acrobits.softphone.chime.mvxview;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.mvxview.ChimeHomePresenter", f = "ChimeHomePresenter.kt", i = {0, 0, 1, 1}, l = {106, 111}, m = "getStoredCalendar", n = {"this", "calendar", "this", "calendar"}, s = {"L$0", "L$1", "L$0", "L$1"})
final class ChimeHomePresenter$getStoredCalendar$1 extends ContinuationImpl {
    Object L$0;
    Object L$1;
    Object L$2;
    int label;
    Object result;
    final ChimeHomePresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ChimeHomePresenter$getStoredCalendar$1(ChimeHomePresenter chimeHomePresenter, Continuation<? super ChimeHomePresenter$getStoredCalendar$1> continuation) {
        super(continuation);
        this.this$0 = chimeHomePresenter;
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.getStoredCalendar(this);
    }
}
