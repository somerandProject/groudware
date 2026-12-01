package cz.acrobits.softphone.chime.mvxview;

import androidx.lifecycle.MutableLiveData;
import cz.acrobits.ali.Json;
import cz.acrobits.softphone.chime.data.ChimeAccount;
import cz.acrobits.softphone.chime.data.FieldChange;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.mvxview.ChimeInitializationPresenter$updateDisplayName$1", f = "ChimeInitializationPresenter.kt", i = {}, l = {75}, m = "invokeSuspend", n = {}, s = {})
final class ChimeInitializationPresenter$updateDisplayName$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final String $displayName;
    int label;
    final ChimeInitializationPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ChimeInitializationPresenter$updateDisplayName$1(ChimeInitializationPresenter chimeInitializationPresenter, String str, Continuation<? super ChimeInitializationPresenter$updateDisplayName$1> continuation) {
        super(2, continuation);
        this.this$0 = chimeInitializationPresenter;
        this.$displayName = str;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ChimeInitializationPresenter$updateDisplayName$1(this.this$0, this.$displayName, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ChimeInitializationPresenter$updateDisplayName$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public final Object invokeSuspend(Object obj) {
        MutableLiveData mutableLiveData;
        MutableLiveData mutableLiveData2;
        MutableLiveData mutableLiveData3;
        ChimeAccount chimeAccount;
        MutableLiveData mutableLiveData4;
        MutableLiveData mutableLiveData5;
        MutableLiveData mutableLiveData6;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        try {
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                mutableLiveData2 = this.this$0.isFetching;
                if (!Intrinsics.areEqual(mutableLiveData2.getValue(), Boxing.boxBoolean(true))) {
                    mutableLiveData3 = this.this$0.accountData;
                    ChimeMeetingHandler.Result result = (ChimeMeetingHandler.Result) mutableLiveData3.getValue();
                    if (result != null && (chimeAccount = (ChimeAccount) result.getData()) != null) {
                        mutableLiveData4 = this.this$0.isFetching;
                        mutableLiveData4.setValue(Boxing.boxBoolean(true));
                        ChimeMeetingHandler companion = ChimeMeetingHandler.INSTANCE.getInstance();
                        String id = chimeAccount.getId();
                        FieldChange[] fieldChangeArr = {new FieldChange("displayName", new Json(this.$displayName))};
                        this.label = 1;
                        obj = companion.updateAccountSuspend(id, fieldChangeArr, chimeAccount.getVersion(), this);
                        if (obj == coroutine_suspended) {
                            return coroutine_suspended;
                        }
                    } else {
                        return Unit.INSTANCE;
                    }
                } else {
                    return Unit.INSTANCE;
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
            mutableLiveData5 = this.this$0.accountData;
            mutableLiveData5.setValue((ChimeMeetingHandler.Result) obj);
            mutableLiveData6 = this.this$0.isFetching;
            mutableLiveData6.setValue(Boxing.boxBoolean(false));
            return Unit.INSTANCE;
        } catch (Throwable th) {
            mutableLiveData = this.this$0.isFetching;
            mutableLiveData.setValue(Boxing.boxBoolean(false));
            throw th;
        }
    }
}
