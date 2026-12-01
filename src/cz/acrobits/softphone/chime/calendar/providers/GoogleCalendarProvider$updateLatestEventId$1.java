package cz.acrobits.softphone.chime.calendar.providers;

import android.database.Cursor;
import android.net.Uri;
import android.provider.CalendarContract;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider$updateLatestEventId$1", f = "GoogleCalendarProvider.kt", i = {}, l = {171}, m = "invokeSuspend", n = {}, s = {})
final class GoogleCalendarProvider$updateLatestEventId$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    Object L$0;
    int label;
    final GoogleCalendarProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    GoogleCalendarProvider$updateLatestEventId$1(GoogleCalendarProvider googleCalendarProvider, Continuation<? super GoogleCalendarProvider$updateLatestEventId$1> continuation) {
        super(2, continuation);
        this.this$0 = googleCalendarProvider;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new GoogleCalendarProvider$updateLatestEventId$1(this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((GoogleCalendarProvider$updateLatestEventId$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        GoogleCalendarProvider googleCalendarProvider;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            GoogleCalendarProvider googleCalendarProvider2 = this.this$0;
            this.L$0 = googleCalendarProvider2;
            this.label = 1;
            Object withContext = BuildersKt.withContext(Dispatchers.getDefault(), new AnonymousClass1(this.this$0, null), this);
            if (withContext == coroutine_suspended) {
                return coroutine_suspended;
            }
            googleCalendarProvider = googleCalendarProvider2;
            obj = withContext;
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            googleCalendarProvider = (GoogleCalendarProvider) this.L$0;
            ResultKt.throwOnFailure(obj);
        }
        googleCalendarProvider.setLatestEventId(((Number) obj).longValue());
        return Unit.INSTANCE;
    }

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\t\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider$updateLatestEventId$1$1", f = "GoogleCalendarProvider.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Long>, Object> {
        int label;
        final GoogleCalendarProvider this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        AnonymousClass1(GoogleCalendarProvider googleCalendarProvider, Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
            this.this$0 = googleCalendarProvider;
        }

        @Override
        public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
            return new AnonymousClass1(this.this$0, continuation);
        }

        @Override
        public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Long> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override
        public final Object invokeSuspend(Object obj) {
            IntrinsicsKt.getCOROUTINE_SUSPENDED();
            if (this.label != 0) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
            final Ref.LongRef longRef = new Ref.LongRef();
            GoogleCalendarProvider googleCalendarProvider = this.this$0;
            Uri CONTENT_URI = CalendarContract.Events.CONTENT_URI;
            Intrinsics.checkNotNullExpressionValue(CONTENT_URI, "CONTENT_URI");
            googleCalendarProvider.query(CONTENT_URI, new String[]{"MAX(_id) as max_id"}, null, null, new Function1<Cursor, Unit>() {
                {
                    super(1);
                }

                @Override
                public Unit invoke(Cursor cursor) {
                    invoke2(cursor);
                    return Unit.INSTANCE;
                }

                public final void invoke2(Cursor cursor) {
                    Intrinsics.checkNotNullParameter(cursor, "cursor");
                    Ref.LongRef.this.element = cursor.getLong(cursor.getColumnIndexOrThrow("max_id"));
                }
            });
            return Boxing.boxLong(longRef.element);
        }
    }
}
