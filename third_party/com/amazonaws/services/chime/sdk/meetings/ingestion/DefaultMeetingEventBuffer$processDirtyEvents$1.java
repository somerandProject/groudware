package com.amazonaws.services.chime.sdk.meetings.ingestion;

import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.DirtyEventDao;
import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.DirtyMeetingEventItem;
import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.IngestionEventConverter;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@¢\u0006\u0004\b\u0003\u0010\u0004"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;", "invoke", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"}, k = 3, mv = {1, 1, 16})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.ingestion.DefaultMeetingEventBuffer$processDirtyEvents$1", f = "DefaultMeetingEventBuffer.kt", i = {0, 0, 0}, l = {150}, m = "invokeSuspend", n = {"$this$launch", "dirtyEvents", "ingestionRecord"}, s = {"L$0", "L$1", "L$2"})
final class DefaultMeetingEventBuffer$processDirtyEvents$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    Object L$0;
    Object L$1;
    Object L$2;
    int label;
    private CoroutineScope p$;
    final DefaultMeetingEventBuffer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultMeetingEventBuffer$processDirtyEvents$1(DefaultMeetingEventBuffer defaultMeetingEventBuffer, Continuation continuation) {
        super(2, continuation);
        this.this$0 = defaultMeetingEventBuffer;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        DefaultMeetingEventBuffer$processDirtyEvents$1 defaultMeetingEventBuffer$processDirtyEvents$1 = new DefaultMeetingEventBuffer$processDirtyEvents$1(this.this$0, completion);
        defaultMeetingEventBuffer$processDirtyEvents$1.p$ = (CoroutineScope) obj;
        return defaultMeetingEventBuffer$processDirtyEvents$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((DefaultMeetingEventBuffer$processDirtyEvents$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0080 A[Catch: Exception -> 0x0140, TryCatch #0 {Exception -> 0x0140, blocks: (B:9:0x0076, B:11:0x0080, B:12:0x009a, B:14:0x00a0, B:17:0x00b2, B:20:0x00bc, B:26:0x00c0, B:27:0x00d3, B:29:0x00d9, B:31:0x00e7, B:32:0x0112, B:34:0x004f, B:37:0x005e, B:44:0x00ea, B:45:0x00fb, B:47:0x0101, B:49:0x010f), top: B:8:0x0076 }] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x005c A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0072 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00ea A[Catch: Exception -> 0x0140, TryCatch #0 {Exception -> 0x0140, blocks: (B:9:0x0076, B:11:0x0080, B:12:0x009a, B:14:0x00a0, B:17:0x00b2, B:20:0x00bc, B:26:0x00c0, B:27:0x00d3, B:29:0x00d9, B:31:0x00e7, B:32:0x0112, B:34:0x004f, B:37:0x005e, B:44:0x00ea, B:45:0x00fb, B:47:0x0101, B:49:0x010f), top: B:8:0x0076 }] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:35:0x0073 -> B:8:0x0076). Please report as a decompilation issue!!! */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        CoroutineScope coroutineScope;
        DirtyEventDao dirtyEventDao;
        IngestionConfiguration ingestionConfiguration;
        List<DirtyMeetingEventItem> listDirtyMeetingEventItems;
        IngestionConfiguration ingestionConfiguration2;
        IngestionRecord fromDirtyMeetingEventItems;
        DefaultMeetingEventBuffer$processDirtyEvents$1 defaultMeetingEventBuffer$processDirtyEvents$1;
        boolean z;
        Exception e;
        Logger logger;
        String str;
        EventSender eventSender;
        ArrayList arrayList;
        DirtyEventDao dirtyEventDao2;
        DirtyEventDao dirtyEventDao3;
        IngestionConfiguration ingestionConfiguration3;
        IngestionConfiguration ingestionConfiguration4;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            coroutineScope = this.p$;
            dirtyEventDao = this.this$0.dirtyEventDao;
            ingestionConfiguration = this.this$0.ingestionConfiguration;
            listDirtyMeetingEventItems = dirtyEventDao.listDirtyMeetingEventItems(ingestionConfiguration.getFlushSize());
            IngestionEventConverter ingestionEventConverter = IngestionEventConverter.INSTANCE;
            ingestionConfiguration2 = this.this$0.ingestionConfiguration;
            fromDirtyMeetingEventItems = ingestionEventConverter.fromDirtyMeetingEventItems(listDirtyMeetingEventItems, ingestionConfiguration2);
            defaultMeetingEventBuffer$processDirtyEvents$1 = this;
            z = true;
            if (!fromDirtyMeetingEventItems.getEvents().isEmpty()) {
            }
            return Unit.INSTANCE;
        }
        if (i == 1) {
            listDirtyMeetingEventItems = (List) this.L$1;
            CoroutineScope coroutineScope2 = (CoroutineScope) this.L$0;
            try {
                ResultKt.throwOnFailure(obj);
                defaultMeetingEventBuffer$processDirtyEvents$1 = this;
                try {
                    z = ((Boolean) obj).booleanValue();
                    if (z) {
                        Calendar calendar = Calendar.getInstance();
                        Intrinsics.checkExpressionValueIsNotNull(calendar, "Calendar.getInstance()");
                        long timeInMillis = calendar.getTimeInMillis();
                        ArrayList arrayList2 = new ArrayList();
                        for (Object obj2 : listDirtyMeetingEventItems) {
                            if (Boxing.boxBoolean(((DirtyMeetingEventItem) obj2).getTtl() <= timeInMillis).booleanValue()) {
                                arrayList2.add(obj2);
                            }
                        }
                        ArrayList arrayList3 = arrayList2;
                        ArrayList arrayList4 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList3, 10));
                        Iterator it = arrayList3.iterator();
                        while (it.hasNext()) {
                            arrayList4.add(((DirtyMeetingEventItem) it.next()).getId());
                        }
                        arrayList = arrayList4;
                    } else {
                        List<DirtyMeetingEventItem> list = listDirtyMeetingEventItems;
                        ArrayList arrayList5 = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
                        Iterator<T> it2 = list.iterator();
                        while (it2.hasNext()) {
                            arrayList5.add(((DirtyMeetingEventItem) it2.next()).getId());
                        }
                        arrayList = arrayList5;
                    }
                    dirtyEventDao2 = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.dirtyEventDao;
                    dirtyEventDao2.deleteDirtyEventsByIds(arrayList);
                    dirtyEventDao3 = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.dirtyEventDao;
                    ingestionConfiguration3 = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.ingestionConfiguration;
                    listDirtyMeetingEventItems = dirtyEventDao3.listDirtyMeetingEventItems(ingestionConfiguration3.getFlushSize());
                    IngestionEventConverter ingestionEventConverter2 = IngestionEventConverter.INSTANCE;
                    ingestionConfiguration4 = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.ingestionConfiguration;
                    CoroutineScope coroutineScope3 = coroutineScope2;
                    fromDirtyMeetingEventItems = ingestionEventConverter2.fromDirtyMeetingEventItems(listDirtyMeetingEventItems, ingestionConfiguration4);
                    coroutineScope = coroutineScope3;
                    if ((!fromDirtyMeetingEventItems.getEvents().isEmpty()) && z) {
                        eventSender = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.eventSender;
                        defaultMeetingEventBuffer$processDirtyEvents$1.L$0 = coroutineScope;
                        defaultMeetingEventBuffer$processDirtyEvents$1.L$1 = listDirtyMeetingEventItems;
                        defaultMeetingEventBuffer$processDirtyEvents$1.L$2 = fromDirtyMeetingEventItems;
                        defaultMeetingEventBuffer$processDirtyEvents$1.label = 1;
                        Object sendRecord = eventSender.sendRecord(fromDirtyMeetingEventItems, defaultMeetingEventBuffer$processDirtyEvents$1);
                        if (sendRecord != coroutine_suspended) {
                            return coroutine_suspended;
                        }
                        coroutineScope2 = coroutineScope;
                        obj = sendRecord;
                        z = ((Boolean) obj).booleanValue();
                        if (z) {
                        }
                        dirtyEventDao2 = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.dirtyEventDao;
                        dirtyEventDao2.deleteDirtyEventsByIds(arrayList);
                        dirtyEventDao3 = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.dirtyEventDao;
                        ingestionConfiguration3 = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.ingestionConfiguration;
                        listDirtyMeetingEventItems = dirtyEventDao3.listDirtyMeetingEventItems(ingestionConfiguration3.getFlushSize());
                        IngestionEventConverter ingestionEventConverter22 = IngestionEventConverter.INSTANCE;
                        ingestionConfiguration4 = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.ingestionConfiguration;
                        CoroutineScope coroutineScope32 = coroutineScope2;
                        fromDirtyMeetingEventItems = ingestionEventConverter22.fromDirtyMeetingEventItems(listDirtyMeetingEventItems, ingestionConfiguration4);
                        coroutineScope = coroutineScope32;
                        if (!fromDirtyMeetingEventItems.getEvents().isEmpty()) {
                            eventSender = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.eventSender;
                            defaultMeetingEventBuffer$processDirtyEvents$1.L$0 = coroutineScope;
                            defaultMeetingEventBuffer$processDirtyEvents$1.L$1 = listDirtyMeetingEventItems;
                            defaultMeetingEventBuffer$processDirtyEvents$1.L$2 = fromDirtyMeetingEventItems;
                            defaultMeetingEventBuffer$processDirtyEvents$1.label = 1;
                            Object sendRecord2 = eventSender.sendRecord(fromDirtyMeetingEventItems, defaultMeetingEventBuffer$processDirtyEvents$1);
                            if (sendRecord2 != coroutine_suspended) {
                            }
                        }
                    }
                } catch (Exception e2) {
                    e = e2;
                    logger = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.logger;
                    str = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.TAG;
                    logger.error(str, "Unable to create URL " + e);
                    return Unit.INSTANCE;
                }
            } catch (Exception e3) {
                e = e3;
                defaultMeetingEventBuffer$processDirtyEvents$1 = this;
                logger = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.logger;
                str = defaultMeetingEventBuffer$processDirtyEvents$1.this$0.TAG;
                logger.error(str, "Unable to create URL " + e);
                return Unit.INSTANCE;
            }
            return Unit.INSTANCE;
        }
        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }
}
