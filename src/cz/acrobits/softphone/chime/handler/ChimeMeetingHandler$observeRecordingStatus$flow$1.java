package cz.acrobits.softphone.chime.handler;

import cz.acrobits.softphone.chime.controller.RecordingInfo;
import cz.acrobits.softphone.chime.data.RecordingStatus;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import kotlin.Metadata;
import kotlin.Result;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.SafeContinuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.DebugProbesKt;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.DelayKt;
import kotlinx.coroutines.flow.FlowCollector;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00040\u00030\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/flow/FlowCollector;", "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;", "Lcz/acrobits/softphone/chime/controller/RecordingInfo;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.handler.ChimeMeetingHandler$observeRecordingStatus$flow$1", f = "ChimeMeetingHandler.kt", i = {0, 0, 1, 1, 2, 2}, l = {217, 220, 221}, m = "invokeSuspend", n = {"$this$flow", "i", "$this$flow", "i", "$this$flow", "i"}, s = {"L$0", "I$0", "L$0", "I$0", "L$0", "I$0"})
final class ChimeMeetingHandler$observeRecordingStatus$flow$1 extends SuspendLambda implements Function2<FlowCollector<? super ChimeMeetingHandler.Result<RecordingInfo>>, Continuation<? super Unit>, Object> {
    final int $attempts;
    final long $meetingId;
    final long $timeOut;
    int I$0;
    long J$0;
    private Object L$0;
    Object L$1;
    int label;
    final ChimeMeetingHandler this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ChimeMeetingHandler$observeRecordingStatus$flow$1(int i, long j, ChimeMeetingHandler chimeMeetingHandler, long j2, Continuation<? super ChimeMeetingHandler$observeRecordingStatus$flow$1> continuation) {
        super(2, continuation);
        this.$attempts = i;
        this.$timeOut = j;
        this.this$0 = chimeMeetingHandler;
        this.$meetingId = j2;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        ChimeMeetingHandler$observeRecordingStatus$flow$1 chimeMeetingHandler$observeRecordingStatus$flow$1 = new ChimeMeetingHandler$observeRecordingStatus$flow$1(this.$attempts, this.$timeOut, this.this$0, this.$meetingId, continuation);
        chimeMeetingHandler$observeRecordingStatus$flow$1.L$0 = obj;
        return chimeMeetingHandler$observeRecordingStatus$flow$1;
    }

