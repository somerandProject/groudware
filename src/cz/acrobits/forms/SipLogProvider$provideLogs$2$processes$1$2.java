package cz.acrobits.forms;

import cz.acrobits.forms.activity.mvxview.LogPresenter;
import cz.acrobits.util.DeviceLogUtilKt;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Logcat;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.forms.SipLogProvider$provideLogs$2$processes$1$2", f = "SipLogProvider.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class SipLogProvider$provideLogs$2$processes$1$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super LogPresenter.LogProvider.LogData.Logcat>, Object> {
    int label;

    SipLogProvider$provideLogs$2$processes$1$2(Continuation<? super SipLogProvider$provideLogs$2$processes$1$2> continuation) {
        super(2, continuation);
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new SipLogProvider$provideLogs$2$processes$1$2(continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super LogPresenter.LogProvider.LogData.Logcat> continuation) {
        return ((SipLogProvider$provideLogs$2$processes$1$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        return new LogPresenter.LogProvider.LogData.Logcat(DeviceLogUtilKt.collectLogCatLog());
    }
}
