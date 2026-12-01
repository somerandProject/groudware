package cz.acrobits.softphone.tracking;

import android.content.Context;
import android.provider.Settings;
import cz.acrobits.softphone.tracking.Tracking;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.DelayKt;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.tracking.IncomingCallUiTracking$onShown$1", f = "IncomingCallUiTracking.kt", i = {}, l = {31}, m = "invokeSuspend", n = {}, s = {})
final class IncomingCallUiTracking$onShown$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    int label;
    final IncomingCallUiTracking this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    IncomingCallUiTracking$onShown$1(IncomingCallUiTracking incomingCallUiTracking, Continuation<? super IncomingCallUiTracking$onShown$1> continuation) {
        super(2, continuation);
        this.this$0 = incomingCallUiTracking;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new IncomingCallUiTracking$onShown$1(this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((IncomingCallUiTracking$onShown$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        boolean isCallScreenShown;
        Context context;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.label = 1;
            if (DelayKt.delay(250L, this) == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        Tracking.Data data = new Tracking.Data(TrackingType.Event, Tracking.Contract.INCOMING_CALL_UI);
        isCallScreenShown = this.this$0.isCallScreenShown();
        Tracking.Data addDetail = data.addDetail(Tracking.Contract.INCOMING_CALL_UI, isCallScreenShown ? Tracking.Contract.INCOMING_CALL_FULL_SCREEN : "notification");
        context = this.this$0.context;
        this.this$0.submitData(addDetail.addDetail(Tracking.Contract.INCOMING_CALL_FULLSCREEN_PERMISSION, String.valueOf(Settings.canDrawOverlays(context))));
        return Unit.INSTANCE;
    }
}
