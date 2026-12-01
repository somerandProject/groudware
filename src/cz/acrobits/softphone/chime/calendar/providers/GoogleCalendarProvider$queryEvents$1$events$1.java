package cz.acrobits.softphone.chime.calendar.providers;

import android.database.Cursor;
import android.net.Uri;
import android.provider.CalendarContract;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import java.util.Date;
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
import kotlinx.coroutines.sync.Mutex;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider$queryEvents$1$events$1", f = "GoogleCalendarProvider.kt", i = {0}, l = {327}, m = "invokeSuspend", n = {"$this$withLock_u24default$iv"}, s = {"L$0"})
final class GoogleCalendarProvider$queryEvents$1$events$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super List<ChimeCalendarEvent>>, Object> {
    final String[] $args;
    final String $processedSelection;
    Object L$0;
    Object L$1;
    Object L$2;
    Object L$3;
    int label;
    final GoogleCalendarProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    GoogleCalendarProvider$queryEvents$1$events$1(GoogleCalendarProvider googleCalendarProvider, String str, String[] strArr, Continuation<? super GoogleCalendarProvider$queryEvents$1$events$1> continuation) {
        super(2, continuation);
        this.this$0 = googleCalendarProvider;
        this.$processedSelection = str;
        this.$args = strArr;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new GoogleCalendarProvider$queryEvents$1$events$1(this.this$0, this.$processedSelection, this.$args, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super List<ChimeCalendarEvent>> continuation) {
        return ((GoogleCalendarProvider$queryEvents$1$events$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Mutex mutex;
        GoogleCalendarProvider googleCalendarProvider;
        String str;
        String[] strArr;
        String[] strArr2;
        List query;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            mutex = this.this$0.mutex;
            GoogleCalendarProvider googleCalendarProvider2 = this.this$0;
            String str2 = this.$processedSelection;
            String[] strArr3 = this.$args;
            this.L$0 = mutex;
            this.L$1 = googleCalendarProvider2;
            this.L$2 = str2;
            this.L$3 = strArr3;
            this.label = 1;
            if (mutex.lock(null, this) == coroutine_suspended) {
                return coroutine_suspended;
            }
            googleCalendarProvider = googleCalendarProvider2;
            str = str2;
            strArr = strArr3;
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            String[] strArr4 = (String[]) this.L$3;
            String str3 = (String) this.L$2;
            GoogleCalendarProvider googleCalendarProvider3 = (GoogleCalendarProvider) this.L$1;
            mutex = (Mutex) this.L$0;
            ResultKt.throwOnFailure(obj);
            strArr = strArr4;
            str = str3;
            googleCalendarProvider = googleCalendarProvider3;
        }
        try {
            Uri CONTENT_URI = CalendarContract.Events.CONTENT_URI;
            Intrinsics.checkNotNullExpressionValue(CONTENT_URI, "CONTENT_URI");
            strArr2 = GoogleCalendarProvider.EVENT_PROJECTION;
            query = googleCalendarProvider.query(CONTENT_URI, strArr2, str, strArr, new Function1<Cursor, ChimeCalendarEvent>() {
                @Override
                public final ChimeCalendarEvent invoke(Cursor cursor) {
                    Intrinsics.checkNotNullParameter(cursor, "cursor");
                    String string = cursor.getString(cursor.getColumnIndexOrThrow("_id"));
                    Intrinsics.checkNotNullExpressionValue(string, "cursor.getString(cursor.…ndarContract.Events._ID))");
                    String string2 = cursor.getString(cursor.getColumnIndexOrThrow("calendar_id"));
                    Intrinsics.checkNotNullExpressionValue(string2, "cursor.getString(cursor.…ract.Events.CALENDAR_ID))");
                    String string3 = cursor.getString(cursor.getColumnIndexOrThrow("ownerAccount"));
                    Intrinsics.checkNotNullExpressionValue(string3, "cursor.getString(cursor.…ct.Events.OWNER_ACCOUNT))");
                    return new ChimeCalendarEvent(string, string2, string3, cursor.getString(cursor.getColumnIndexOrThrow("title")), cursor.getString(cursor.getColumnIndexOrThrow("description")), new Date(cursor.getLong(cursor.getColumnIndexOrThrow("dtstart"))), new Date(cursor.getLong(cursor.getColumnIndexOrThrow("dtend"))), null, 128, null);
                }
            });
            return query;
        } finally {
            mutex.unlock(null);
        }
    }
}
