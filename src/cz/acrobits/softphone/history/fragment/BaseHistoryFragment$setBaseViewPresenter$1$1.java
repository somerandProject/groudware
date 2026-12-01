package cz.acrobits.softphone.history.fragment;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class BaseHistoryFragment$setBaseViewPresenter$1$1 extends FunctionReferenceImpl implements Function1<Boolean, Unit> {
    BaseHistoryFragment$setBaseViewPresenter$1$1(Object obj) {
        super(1, obj, BaseHistoryFragment.class, "onEventListChanged", "onEventListChanged(Z)V", 0);
    }

    @Override
    public Unit invoke(Boolean bool) {
        invoke(bool.booleanValue());
        return Unit.INSTANCE;
    }

    public final void invoke(boolean z) {
        ((BaseHistoryFragment) this.receiver).onEventListChanged(z);
    }
}
