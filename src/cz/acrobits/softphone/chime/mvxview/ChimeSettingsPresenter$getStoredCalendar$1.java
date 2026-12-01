package cz.acrobits.softphone.chime.mvxview;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.mvxview.ChimeSettingsPresenter", f = "ChimeSettingsPresenter.kt", i = {0}, l = {66, 67}, m = "getStoredCalendar", n = {"this"}, s = {"L$0"})
final class ChimeSettingsPresenter$getStoredCalendar$1 extends ContinuationImpl {
    Object L$0;
    int label;
    Object result;
    final ChimeSettingsPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ChimeSettingsPresenter$getStoredCalendar$1(ChimeSettingsPresenter chimeSettingsPresenter, Continuation<? super ChimeSettingsPresenter$getStoredCalendar$1> continuation) {
        super(continuation);
        this.this$0 = chimeSettingsPresenter;
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.getStoredCalendar(this);
    }
}