    @Override
    public final Object invoke(FlowCollector<? super ChimeMeetingHandler.Result<RecordingInfo>> flowCollector, Continuation<? super Unit> continuation) {
        return ((ChimeMeetingHandler$observeRecordingStatus$flow$1) create(flowCollector, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x008a A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x008b  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x00a5 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00b7 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x00c0  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:23:0x00b8 -> B:7:0x00bc). Please report as a decompilation issue!!! */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        FlowCollector flowCollector;
        int i;
        ChimeMeetingHandler$observeRecordingStatus$flow$1 chimeMeetingHandler$observeRecordingStatus$flow$1;
        FlowCollector flowCollector2;
        int i2;
        Object obj2;
        ChimeMeetingHandler$observeRecordingStatus$flow$1 chimeMeetingHandler$observeRecordingStatus$flow$12;
        Object orThrow;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i3 = this.label;
        if (i3 == 0) {
            ResultKt.throwOnFailure(obj);
            FlowCollector flowCollector3 = (FlowCollector) this.L$0;
            if (1 <= this.$attempts) {
                flowCollector = flowCollector3;
                i = 1;
                chimeMeetingHandler$observeRecordingStatus$flow$1 = this;
                ChimeMeetingHandler chimeMeetingHandler = chimeMeetingHandler$observeRecordingStatus$flow$1.this$0;
                long j = chimeMeetingHandler$observeRecordingStatus$flow$1.$meetingId;
                chimeMeetingHandler$observeRecordingStatus$flow$1.L$0 = flowCollector;
                chimeMeetingHandler$observeRecordingStatus$flow$1.L$1 = chimeMeetingHandler;
                chimeMeetingHandler$observeRecordingStatus$flow$1.I$0 = i;
                chimeMeetingHandler$observeRecordingStatus$flow$1.J$0 = j;
                chimeMeetingHandler$observeRecordingStatus$flow$1.label = 1;
                ChimeMeetingHandler$observeRecordingStatus$flow$1 chimeMeetingHandler$observeRecordingStatus$flow$13 = chimeMeetingHandler$observeRecordingStatus$flow$1;
                SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt.intercepted(chimeMeetingHandler$observeRecordingStatus$flow$13));
                final SafeContinuation safeContinuation2 = safeContinuation;
                chimeMeetingHandler.getRecordingStatus(j, (Function3<? super StatusInfo, ? super RecordingStatus, ? super String, Unit>) new Function3<StatusInfo, RecordingStatus, String, Unit>() {
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    /* JADX WARN: Multi-variable type inference failed */
                    {
                        super(3);
                    }

                    @Override
                    public Unit invoke(StatusInfo statusInfo, RecordingStatus recordingStatus, String str) {
                        invoke2(statusInfo, recordingStatus, str);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(StatusInfo info, RecordingStatus status, String userId) {
                        Intrinsics.checkNotNullParameter(info, "info");
                        Intrinsics.checkNotNullParameter(status, "status");
                        Intrinsics.checkNotNullParameter(userId, "userId");
                        Continuation<ChimeMeetingHandler.Result<RecordingInfo>> continuation = safeContinuation2;
                        Result.Companion companion = Result.INSTANCE;
                        continuation.resumeWith(Result.m1428constructorimpl(new ChimeMeetingHandler.Result(new RecordingInfo(userId, false, status, 2, null), info)));
                    }
                });
                orThrow = safeContinuation.getOrThrow();
                if (orThrow == IntrinsicsKt.getCOROUTINE_SUSPENDED()) {
                }
                if (orThrow != coroutine_suspended) {
                }
            }
            return Unit.INSTANCE;
        }
        if (i3 == 1) {
            int i4 = this.I$0;
            FlowCollector flowCollector4 = (FlowCollector) this.L$0;
            ResultKt.throwOnFailure(obj);
            flowCollector2 = flowCollector4;
            i2 = i4;
            obj2 = coroutine_suspended;
            chimeMeetingHandler$observeRecordingStatus$flow$12 = this;
            chimeMeetingHandler$observeRecordingStatus$flow$12.L$0 = flowCollector2;
            chimeMeetingHandler$observeRecordingStatus$flow$12.L$1 = null;
            chimeMeetingHandler$observeRecordingStatus$flow$12.I$0 = i2;
            chimeMeetingHandler$observeRecordingStatus$flow$12.label = 2;
            if (flowCollector2.emit((ChimeMeetingHandler.Result) obj, chimeMeetingHandler$observeRecordingStatus$flow$12) == obj2) {
            }
            chimeMeetingHandler$observeRecordingStatus$flow$12.L$0 = flowCollector2;
            chimeMeetingHandler$observeRecordingStatus$flow$12.I$0 = i2;
            chimeMeetingHandler$observeRecordingStatus$flow$12.label = 3;
            if (DelayKt.delay(chimeMeetingHandler$observeRecordingStatus$flow$12.$timeOut, chimeMeetingHandler$observeRecordingStatus$flow$12) == obj2) {
            }
        } else {
            if (i3 != 2) {
                if (i3 != 3) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                int i5 = this.I$0;
                flowCollector = (FlowCollector) this.L$0;
                ResultKt.throwOnFailure(obj);
                chimeMeetingHandler$observeRecordingStatus$flow$1 = this;
                if (i5 != chimeMeetingHandler$observeRecordingStatus$flow$1.$attempts) {
                    i = i5 + 1;
                    ChimeMeetingHandler chimeMeetingHandler2 = chimeMeetingHandler$observeRecordingStatus$flow$1.this$0;
                    long j2 = chimeMeetingHandler$observeRecordingStatus$flow$1.$meetingId;
                    chimeMeetingHandler$observeRecordingStatus$flow$1.L$0 = flowCollector;
                    chimeMeetingHandler$observeRecordingStatus$flow$1.L$1 = chimeMeetingHandler2;
                    chimeMeetingHandler$observeRecordingStatus$flow$1.I$0 = i;
                    chimeMeetingHandler$observeRecordingStatus$flow$1.J$0 = j2;
                    chimeMeetingHandler$observeRecordingStatus$flow$1.label = 1;
                    ChimeMeetingHandler$observeRecordingStatus$flow$1 chimeMeetingHandler$observeRecordingStatus$flow$132 = chimeMeetingHandler$observeRecordingStatus$flow$1;
                    SafeContinuation safeContinuation3 = new SafeContinuation(IntrinsicsKt.intercepted(chimeMeetingHandler$observeRecordingStatus$flow$132));
                    final Continuation<? super ChimeMeetingHandler.Result<RecordingInfo>> safeContinuation22 = safeContinuation3;
                    chimeMeetingHandler2.getRecordingStatus(j2, (Function3<? super StatusInfo, ? super RecordingStatus, ? super String, Unit>) new Function3<StatusInfo, RecordingStatus, String, Unit>() {
                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                        /* JADX WARN: Multi-variable type inference failed */
                        {
                            super(3);
                        }

                        @Override
                        public Unit invoke(StatusInfo statusInfo, RecordingStatus recordingStatus, String str) {
                            invoke2(statusInfo, recordingStatus, str);
                            return Unit.INSTANCE;
                        }

                        public final void invoke2(StatusInfo info, RecordingStatus status, String userId) {
                            Intrinsics.checkNotNullParameter(info, "info");
                            Intrinsics.checkNotNullParameter(status, "status");
                            Intrinsics.checkNotNullParameter(userId, "userId");
                            Continuation<ChimeMeetingHandler.Result<RecordingInfo>> continuation = safeContinuation22;
                            Result.Companion companion = Result.INSTANCE;
                            continuation.resumeWith(Result.m1428constructorimpl(new ChimeMeetingHandler.Result(new RecordingInfo(userId, false, status, 2, null), info)));
                        }
                    });
                    orThrow = safeContinuation3.getOrThrow();
                    if (orThrow == IntrinsicsKt.getCOROUTINE_SUSPENDED()) {
                        DebugProbesKt.probeCoroutineSuspended(chimeMeetingHandler$observeRecordingStatus$flow$132);
                    }
                    if (orThrow != coroutine_suspended) {
                        return coroutine_suspended;
                    }
                    Object obj3 = coroutine_suspended;
                    chimeMeetingHandler$observeRecordingStatus$flow$12 = chimeMeetingHandler$observeRecordingStatus$flow$1;
                    obj = orThrow;
                    flowCollector2 = flowCollector;
                    i2 = i;
                    obj2 = obj3;
                    chimeMeetingHandler$observeRecordingStatus$flow$12.L$0 = flowCollector2;
                    chimeMeetingHandler$observeRecordingStatus$flow$12.L$1 = null;
                    chimeMeetingHandler$observeRecordingStatus$flow$12.I$0 = i2;
                    chimeMeetingHandler$observeRecordingStatus$flow$12.label = 2;
                    if (flowCollector2.emit((ChimeMeetingHandler.Result) obj, chimeMeetingHandler$observeRecordingStatus$flow$12) == obj2) {
                        return obj2;
                    }
                    chimeMeetingHandler$observeRecordingStatus$flow$12.L$0 = flowCollector2;
                    chimeMeetingHandler$observeRecordingStatus$flow$12.I$0 = i2;
                    chimeMeetingHandler$observeRecordingStatus$flow$12.label = 3;
                    if (DelayKt.delay(chimeMeetingHandler$observeRecordingStatus$flow$12.$timeOut, chimeMeetingHandler$observeRecordingStatus$flow$12) == obj2) {
                        return obj2;
                    }
                    chimeMeetingHandler$observeRecordingStatus$flow$1 = chimeMeetingHandler$observeRecordingStatus$flow$12;
                    coroutine_suspended = obj2;
                    i5 = i2;
                    flowCollector = flowCollector2;
                    if (i5 != chimeMeetingHandler$observeRecordingStatus$flow$1.$attempts) {
                    }
                }
                return Unit.INSTANCE;
            }
            int i6 = this.I$0;
            FlowCollector flowCollector5 = (FlowCollector) this.L$0;
            ResultKt.throwOnFailure(obj);
            flowCollector2 = flowCollector5;
            i2 = i6;
            obj2 = coroutine_suspended;
            chimeMeetingHandler$observeRecordingStatus$flow$12 = this;
            chimeMeetingHandler$observeRecordingStatus$flow$12.L$0 = flowCollector2;
            chimeMeetingHandler$observeRecordingStatus$flow$12.I$0 = i2;
            chimeMeetingHandler$observeRecordingStatus$flow$12.label = 3;
            if (DelayKt.delay(chimeMeetingHandler$observeRecordingStatus$flow$12.$timeOut, chimeMeetingHandler$observeRecordingStatus$flow$12) == obj2) {
            }
        }
    }
}
