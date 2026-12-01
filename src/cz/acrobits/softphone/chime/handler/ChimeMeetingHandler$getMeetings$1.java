package cz.acrobits.softphone.chime.handler;

import cz.acrobits.softphone.chime.data.ChimeAccount;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.PageInfo;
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
import kotlin.jvm.functions.Function4;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.handler.ChimeMeetingHandler$getMeetings$1", f = "ChimeMeetingHandler.kt", i = {}, l = {423, 428}, m = "invokeSuspend", n = {}, s = {})
final class ChimeMeetingHandler$getMeetings$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final Function4<ChimeMeetingRoom[], ChimeMeetingRoom, PageInfo, StatusInfo, Unit> $function;
    Object L$0;
    int label;
    final ChimeMeetingHandler this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    ChimeMeetingHandler$getMeetings$1(ChimeMeetingHandler chimeMeetingHandler, Function4<? super ChimeMeetingRoom[], ? super ChimeMeetingRoom, ? super PageInfo, ? super StatusInfo, Unit> function4, Continuation<? super ChimeMeetingHandler$getMeetings$1> continuation) {
        super(2, continuation);
        this.this$0 = chimeMeetingHandler;
        this.$function = function4;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ChimeMeetingHandler$getMeetings$1(this.this$0, this.$function, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ChimeMeetingHandler$getMeetings$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0043, code lost:
    
        r9 = r8.this$0.chimeAccount;
     */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0069  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        ChimeAccount chimeAccount;
        ChimeMeetingRoom chimeMeetingRoom;
        ChimeAccount chimeAccount2;
        ChimeMeetingHandler chimeMeetingHandler;
        ChimeMeetingRoom chimeMeetingRoom2;
        ChimeMeetingHandler.Result result;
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
                chimeMeetingHandler = (ChimeMeetingHandler) this.L$0;
                ResultKt.throwOnFailure(obj);
                result = (ChimeMeetingHandler.Result) obj;
                if (result.getInfo().getSuccess()) {
                    chimeMeetingHandler.myPersonalRoom = (ChimeMeetingRoom) result.getData();
                }
                ChimeMeetingHandler chimeMeetingHandler2 = this.this$0;
                chimeMeetingRoom2 = chimeMeetingHandler2.myPersonalRoom;
                ChimeMeetingHandler.getMeetings$default(chimeMeetingHandler2, 0L, chimeMeetingRoom2, this.$function, 1, null);
                return Unit.INSTANCE;
            }
            ResultKt.throwOnFailure(obj);
        }
        chimeMeetingRoom = this.this$0.myPersonalRoom;
        if (chimeMeetingRoom == null && chimeAccount2 != null) {
            ChimeMeetingHandler chimeMeetingHandler3 = this.this$0;
            long personalMeetingId = chimeAccount2.getPersonalMeetingId();
            this.L$0 = chimeMeetingHandler3;
            this.label = 2;
            obj = chimeMeetingHandler3.getMeetingSuspend(personalMeetingId, this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
            chimeMeetingHandler = chimeMeetingHandler3;
            result = (ChimeMeetingHandler.Result) obj;
            if (result.getInfo().getSuccess()) {
            }
        }
        ChimeMeetingHandler chimeMeetingHandler22 = this.this$0;
        chimeMeetingRoom2 = chimeMeetingHandler22.myPersonalRoom;
        ChimeMeetingHandler.getMeetings$default(chimeMeetingHandler22, 0L, chimeMeetingRoom2, this.$function, 1, null);
        return Unit.INSTANCE;
    }
}
