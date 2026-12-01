package cz.acrobits.softphone.chime.controller;

import cz.acrobits.softphone.chime.data.RecordingStatus;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.flow.Flow;
import kotlinx.coroutines.flow.FlowCollector;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.MeetingController$awaitRecordingStart$1", f = "MeetingController.kt", i = {}, l = {545}, m = "invokeSuspend", n = {}, s = {})
final class MeetingController$awaitRecordingStart$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final Function1<String, Unit> $callback;
    private Object L$0;
    int label;
    final MeetingController this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    MeetingController$awaitRecordingStart$1(MeetingController meetingController, Function1<? super String, Unit> function1, Continuation<? super MeetingController$awaitRecordingStart$1> continuation) {
        super(2, continuation);
        this.this$0 = meetingController;
        this.$callback = function1;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        MeetingController$awaitRecordingStart$1 meetingController$awaitRecordingStart$1 = new MeetingController$awaitRecordingStart$1(this.this$0, this.$callback, continuation);
        meetingController$awaitRecordingStart$1.L$0 = obj;
        return meetingController$awaitRecordingStart$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((MeetingController$awaitRecordingStart$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            final CoroutineScope coroutineScope = (CoroutineScope) this.L$0;
            Flow<ChimeMeetingHandler.Result<RecordingInfo>> observeRecordingStatus = ChimeMeetingHandler.INSTANCE.getInstance().observeRecordingStatus(this.this$0.getMeetingId(), 500L, 10);
            final Function1<String, Unit> function1 = this.$callback;
            this.label = 1;
            if (observeRecordingStatus.collect(new FlowCollector() {
                @Override
                public Object emit(Object obj2, Continuation continuation) {
                    return emit((ChimeMeetingHandler.Result<RecordingInfo>) obj2, (Continuation<? super Unit>) continuation);
                }

                public final Object emit(ChimeMeetingHandler.Result<RecordingInfo> result, Continuation<? super Unit> continuation) {
                    if (result.getInfo().getSuccess() && result.getData().getStatus() == RecordingStatus.Running) {
                        function1.invoke(result.getData().getUserId());
                        CoroutineScopeKt.cancel$default(coroutineScope, null, 1, null);
                    }
                    return Unit.INSTANCE;
                }
            }, this) == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        return Unit.INSTANCE;
    }
}
