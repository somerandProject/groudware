package cz.acrobits.softphone.message.mvxview;

import com.google.mlkit.common.MlKitException;
import cz.acrobits.softphone.message.mvxview.MessageMediaPresenter;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.ranges.RangesKt;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.message.mvxview.MessageMediaPresenter$processMediaItems$1", f = "MessageMediaPresenter.kt", i = {}, l = {MlKitException.CODE_SCANNER_GOOGLE_PLAY_SERVICES_VERSION_TOO_OLD, 206}, m = "invokeSuspend", n = {}, s = {})
final class MessageMediaPresenter$processMediaItems$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final List<MessageMediaPresenter.MediaItemState> $items;
    Object L$0;
    int label;
    final MessageMediaPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MessageMediaPresenter$processMediaItems$1(MessageMediaPresenter messageMediaPresenter, List<MessageMediaPresenter.MediaItemState> list, Continuation<? super MessageMediaPresenter$processMediaItems$1> continuation) {
        super(2, continuation);
        this.this$0 = messageMediaPresenter;
        this.$items = list;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MessageMediaPresenter$processMediaItems$1(this.this$0, this.$items, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((MessageMediaPresenter$processMediaItems$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        LinkedHashMap linkedHashMap;
        MessageMediaPresenter messageMediaPresenter;
        Object compressMediaItems;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            linkedHashMap = this.this$0.mediaMap;
            List<MessageMediaPresenter.MediaItemState> list = this.$items;
            ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                arrayList.add(MessageMediaPresenter.MediaItemState.copy$default((MessageMediaPresenter.MediaItemState) it.next(), null, MessageMediaPresenter.ProcessState.IN_PROCESS, 1, null));
            }
            ArrayList arrayList2 = arrayList;
            LinkedHashMap linkedHashMap2 = new LinkedHashMap(RangesKt.coerceAtLeast(MapsKt.mapCapacity(CollectionsKt.collectionSizeOrDefault(arrayList2, 10)), 16));
            for (Object obj2 : arrayList2) {
                linkedHashMap2.put(((MessageMediaPresenter.MediaItemState) obj2).getMediaItem().getId(), obj2);
            }
            linkedHashMap.putAll(linkedHashMap2);
            this.this$0.updateMediaItemsData();
            messageMediaPresenter = this.this$0;
            this.L$0 = messageMediaPresenter;
            this.label = 1;
            obj = messageMediaPresenter.verifyMediaItems(this.$items, this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
                return Unit.INSTANCE;
            }
            messageMediaPresenter = (MessageMediaPresenter) this.L$0;
            ResultKt.throwOnFailure(obj);
        }
        this.L$0 = null;
        this.label = 2;
        compressMediaItems = messageMediaPresenter.compressMediaItems((List) obj, this);
        if (compressMediaItems == coroutine_suspended) {
            return coroutine_suspended;
        }
        return Unit.INSTANCE;
    }
}
