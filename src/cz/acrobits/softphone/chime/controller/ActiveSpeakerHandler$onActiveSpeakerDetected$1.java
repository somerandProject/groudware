package cz.acrobits.softphone.chime.controller;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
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
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.ActiveSpeakerHandler$onActiveSpeakerDetected$1", f = "ActiveSpeakerHandler.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class ActiveSpeakerHandler$onActiveSpeakerDetected$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final AttendeeInfo[] $attendeeInfo;
    int label;
    final ActiveSpeakerHandler this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ActiveSpeakerHandler$onActiveSpeakerDetected$1(ActiveSpeakerHandler activeSpeakerHandler, AttendeeInfo[] attendeeInfoArr, Continuation<? super ActiveSpeakerHandler$onActiveSpeakerDetected$1> continuation) {
        super(2, continuation);
        this.this$0 = activeSpeakerHandler;
        this.$attendeeInfo = attendeeInfoArr;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ActiveSpeakerHandler$onActiveSpeakerDetected$1(this.this$0, this.$attendeeInfo, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ActiveSpeakerHandler$onActiveSpeakerDetected$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label == 0) {
            ResultKt.throwOnFailure(obj);
            this.this$0.updateActiveSpeakerData(this.$attendeeInfo);
            return Unit.INSTANCE;
        }
        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }
}
