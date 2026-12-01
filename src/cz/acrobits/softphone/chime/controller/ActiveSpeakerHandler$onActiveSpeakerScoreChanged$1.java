package cz.acrobits.softphone.chime.controller;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import java.util.HashMap;
import java.util.Map;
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
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1", f = "ActiveSpeakerHandler.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final Map<AttendeeInfo, Double> $scores;
    int label;
    final ActiveSpeakerHandler this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1(ActiveSpeakerHandler activeSpeakerHandler, Map<AttendeeInfo, Double> map, Continuation<? super ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1> continuation) {
        super(2, continuation);
        this.this$0 = activeSpeakerHandler;
        this.$scores = map;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1(this.this$0, this.$scores, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        HashMap hashMap;
        HashMap hashMap2;
        HashMap hashMap3;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label == 0) {
            ResultKt.throwOnFailure(obj);
            hashMap = this.this$0.audioFocusMap;
            if (hashMap.isEmpty()) {
                return Unit.INSTANCE;
            }
            Map<AttendeeInfo, Double> map = this.$scores;
            ActiveSpeakerHandler activeSpeakerHandler = this.this$0;
            for (Map.Entry<AttendeeInfo, Double> entry : map.entrySet()) {
                hashMap2 = activeSpeakerHandler.audioFocusMap;
                if (hashMap2.containsKey(entry.getKey().getAttendeeId())) {
                    hashMap3 = activeSpeakerHandler.audioFocusMap;
                    hashMap3.put(entry.getKey().getAttendeeId(), entry.getValue());
                }
            }
            this.this$0.updateActiveSpeaker();
            return Unit.INSTANCE;
        }
        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }
}
