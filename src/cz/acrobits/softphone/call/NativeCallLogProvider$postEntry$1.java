package cz.acrobits.softphone.call;

import android.content.ContentValues;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.PeerAddress;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.softphone.call.NativeCallLogProvider;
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
import kotlinx.coroutines.sync.Mutex;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.call.NativeCallLogProvider$postEntry$1", f = "NativeCallLogProvider.kt", i = {0, 1, 1, 2, 2}, l = {210, 84, 88}, m = "invokeSuspend", n = {"$this$withLock_u24default$iv", "$this$withLock_u24default$iv", "entryValues", "$this$withLock_u24default$iv", "entryValues"}, s = {"L$0", "L$0", "L$2", "L$0", "L$1"})
final class NativeCallLogProvider$postEntry$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final CallEvent $event;
    final Call.State $state;
    Object L$0;
    Object L$1;
    Object L$2;
    Object L$3;
    int label;
    final NativeCallLogProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    NativeCallLogProvider$postEntry$1(NativeCallLogProvider nativeCallLogProvider, CallEvent callEvent, Call.State state, Continuation<? super NativeCallLogProvider$postEntry$1> continuation) {
        super(2, continuation);
        this.this$0 = nativeCallLogProvider;
        this.$event = callEvent;
        this.$state = state;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new NativeCallLogProvider$postEntry$1(this.this$0, this.$event, this.$state, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((NativeCallLogProvider$postEntry$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x00e0 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00e1  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        Mutex mutex;
        CallEvent callEvent;
        NativeCallLogProvider nativeCallLogProvider;
        Call.State state;
        Mutex mutex2;
        Throwable th;
        ContentValues createEntryValues;
        Object queryCallLog;
        Mutex mutex3;
        NativeCallLogProvider nativeCallLogProvider2;
        Object postEntry;
        ContentValues contentValues;
        Log log;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        try {
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                mutex = this.this$0.mutex;
                callEvent = this.$event;
                NativeCallLogProvider nativeCallLogProvider3 = this.this$0;
                Call.State state2 = this.$state;
                this.L$0 = mutex;
                this.L$1 = callEvent;
                this.L$2 = nativeCallLogProvider3;
                this.L$3 = state2;
                this.label = 1;
                if (mutex.lock(null, this) == coroutine_suspended) {
                    return coroutine_suspended;
                }
                nativeCallLogProvider = nativeCallLogProvider3;
                state = state2;
            } else {
                if (i != 1) {
                    if (i != 2) {
                        if (i != 3) {
                            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                        }
                        contentValues = (ContentValues) this.L$1;
                        mutex2 = (Mutex) this.L$0;
                        try {
                            ResultKt.throwOnFailure(obj);
                            log = NativeCallLogProvider.LOG;
                            log.info("Posted entry to native call history : %s", contentValues);
                            Unit unit = Unit.INSTANCE;
                            mutex2.unlock(null);
                            return Unit.INSTANCE;
                        } catch (Throwable th2) {
                            th = th2;
                            mutex2.unlock(null);
                            throw th;
                        }
                    }
                    createEntryValues = (ContentValues) this.L$2;
                    nativeCallLogProvider2 = (NativeCallLogProvider) this.L$1;
                    mutex3 = (Mutex) this.L$0;
                    try {
                        ResultKt.throwOnFailure(obj);
                        NativeCallLogProvider.CallLogEntry callLogEntry = (NativeCallLogProvider.CallLogEntry) CollectionsKt.firstOrNull((List) obj);
                        this.L$0 = mutex3;
                        this.L$1 = createEntryValues;
                        this.L$2 = null;
                        this.label = 3;
                        postEntry = nativeCallLogProvider2.postEntry(callLogEntry, createEntryValues, this);
                        if (postEntry != coroutine_suspended) {
                            return coroutine_suspended;
                        }
                        contentValues = createEntryValues;
                        mutex2 = mutex3;
                        log = NativeCallLogProvider.LOG;
                        log.info("Posted entry to native call history : %s", contentValues);
                        Unit unit2 = Unit.INSTANCE;
                        mutex2.unlock(null);
                        return Unit.INSTANCE;
                    } catch (Throwable th3) {
                        th = th3;
                        mutex2 = mutex3;
                        mutex2.unlock(null);
                        throw th;
                    }
                }
                state = (Call.State) this.L$3;
                nativeCallLogProvider = (NativeCallLogProvider) this.L$2;
                callEvent = (CallEvent) this.L$1;
                Mutex mutex4 = (Mutex) this.L$0;
                ResultKt.throwOnFailure(obj);
                mutex = mutex4;
            }
            RemoteUser remoteUser = callEvent.getRemoteUser();
            if (remoteUser != null) {
                createEntryValues = nativeCallLogProvider.createEntryValues(callEvent, state);
                String str = new PeerAddress(remoteUser.getTransportUri()).get();
                Intrinsics.checkNotNullExpressionValue(str, "PeerAddress(remoteUser.transportUri).get()");
                String[] strArr = {str, String.valueOf(callEvent.getDate().getTime())};
                Integer boxInt = Boxing.boxInt(1);
                this.L$0 = mutex;
                this.L$1 = nativeCallLogProvider;
                this.L$2 = createEntryValues;
                this.L$3 = null;
                this.label = 2;
                queryCallLog = nativeCallLogProvider.queryCallLog("number = ? AND date = ?", strArr, boxInt, this);
                if (queryCallLog == coroutine_suspended) {
                    return coroutine_suspended;
                }
                NativeCallLogProvider nativeCallLogProvider4 = nativeCallLogProvider;
                mutex3 = mutex;
                obj = queryCallLog;
                nativeCallLogProvider2 = nativeCallLogProvider4;
                NativeCallLogProvider.CallLogEntry callLogEntry2 = (NativeCallLogProvider.CallLogEntry) CollectionsKt.firstOrNull((List) obj);
                this.L$0 = mutex3;
                this.L$1 = createEntryValues;
                this.L$2 = null;
                this.label = 3;
                postEntry = nativeCallLogProvider2.postEntry(callLogEntry2, createEntryValues, this);
                if (postEntry != coroutine_suspended) {
                }
            } else {
                Unit unit3 = Unit.INSTANCE;
                mutex.unlock(null);
                return unit3;
            }
        } catch (Throwable th4) {
            mutex2 = mutex;
            th = th4;
            mutex2.unlock(null);
            throw th;
        }
    }
}
