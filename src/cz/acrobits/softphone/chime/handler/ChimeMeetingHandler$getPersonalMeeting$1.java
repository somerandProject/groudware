package cz.acrobits.softphone.chime.handler;

import cz.acrobits.softphone.chime.data.ChimeAccount;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.handler.ChimeMeetingHandler$getPersonalMeeting$1", f = "ChimeMeetingHandler.kt", i = {}, l = {453, 457}, m = "invokeSuspend", n = {}, s = {})
final class ChimeMeetingHandler$getPersonalMeeting$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final Function2<ChimeMeetingRoom, StatusInfo, Unit> $function;
    Object L$0;
    int label;
    final ChimeMeetingHandler this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    ChimeMeetingHandler$getPersonalMeeting$1(ChimeMeetingHandler chimeMeetingHandler, Function2<? super ChimeMeetingRoom, ? super StatusInfo, Unit> function2, Continuation<? super ChimeMeetingHandler$getPersonalMeeting$1> continuation) {
        super(2, continuation);
        this.this$0 = chimeMeetingHandler;
        this.$function = function2;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ChimeMeetingHandler$getPersonalMeeting$1(this.this$0, this.$function, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ChimeMeetingHandler$getPersonalMeeting$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        ChimeAccount chimeAccount;
        ChimeMeetingRoom chimeMeetingRoom;
        ChimeAccount chimeAccount2;
        Function2 function2;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            chimeAccount = this.this$0.chimeAccount;
            if (chimeAccount == null) {
                this.label = 1;
                if (this.this$0.getAccountSuspend(this) == coroutine_suspended) {
                    return coroutine_suspended;
                }
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                function2 = (Function2) this.L$0;
                ResultKt.throwOnFailure(obj);
                ChimeMeetingHandler.Result result = (ChimeMeetingHandler.Result) obj;
                function2.invoke(result.getData(), result.getInfo());
                return Unit.INSTANCE;
            }
            ResultKt.throwOnFailure(obj);
        }
        chimeMeetingRoom = this.this$0.myPersonalRoom;
        if (chimeMeetingRoom != null) {
            this.$function.invoke(chimeMeetingRoom, new StatusInfo(true, null, null, null, 14, null));
        } else {
            chimeAccount2 = this.this$0.chimeAccount;
            if (chimeAccount2 != null) {
                ChimeMeetingHandler chimeMeetingHandler = this.this$0;
                Function2<ChimeMeetingRoom, StatusInfo, Unit> function22 = this.$function;
                long personalMeetingId = chimeAccount2.getPersonalMeetingId();
                this.L$0 = function22;
                this.label = 2;
                obj = chimeMeetingHandler.getMeetingSuspend(personalMeetingId, this);
                if (obj == coroutine_suspended) {
                    return coroutine_suspended;
                }
                function2 = function22;
                ChimeMeetingHandler.Result result2 = (ChimeMeetingHandler.Result) obj;
                function2.invoke(result2.getData(), result2.getInfo());
            }
        }
        return Unit.INSTANCE;
    }
}
