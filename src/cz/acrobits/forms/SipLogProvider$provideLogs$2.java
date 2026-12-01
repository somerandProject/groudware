package cz.acrobits.forms;

import cz.acrobits.forms.activity.mvxview.LogPresenter;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Deferred;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.forms.SipLogProvider$provideLogs$2", f = "SipLogProvider.kt", i = {0}, l = {25}, m = "invokeSuspend", n = {"result"}, s = {"L$0"})
final class SipLogProvider$provideLogs$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super List<LogPresenter.LogProvider.LogData>>, Object> {
    private Object L$0;
    Object L$1;
    Object L$2;
    int label;

    SipLogProvider$provideLogs$2(Continuation<? super SipLogProvider$provideLogs$2> continuation) {
        super(2, continuation);
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        SipLogProvider$provideLogs$2 sipLogProvider$provideLogs$2 = new SipLogProvider$provideLogs$2(continuation);
        sipLogProvider$provideLogs$2.L$0 = obj;
        return sipLogProvider$provideLogs$2;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super List<LogPresenter.LogProvider.LogData>> continuation) {
        return ((SipLogProvider$provideLogs$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0094 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0071  */
    /* JADX WARN: Type inference failed for: r1v8, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r4v8, types: [java.util.List] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:12:0x0086 -> B:5:0x008c). Please report as a decompilation issue!!! */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        ArrayList arrayList;
        Deferred async$default;
        Deferred async$default2;
        Iterator it;
        SipLogProvider$provideLogs$2 sipLogProvider$provideLogs$2;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            CoroutineScope coroutineScope = (CoroutineScope) this.L$0;
            arrayList = new ArrayList();
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            async$default = BuildersKt__Builders_commonKt.async$default(coroutineScope, null, null, new SipLogProvider$provideLogs$2$processes$1$1(null), 3, null);
            linkedHashSet.add(async$default);
            async$default2 = BuildersKt__Builders_commonKt.async$default(coroutineScope, null, null, new SipLogProvider$provideLogs$2$processes$1$2(null), 3, null);
            linkedHashSet.add(async$default2);
            it = linkedHashSet.iterator();
            sipLogProvider$provideLogs$2 = this;
            if (it.hasNext()) {
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ?? r1 = (List) this.L$2;
            Iterator it2 = (Iterator) this.L$1;
            ?? r4 = (List) this.L$0;
            ResultKt.throwOnFailure(obj);
            Iterator it3 = it2;
            ArrayList arrayList2 = r1;
            Object obj2 = coroutine_suspended;
            SipLogProvider$provideLogs$2 sipLogProvider$provideLogs$22 = this;
            ArrayList arrayList3 = r4;
            arrayList2.add(obj);
            sipLogProvider$provideLogs$2 = sipLogProvider$provideLogs$22;
            coroutine_suspended = obj2;
            arrayList = arrayList3;
            it = it3;
            if (it.hasNext()) {
                Deferred deferred = (Deferred) it.next();
                sipLogProvider$provideLogs$2.L$0 = arrayList;
                sipLogProvider$provideLogs$2.L$1 = it;
                sipLogProvider$provideLogs$2.L$2 = arrayList;
                sipLogProvider$provideLogs$2.label = 1;
                Object await = deferred.await(sipLogProvider$provideLogs$2);
                if (await == coroutine_suspended) {
                    return coroutine_suspended;
                }
                it3 = it;
                arrayList2 = arrayList;
                obj2 = coroutine_suspended;
                sipLogProvider$provideLogs$22 = sipLogProvider$provideLogs$2;
                obj = await;
                arrayList3 = arrayList2;
                arrayList2.add(obj);
                sipLogProvider$provideLogs$2 = sipLogProvider$provideLogs$22;
                coroutine_suspended = obj2;
                arrayList = arrayList3;
                it = it3;
                if (it.hasNext()) {
                    return arrayList;
                }
            }
        }
    }
}
