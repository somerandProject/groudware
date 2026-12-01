package cz.acrobits.forms.activity.mvxview;

import android.net.Uri;
import cz.acrobits.forms.activity.mvxview.ShareSipLogViewMvx;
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

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.forms.activity.mvxview.ShareSipLogPresenter$postLogInternal$2", f = "ShareSipLogPresenter.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class ShareSipLogPresenter$postLogInternal$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super ShareSipLogViewMvx.LogShareState>, Object> {
    final String $description;
    final String $uploadUri;
    final Uri $uri;
    final String $userAgent;
    int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ShareSipLogPresenter$postLogInternal$2(String str, Uri uri, String str2, String str3, Continuation<? super ShareSipLogPresenter$postLogInternal$2> continuation) {
        super(2, continuation);
        this.$uploadUri = str;
        this.$uri = uri;
        this.$description = str2;
        this.$userAgent = str3;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ShareSipLogPresenter$postLogInternal$2(this.$uploadUri, this.$uri, this.$description, this.$userAgent, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super ShareSipLogViewMvx.LogShareState> continuation) {
        return ((ShareSipLogPresenter$postLogInternal$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        if (DeviceLogUtilKt.uploadDeviceLog(this.$uploadUri, this.$uri, this.$description, this.$userAgent) == 200) {
            return ShareSipLogViewMvx.LogShareState.PostDone.INSTANCE;
        }
        return ShareSipLogViewMvx.LogShareState.PostError.INSTANCE;
    }
}
