package cz.acrobits.softphone.message.mvxview;

import cz.acrobits.softphone.message.mvxview.MessageMediaPresenter;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Deferred;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.message.mvxview.MessageMediaPresenter$process$2", f = "MessageMediaPresenter.kt", i = {0}, l = {248}, m = "invokeSuspend", n = {"destination$iv$iv"}, s = {"L$0"})
final class MessageMediaPresenter$process$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super List<? extends MessageMediaPresenter.MediaItemState>>, Object> {
    final Function2<MessageMediaPresenter.MediaItemState, Continuation<? super MessageMediaPresenter.MediaItemState>, Object> $action;
    final List<MessageMediaPresenter.MediaItemState> $this_process;
    private Object L$0;
    Object L$1;
    Object L$2;
    int label;
    final MessageMediaPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    MessageMediaPresenter$process$2(List<MessageMediaPresenter.MediaItemState> list, Function2<? super MessageMediaPresenter.MediaItemState, ? super Continuation<? super MessageMediaPresenter.MediaItemState>, ? extends Object> function2, MessageMediaPresenter messageMediaPresenter, Continuation<? super MessageMediaPresenter$process$2> continuation) {
        super(2, continuation);
        this.$this_process = list;
        this.$action = function2;
        this.this$0 = messageMediaPresenter;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        MessageMediaPresenter$process$2 messageMediaPresenter$process$2 = new MessageMediaPresenter$process$2(this.$this_process, this.$action, this.this$0, continuation);
        messageMediaPresenter$process$2.L$0 = obj;
        return messageMediaPresenter$process$2;
    }

    @Override
    public Object invoke(CoroutineScope coroutineScope, Continuation<? super List<? extends MessageMediaPresenter.MediaItemState>> continuation) {
        return invoke2(coroutineScope, (Continuation<? super List<MessageMediaPresenter.MediaItemState>>) continuation);
    }

    public final Object invoke2(CoroutineScope coroutineScope, Continuation<? super List<MessageMediaPresenter.MediaItemState>> continuation) {
        return ((MessageMediaPresenter$process$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x00cc  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x00a7  */
    /* JADX WARN: Type inference failed for: r1v13, types: [java.util.Collection] */
    /* JADX WARN: Type inference failed for: r4v12, types: [java.util.Collection] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:12:0x00bc -> B:5:0x00c2). Please report as a decompilation issue!!! */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        Iterator it;
        ArrayList arrayList;
        MessageMediaPresenter$process$2 messageMediaPresenter$process$2;
        final Deferred async$default;
        Map map;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            CoroutineScope coroutineScope = (CoroutineScope) this.L$0;
            List<MessageMediaPresenter.MediaItemState> list = this.$this_process;
            Function2<MessageMediaPresenter.MediaItemState, Continuation<? super MessageMediaPresenter.MediaItemState>, Object> function2 = this.$action;
            final MessageMediaPresenter messageMediaPresenter = this.this$0;
            ArrayList arrayList2 = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
            for (MessageMediaPresenter.MediaItemState mediaItemState : list) {
                async$default = BuildersKt__Builders_commonKt.async$default(coroutineScope, Dispatchers.getMain(), null, new MessageMediaPresenter$process$2$1$1(function2, mediaItemState, null), 2, null);
                final String id = mediaItemState.getMediaItem().getId();
                map = messageMediaPresenter.processingJobs;
                map.put(id, async$default);
                async$default.invokeOnCompletion(new Function1<Throwable, Unit>() {
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    @Override
                    public Unit invoke(Throwable th) {
                        invoke2(th);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(Throwable th) {
                        Map map2;
                        LinkedHashMap linkedHashMap;
                        map2 = MessageMediaPresenter.this.processingJobs;
                        map2.remove(id);
                        if (th == null) {
                            linkedHashMap = MessageMediaPresenter.this.mediaMap;
                            linkedHashMap.put(id, async$default.getCompleted());
                            MessageMediaPresenter.this.updateMediaItemsData();
                        }
                    }
                });
                arrayList2.add(async$default);
            }
            ArrayList arrayList3 = arrayList2;
            ArrayList arrayList4 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList3, 10));
            it = arrayList3.iterator();
            arrayList = arrayList4;
            messageMediaPresenter$process$2 = this;
            if (it.hasNext()) {
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ?? r1 = (Collection) this.L$2;
            Iterator it2 = (Iterator) this.L$1;
            ?? r4 = (Collection) this.L$0;
            ResultKt.throwOnFailure(obj);
            Iterator it3 = it2;
            ArrayList arrayList5 = r1;
            Object obj2 = coroutine_suspended;
            MessageMediaPresenter$process$2 messageMediaPresenter$process$22 = this;
            ArrayList arrayList6 = r4;
            arrayList5.add((MessageMediaPresenter.MediaItemState) obj);
            messageMediaPresenter$process$2 = messageMediaPresenter$process$22;
            coroutine_suspended = obj2;
            arrayList = arrayList6;
            it = it3;
            if (it.hasNext()) {
                Deferred deferred = (Deferred) it.next();
                messageMediaPresenter$process$2.L$0 = arrayList;
                messageMediaPresenter$process$2.L$1 = it;
                messageMediaPresenter$process$2.L$2 = arrayList;
                messageMediaPresenter$process$2.label = 1;
                Object await = deferred.await(messageMediaPresenter$process$2);
                if (await == coroutine_suspended) {
                    return coroutine_suspended;
                }
                it3 = it;
                arrayList5 = arrayList;
                obj2 = coroutine_suspended;
                messageMediaPresenter$process$22 = messageMediaPresenter$process$2;
                obj = await;
                arrayList6 = arrayList5;
                arrayList5.add((MessageMediaPresenter.MediaItemState) obj);
                messageMediaPresenter$process$2 = messageMediaPresenter$process$22;
                coroutine_suspended = obj2;
                arrayList = arrayList6;
                it = it3;
                if (it.hasNext()) {
                    return arrayList;
                }
            }
        }
    }
}
