package com.amazonaws.services.chime.sdk.meetings.internal.contentshare;

import com.amazonaws.services.chime.sdk.meetings.internal.utils.TURNRequestUtils;
import com.amazonaws.services.chime.sdk.meetings.internal.video.TURNCredentials;
import com.amazonaws.services.chime.sdk.meetings.internal.video.TURNRequestParams;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.xodee.client.video.VideoClient;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@¢\u0006\u0004\b\u0003\u0010\u0004"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;", "invoke", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"}, k = 3, mv = {1, 1, 16})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.internal.contentshare.DefaultContentShareVideoClientObserver$requestTurnCreds$1", f = "DefaultContentShareVideoClientObserver.kt", i = {0}, l = {87}, m = "invokeSuspend", n = {"$this$launch"}, s = {"L$0"})
final class DefaultContentShareVideoClientObserver$requestTurnCreds$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final VideoClient $client;
    Object L$0;
    int label;
    private CoroutineScope p$;
    final DefaultContentShareVideoClientObserver this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultContentShareVideoClientObserver$requestTurnCreds$1(DefaultContentShareVideoClientObserver defaultContentShareVideoClientObserver, VideoClient videoClient, Continuation continuation) {
        super(2, continuation);
        this.this$0 = defaultContentShareVideoClientObserver;
        this.$client = videoClient;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        DefaultContentShareVideoClientObserver$requestTurnCreds$1 defaultContentShareVideoClientObserver$requestTurnCreds$1 = new DefaultContentShareVideoClientObserver$requestTurnCreds$1(this.this$0, this.$client, completion);
        defaultContentShareVideoClientObserver$requestTurnCreds$1.p$ = (CoroutineScope) obj;
        return defaultContentShareVideoClientObserver$requestTurnCreds$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((DefaultContentShareVideoClientObserver$requestTurnCreds$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        TURNRequestParams tURNRequestParams;
        Logger logger;
        TURNRequestParams tURNRequestParams2;
        String str;
        Function1 function1;
        Boolean boxBoolean;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            CoroutineScope coroutineScope = this.p$;
            TURNRequestUtils tURNRequestUtils = TURNRequestUtils.INSTANCE;
            tURNRequestParams = this.this$0.turnRequestParams;
            logger = this.this$0.logger;
            this.L$0 = coroutineScope;
            this.label = 1;
            obj = tURNRequestUtils.doTurnRequest(tURNRequestParams, logger, this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        TURNCredentials tURNCredentials = (TURNCredentials) obj;
        VideoClient videoClient = this.$client;
        boolean booleanValue = (videoClient == null || (boxBoolean = Boxing.boxBoolean(videoClient.isActive())) == null) ? false : boxBoolean.booleanValue();
        if (tURNCredentials != null && booleanValue) {
            String[] uris = tURNCredentials.getUris();
            ArrayList arrayList = new ArrayList(uris.length);
            for (String str2 : uris) {
                if (str2 != null) {
                    function1 = this.this$0.urlRewriter;
                    str = (String) function1.invoke(str2);
                } else {
                    str = null;
                }
                arrayList.add(str);
            }
            Object[] array = arrayList.toArray(new String[0]);
            if (array != null) {
                String[] strArr = (String[]) array;
                VideoClient videoClient2 = this.$client;
                if (videoClient2 != null) {
                    String username = tURNCredentials.getUsername();
                    String password = tURNCredentials.getPassword();
                    String ttl = tURNCredentials.getTtl();
                    tURNRequestParams2 = this.this$0.turnRequestParams;
                    videoClient2.updateTurnCredentials(username, password, ttl, strArr, tURNRequestParams2.getSignalingUrl(), VideoClient.VideoClientTurnStatus.VIDEO_CLIENT_TURN_FEATURE_ON);
                }
            } else {
                throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
            }
        } else {
            VideoClient videoClient3 = this.$client;
            if (videoClient3 != null) {
                videoClient3.updateTurnCredentials(null, null, null, null, null, VideoClient.VideoClientTurnStatus.VIDEO_CLIENT_TURN_STATUS_CCP_FAILURE);
            }
        }
        return Unit.INSTANCE;
    }
}
