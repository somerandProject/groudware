package cz.acrobits.softphone.call;

import android.database.Cursor;
import android.net.Uri;
import android.provider.CallLog;
import cz.acrobits.softphone.call.NativeCallLogProvider;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.call.NativeCallLogProvider$queryCallLog$2", f = "NativeCallLogProvider.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class NativeCallLogProvider$queryCallLog$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super List<NativeCallLogProvider.CallLogEntry>>, Object> {
    final String[] $args;
    final Integer $limit;
    final String $selection;
    int label;
    final NativeCallLogProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    NativeCallLogProvider$queryCallLog$2(Integer num, NativeCallLogProvider nativeCallLogProvider, String str, String[] strArr, Continuation<? super NativeCallLogProvider$queryCallLog$2> continuation) {
        super(2, continuation);
        this.$limit = num;
        this.this$0 = nativeCallLogProvider;
        this.$selection = str;
        this.$args = strArr;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new NativeCallLogProvider$queryCallLog$2(this.$limit, this.this$0, this.$selection, this.$args, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super List<NativeCallLogProvider.CallLogEntry>> continuation) {
        return ((NativeCallLogProvider$queryCallLog$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Uri uri;
        String[] strArr;
        List query;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        Integer num = this.$limit;
        if (num != null && num.intValue() > 0) {
            uri = CallLog.Calls.CONTENT_URI.buildUpon().appendQueryParameter("limit", this.$limit.toString()).build();
        } else {
            uri = CallLog.Calls.CONTENT_URI;
        }
        Uri uri2 = uri;
        NativeCallLogProvider nativeCallLogProvider = this.this$0;
        Intrinsics.checkNotNullExpressionValue(uri2, "uri");
        strArr = NativeCallLogProvider.CALL_LOG_ENTRY_PROJECTION;
        query = nativeCallLogProvider.query(uri2, strArr, this.$selection, this.$args, new Function1<Cursor, NativeCallLogProvider.CallLogEntry>() {
            @Override
            public final NativeCallLogProvider.CallLogEntry invoke(Cursor cursor) {
                Intrinsics.checkNotNullParameter(cursor, "cursor");
                return new NativeCallLogProvider.CallLogEntry(cursor.getInt(cursor.getColumnIndexOrThrow("_id")));
            }
        });
        return query;
    }
}
