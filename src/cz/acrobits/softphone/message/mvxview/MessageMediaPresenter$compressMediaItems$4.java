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

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0001H\u008a@"}, d2 = {"<anonymous>", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "it"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.message.mvxview.MessageMediaPresenter$compressMediaItems$4", f = "MessageMediaPresenter.kt", i = {}, l = {225}, m = "invokeSuspend", n = {}, s = {})
final class MessageMediaPresenter$compressMediaItems$4 extends SuspendLambda implements Function2<MessageMediaPresenter.MediaItemState, Continuation<? super MessageMediaPresenter.MediaItemState>, Object> {
    Object L$0;
    int label;
    final MessageMediaPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MessageMediaPresenter$compressMediaItems$4(MessageMediaPresenter messageMediaPresenter, Continuation<? super MessageMediaPresenter$compressMediaItems$4> continuation) {
        super(2, continuation);
        this.this$0 = messageMediaPresenter;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        MessageMediaPresenter$compressMediaItems$4 messageMediaPresenter$compressMediaItems$4 = new MessageMediaPresenter$compressMediaItems$4(this.this$0, continuation);
        messageMediaPresenter$compressMediaItems$4.L$0 = obj;
        return messageMediaPresenter$compressMediaItems$4;
    }

    @Override
    public final Object invoke(MessageMediaPresenter.MediaItemState mediaItemState, Continuation<? super MessageMediaPresenter.MediaItemState> continuation) {
        return ((MessageMediaPresenter$compressMediaItems$4) create(mediaItemState, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            MessageMediaPresenter.MediaItemState mediaItemState = (MessageMediaPresenter.MediaItemState) this.L$0;
            this.label = 1;
            obj = this.this$0.compress(mediaItemState, this);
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
