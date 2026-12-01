package cz.acrobits.event;

import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import java.util.Collection;
import java.util.LinkedList;
import java.util.Queue;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.DelayKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0002\b\u000e\b&\u0018\u0000 ,*\b\b\u0000\u0010\u0001*\u00020\u0002*\b\b\u0001\u0010\u0003*\u00020\u00022\u00020\u0002:\u0001,B\u000f\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u001b\u0010\u001d\u001a\u00028\u00012\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00028\u00000\u001fH$¢\u0006\u0002\u0010 J\b\u0010!\u001a\u00020\u001cH\u0004J\u0015\u0010\"\u001a\u00020\f2\u0006\u0010#\u001a\u00028\u0000H\u0004¢\u0006\u0002\u0010$J\u0013\u0010%\u001a\u00020\u001c2\u0006\u0010#\u001a\u00028\u0000¢\u0006\u0002\u0010&J+\u0010'\u001a\u00020\u001c2!\u0010(\u001a\u001d\u0012\u0013\u0012\u00118\u0001¢\u0006\f\b\u0019\u0012\b\b\u001a\u0012\u0004\b\b(\u001b\u0012\u0004\u0012\u00020\u001c0\u0018H\u0007J\b\u0010)\u001a\u00020\u001cH\u0014J\u0011\u0010*\u001a\u00020\u001cH\u0084@ø\u0001\u0000¢\u0006\u0002\u0010+R\u0017\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00010\b8F¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0012\u0010\u000b\u001a\u00020\fX¤\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\rR\u001a\u0010\u000e\u001a\u00020\fX\u0084\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000e\u0010\r\"\u0004\b\u000f\u0010\u0010R\u0014\u0010\u0011\u001a\b\u0012\u0004\u0012\u00028\u00010\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0004\u001a\u00020\u0005X\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0014\u0010\u0015\u001a\b\u0012\u0004\u0012\u00028\u00000\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R)\u0010\u0017\u001a\u001d\u0012\u0013\u0012\u00118\u0001¢\u0006\f\b\u0019\u0012\b\b\u001a\u0012\u0004\b\b(\u001b\u0012\u0004\u0012\u00020\u001c0\u0018X\u0082\u000e¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006-"}, d2 = {"Lcz/acrobits/event/EventAggregator;", "EventType", "", "AggregateType", "mDelayMs", "", "(J)V", "aggregates", "Landroidx/lifecycle/LiveData;", "getAggregates", "()Landroidx/lifecycle/LiveData;", "isReady", "", "()Z", "isWaiting", "setWaiting", "(Z)V", "mAggregates", "Landroidx/lifecycle/MutableLiveData;", "getMDelayMs", "()J", "mPreparedEventList", "Ljava/util/Queue;", "setValue", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "value", "", "aggregate", "eventList", "", "(Ljava/util/Collection;)Ljava/lang/Object;", "aggregateAndDispatch", "bufferEvent", "event", "(Ljava/lang/Object;)Z", "onNewEvent", "(Ljava/lang/Object;)V", "setValueSetter", "setter", "tryAggregateAndDispatch", "waitForReady", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "Companion", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class EventAggregator<EventType, AggregateType> {
    public static final long DEFAULT_DELAY_MS = 200;
    private boolean isWaiting;
    private final MutableLiveData<AggregateType> mAggregates;
    private final long mDelayMs;
    private final Queue<EventType> mPreparedEventList;
    private Function1<? super AggregateType, Unit> setValue;

    public EventAggregator() {
        this(0L, 1, null);
    }

    protected abstract AggregateType aggregate(Collection<? extends EventType> eventList);

    protected abstract boolean isReady();

    public EventAggregator(long j) {
        this.mDelayMs = j;
        this.mAggregates = new MutableLiveData<>();
        this.mPreparedEventList = new LinkedList();
        this.setValue = new Function1<AggregateType, Unit>(this) {
            final EventAggregator<EventType, AggregateType> this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
                this.this$0 = this;
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override
            public Unit invoke(Object obj) {
                invoke2((EventAggregator$setValue$1<AggregateType>) obj);
                return Unit.INSTANCE;
            }

            public final void invoke2(AggregateType it) {
                MutableLiveData mutableLiveData;
                Intrinsics.checkNotNullParameter(it, "it");
                mutableLiveData = ((EventAggregator) this.this$0).mAggregates;
                mutableLiveData.setValue(it);
            }
        };
    }

    public EventAggregator(long j, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? 200L : j);
    }

    protected final long getMDelayMs() {
        return this.mDelayMs;
    }

    protected final boolean getIsWaiting() {
        return this.isWaiting;
    }

    protected final void setWaiting(boolean z) {
        this.isWaiting = z;
    }

    public final void setValueSetter(Function1<? super AggregateType, Unit> setter) {
        Intrinsics.checkNotNullParameter(setter, "setter");
        this.setValue = setter;
    }

    public final LiveData<AggregateType> getAggregates() {
        return this.mAggregates;
    }

    public final void onNewEvent(EventType event) {
        Intrinsics.checkNotNullParameter(event, "event");
        bufferEvent(event);
        if (this.isWaiting) {
            return;
        }
        tryAggregateAndDispatch();
    }

    protected final boolean bufferEvent(EventType event) {
        Intrinsics.checkNotNullParameter(event, "event");
        return this.mPreparedEventList.add(event);
    }

    protected void tryAggregateAndDispatch() {
        if (!isReady()) {
            BuildersKt__Builders_commonKt.launch$default(CoroutineScopeKt.CoroutineScope(Dispatchers.getMain()), null, null, new EventAggregator$tryAggregateAndDispatch$1(this, null), 3, null);
        } else {
            aggregateAndDispatch();
        }
    }

    protected final void aggregateAndDispatch() {
        if (this.mPreparedEventList.size() == 0) {
            return;
        }
        AggregateType aggregate = aggregate(this.mPreparedEventList);
        this.mPreparedEventList.clear();
        this.setValue.invoke(aggregate);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0040  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    protected final Object waitForReady(Continuation<? super Unit> continuation) {
        EventAggregator$waitForReady$1 eventAggregator$waitForReady$1;
        int i;
        EventAggregator<EventType, AggregateType> eventAggregator;
        if (continuation instanceof EventAggregator$waitForReady$1) {
            eventAggregator$waitForReady$1 = (EventAggregator$waitForReady$1) continuation;
            if ((eventAggregator$waitForReady$1.label & Integer.MIN_VALUE) != 0) {
                eventAggregator$waitForReady$1.label -= Integer.MIN_VALUE;
                Object obj = eventAggregator$waitForReady$1.result;
                Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
                i = eventAggregator$waitForReady$1.label;
                if (i != 0) {
                    ResultKt.throwOnFailure(obj);
                    eventAggregator = this;
                } else {
                    if (i != 1) {
                        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                    }
                    eventAggregator = (EventAggregator) eventAggregator$waitForReady$1.L$0;
                    ResultKt.throwOnFailure(obj);
                }
                while (!eventAggregator.isReady()) {
                    long j = eventAggregator.mDelayMs;
                    eventAggregator$waitForReady$1.L$0 = eventAggregator;
                    eventAggregator$waitForReady$1.label = 1;
                    if (DelayKt.delay(j, eventAggregator$waitForReady$1) == coroutine_suspended) {
                        return coroutine_suspended;
                    }
                }
                return Unit.INSTANCE;
            }
        }
        eventAggregator$waitForReady$1 = new EventAggregator$waitForReady$1(this, continuation);
        Object obj2 = eventAggregator$waitForReady$1.result;
        Object coroutine_suspended2 = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        i = eventAggregator$waitForReady$1.label;
        if (i != 0) {
        }
        while (!eventAggregator.isReady()) {
        }
        return Unit.INSTANCE;
    }
}
