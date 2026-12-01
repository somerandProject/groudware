package cz.acrobits.forms.activity.mvxview;

import android.net.Uri;
import androidx.lifecycle.MutableLiveData;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.content.GuiContext;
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
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.forms.activity.mvxview.ShareSipLogPresenter$postLog$1", f = "ShareSipLogPresenter.kt", i = {}, l = {45}, m = "invokeSuspend", n = {}, s = {})
final class ShareSipLogPresenter$postLog$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final String $description;
    final String $uploadUri;
    final Uri $uri;
    Object L$0;
    int label;
    final ShareSipLogPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ShareSipLogPresenter$postLog$1(ShareSipLogPresenter shareSipLogPresenter, String str, Uri uri, String str2, Continuation<? super ShareSipLogPresenter$postLog$1> continuation) {
        super(2, continuation);
        this.this$0 = shareSipLogPresenter;
        this.$uploadUri = str;
        this.$uri = uri;
        this.$description = str2;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ShareSipLogPresenter$postLog$1(this.this$0, this.$uploadUri, this.$uri, this.$description, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ShareSipLogPresenter$postLog$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        MutableLiveData mutableLiveData;
        MutableLiveData mutableLiveData2;
        Object postLogInternal;
        MutableLiveData mutableLiveData3;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            mutableLiveData = this.this$0.logShareState;
            String string = AndroidUtil.getResources().getString(R.string.post_log_sending);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString….string.post_log_sending)");
            mutableLiveData.setValue(new ShareSipLogViewMvx.LogShareState.Progress(string));
            mutableLiveData2 = this.this$0.logShareState;
            ShareSipLogPresenter shareSipLogPresenter = this.this$0;
            String str = this.$uploadUri;
            Uri uri = this.$uri;
            String str2 = this.$description;
            GuiContext peekInstance = GuiContext.peekInstance();
            String userAgent = peekInstance != null ? peekInstance.getUserAgent() : null;
            this.L$0 = mutableLiveData2;
            this.label = 1;
            postLogInternal = shareSipLogPresenter.postLogInternal(str, uri, str2, userAgent, this);
            if (postLogInternal == coroutine_suspended) {
                return coroutine_suspended;
            }
            mutableLiveData3 = mutableLiveData2;
            obj = postLogInternal;
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            mutableLiveData3 = (MutableLiveData) this.L$0;
            ResultKt.throwOnFailure(obj);
        }
        mutableLiveData3.setValue(obj);
        return Unit.INSTANCE;
    }
}
