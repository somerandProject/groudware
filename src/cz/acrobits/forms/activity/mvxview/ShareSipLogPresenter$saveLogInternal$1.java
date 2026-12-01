package cz.acrobits.forms.activity.mvxview;

import android.net.Uri;
import androidx.lifecycle.MutableLiveData;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.forms.activity.mvxview.ShareSipLogViewMvx;
import cz.acrobits.gui.R;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.forms.activity.mvxview.ShareSipLogPresenter$saveLogInternal$1", f = "ShareSipLogPresenter.kt", i = {}, l = {83}, m = "invokeSuspend", n = {}, s = {})
final class ShareSipLogPresenter$saveLogInternal$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final String $fileName;
    final Uri $uri;
    int label;
    final ShareSipLogPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ShareSipLogPresenter$saveLogInternal$1(ShareSipLogPresenter shareSipLogPresenter, Uri uri, String str, Continuation<? super ShareSipLogPresenter$saveLogInternal$1> continuation) {
        super(2, continuation);
        this.this$0 = shareSipLogPresenter;
        this.$uri = uri;
        this.$fileName = str;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ShareSipLogPresenter$saveLogInternal$1(this.this$0, this.$uri, this.$fileName, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ShareSipLogPresenter$saveLogInternal$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        MutableLiveData mutableLiveData;
        MutableLiveData mutableLiveData2;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            mutableLiveData = this.this$0.logShareState;
            String string = AndroidUtil.getResources().getString(R.string.save_dot);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.save_dot)");
            mutableLiveData.setValue(new ShareSipLogViewMvx.LogShareState.Progress(string));
            this.label = 1;
            obj = BuildersKt.withContext(Dispatchers.getDefault(), new ShareSipLogPresenter$saveLogInternal$1$state$1(this.$uri, this.$fileName, null), this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        mutableLiveData2 = this.this$0.logShareState;
        mutableLiveData2.setValue((ShareSipLogViewMvx.LogShareState) obj);
        return Unit.INSTANCE;
    }
}
