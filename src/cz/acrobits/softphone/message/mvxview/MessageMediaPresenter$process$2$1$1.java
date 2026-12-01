package cz.acrobits.softphone.message.mvxview;

import cz.acrobits.softphone.message.mvxview.MessageMediaPresenter;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.message.mvxview.MessageMediaPresenter$process$2$1$1", f = "MessageMediaPresenter.kt", i = {}, l = {233}, m = "invokeSuspend", n = {}, s = {})
final class MessageMediaPresenter$process$2$1$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super MessageMediaPresenter.MediaItemState>, Object> {
    final Function2<MessageMediaPresenter.MediaItemState, Continuation<? super MessageMediaPresenter.MediaItemState>, Object> $action;
    final MessageMediaPresenter.MediaItemState $item;
    int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    MessageMediaPresenter$process$2$1$1(Function2<? super MessageMediaPresenter.MediaItemState, ? super Continuation<? super MessageMediaPresenter.MediaItemState>, ? extends Object> function2, MessageMediaPresenter.MediaItemState mediaItemState, Continuation<? super MessageMediaPresenter$process$2$1$1> continuation) {
        super(2, continuation);
        this.$action = function2;
        this.$item = mediaItemState;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MessageMediaPresenter$process$2$1$1(this.$action, this.$item, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super MessageMediaPresenter.MediaItemState> continuation) {
        return ((MessageMediaPresenter$process$2$1$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            Function2<MessageMediaPresenter.MediaItemState, Continuation<? super MessageMediaPresenter.MediaItemState>, Object> function2 = this.$action;
            MessageMediaPresenter.MediaItemState mediaItemState = this.$item;
            this.label = 1;
            obj = function2.invoke(mediaItemState, this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        return obj;
    }
}
