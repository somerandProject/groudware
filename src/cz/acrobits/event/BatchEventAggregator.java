package cz.acrobits.event;

import kotlin.Metadata;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\b&\u0018\u0000*\b\b\u0000\u0010\u0001*\u00020\u0002*\b\b\u0001\u0010\u0003*\u00020\u00022\u000e\u0012\u0004\u0012\u0002H\u0001\u0012\u0004\u0012\u0002H\u00030\u0004B\u0005¢\u0006\u0002\u0010\u0005J\b\u0010\u0006\u001a\u00020\u0007H\u0014¨\u0006\b"}, d2 = {"Lcz/acrobits/event/BatchEventAggregator;", "EventType", "", "AggregateType", "Lcz/acrobits/event/EventAggregator;", "()V", "tryAggregateAndDispatch", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class BatchEventAggregator<EventType, AggregateType> extends EventAggregator<EventType, AggregateType> {
    public BatchEventAggregator() {
        super(0L, 1, null);
    }

    @Override
    protected void tryAggregateAndDispatch() {
        BuildersKt__Builders_commonKt.launch$default(CoroutineScopeKt.CoroutineScope(Dispatchers.getMain()), null, null, new BatchEventAggregator$tryAggregateAndDispatch$1(this, null), 3, null);
    }
}
