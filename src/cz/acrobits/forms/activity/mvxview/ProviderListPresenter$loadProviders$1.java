package cz.acrobits.forms.activity.mvxview;

import androidx.lifecycle.MutableLiveData;
import cz.acrobits.gui.R;
import cz.acrobits.util.ToastUtil;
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

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.forms.activity.mvxview.ProviderListPresenter$loadProviders$1", f = "ProviderListPresenter.kt", i = {}, l = {64}, m = "invokeSuspend", n = {}, s = {})
final class ProviderListPresenter$loadProviders$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    int label;
    final ProviderListPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ProviderListPresenter$loadProviders$1(ProviderListPresenter providerListPresenter, Continuation<? super ProviderListPresenter$loadProviders$1> continuation) {
        super(2, continuation);
        this.this$0 = providerListPresenter;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ProviderListPresenter$loadProviders$1(this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ProviderListPresenter$loadProviders$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        MutableLiveData mutableLiveData;
        MutableLiveData mutableLiveData2;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.label = 1;
            obj = this.this$0.loadProvidersInternal(this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        List list = (List) obj;
        mutableLiveData = this.this$0.loadingProgress;
        mutableLiveData.setValue(Boxing.boxBoolean(false));
        if (list != null) {
            mutableLiveData2 = this.this$0.providerListData;
            mutableLiveData2.setValue(list);
        } else {
            ToastUtil.longToast(R.string.can_not_read_providers);
        }
        return Unit.INSTANCE;
    }
}
