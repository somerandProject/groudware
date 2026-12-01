package cz.acrobits.softphone.call;

import android.content.ContentUris;
import android.content.ContentValues;
import android.net.Uri;
import android.provider.CallLog;
import cz.acrobits.softphone.call.NativeCallLogProvider;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u000f\n\u0002\u0010\u0001\n\u0002\u0018\u0002\u0010\u0000\u001a\n\u0012\u0004\u0012\u00020\u0002\u0018\u00010\u0001*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.call.NativeCallLogProvider$postEntry$3", f = "NativeCallLogProvider.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class NativeCallLogProvider$postEntry$3 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Comparable<?>>, Object> {
    final NativeCallLogProvider.CallLogEntry $entry;
    final ContentValues $values;
    int label;
    final NativeCallLogProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    NativeCallLogProvider$postEntry$3(NativeCallLogProvider.CallLogEntry callLogEntry, ContentValues contentValues, NativeCallLogProvider nativeCallLogProvider, Continuation<? super NativeCallLogProvider$postEntry$3> continuation) {
        super(2, continuation);
        this.$entry = callLogEntry;
        this.$values = contentValues;
        this.this$0 = nativeCallLogProvider;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new NativeCallLogProvider$postEntry$3(this.$entry, this.$values, this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Comparable<?>> continuation) {
        return ((NativeCallLogProvider$postEntry$3) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        if (this.$entry == null) {
            this.$values.put("new", Boxing.boxInt(1));
            return this.this$0.getContentResolver().insert(CallLog.Calls.CONTENT_URI, this.$values);
        }
        Uri withAppendedId = ContentUris.withAppendedId(CallLog.Calls.CONTENT_URI, this.$entry.getId());
        Intrinsics.checkNotNullExpressionValue(withAppendedId, "withAppendedId(CallLog.C…T_URI, entry.id.toLong())");
        return Boxing.boxInt(this.this$0.getContentResolver().update(withAppendedId, this.$values, null, null));
    }
}
