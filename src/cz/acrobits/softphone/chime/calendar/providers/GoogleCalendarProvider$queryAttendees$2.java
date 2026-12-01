package cz.acrobits.softphone.chime.calendar.providers;

import android.database.Cursor;
import android.net.Uri;
import android.provider.CalendarContract;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarAttendee;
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

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider$queryAttendees$2", f = "GoogleCalendarProvider.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class GoogleCalendarProvider$queryAttendees$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super List<ChimeCalendarAttendee>>, Object> {
    final String[] $args;
    final String $selection;
    int label;
    final GoogleCalendarProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    GoogleCalendarProvider$queryAttendees$2(GoogleCalendarProvider googleCalendarProvider, String str, String[] strArr, Continuation<? super GoogleCalendarProvider$queryAttendees$2> continuation) {
        super(2, continuation);
        this.this$0 = googleCalendarProvider;
        this.$selection = str;
        this.$args = strArr;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new GoogleCalendarProvider$queryAttendees$2(this.this$0, this.$selection, this.$args, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super List<ChimeCalendarAttendee>> continuation) {
        return ((GoogleCalendarProvider$queryAttendees$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        String[] strArr;
        List query;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        GoogleCalendarProvider googleCalendarProvider = this.this$0;
        Uri CONTENT_URI = CalendarContract.Attendees.CONTENT_URI;
        Intrinsics.checkNotNullExpressionValue(CONTENT_URI, "CONTENT_URI");
        strArr = GoogleCalendarProvider.ATTENDEE_PROJECTION;
        query = googleCalendarProvider.query(CONTENT_URI, strArr, this.$selection, this.$args, new Function1<Cursor, ChimeCalendarAttendee>() {
            @Override
            public final ChimeCalendarAttendee invoke(Cursor cursor) {
                Intrinsics.checkNotNullParameter(cursor, "cursor");
                String string = cursor.getString(cursor.getColumnIndexOrThrow("event_id"));
                Intrinsics.checkNotNullExpressionValue(string, "cursor.getString(cursor.…ract.Attendees.EVENT_ID))");
                String string2 = cursor.getString(cursor.getColumnIndexOrThrow("attendeeName"));
                Intrinsics.checkNotNullExpressionValue(string2, "cursor.getString(cursor.…Attendees.ATTENDEE_NAME))");
                String string3 = cursor.getString(cursor.getColumnIndexOrThrow("attendeeEmail"));
                Intrinsics.checkNotNullExpressionValue(string3, "cursor.getString(cursor.…ttendees.ATTENDEE_EMAIL))");
                return new ChimeCalendarAttendee(string, string2, string3);
            }
        });
        return query;
    }
}
