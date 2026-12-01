package cz.acrobits.forms.activity.mvxview;

import androidx.lifecycle.MutableLiveData;
import cz.acrobits.forms.activity.mvxview.LogPresenter;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.forms.activity.mvxview.LogPresenter$loadLogs$1", f = "LogPresenter.kt", i = {0}, l = {53}, m = "invokeSuspend", n = {"$this$launch"}, s = {"L$0"})
final class LogPresenter$loadLogs$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    private Object L$0;
    int label;
    final LogPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    LogPresenter$loadLogs$1(LogPresenter logPresenter, Continuation<? super LogPresenter$loadLogs$1> continuation) {
        super(2, continuation);
        this.this$0 = logPresenter;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        LogPresenter$loadLogs$1 logPresenter$loadLogs$1 = new LogPresenter$loadLogs$1(this.this$0, continuation);
        logPresenter$loadLogs$1.L$0 = obj;
        return logPresenter$loadLogs$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((LogPresenter$loadLogs$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        MutableLiveData mutableLiveData;
        LogPresenter.LogProvider logProvider;
        CoroutineScope coroutineScope;
        MutableLiveData mutableLiveData2;
        MutableLiveData mutableLiveData3;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            CoroutineScope coroutineScope2 = (CoroutineScope) this.L$0;
            mutableLiveData = this.this$0.loadingProgress;
            mutableLiveData.setValue(Boxing.boxBoolean(true));
            logProvider = this.this$0.provider;
            this.L$0 = coroutineScope2;
            this.label = 1;
            Object provideLogs = logProvider.provideLogs(this);
            if (provideLogs == coroutine_suspended) {
                return coroutine_suspended;
            }
            coroutineScope = coroutineScope2;
            obj = provideLogs;
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            coroutineScope = (CoroutineScope) this.L$0;
            ResultKt.throwOnFailure(obj);
        }
        List list = (List) obj;
        if (CoroutineScopeKt.isActive(coroutineScope)) {
            mutableLiveData2 = this.this$0.loadingProgress;
            mutableLiveData2.setValue(Boxing.boxBoolean(false));
            mutableLiveData3 = this.this$0.logsData;
            mutableLiveData3.setValue(list);
        }
        return Unit.INSTANCE;
    }
}
