package cz.acrobits.forms.activity;

import cz.acrobits.forms.activity.mvxview.ProviderListViewMvx;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ProviderListActivity$onCreate$2 extends FunctionReferenceImpl implements Function1<Boolean, Unit> {
    ProviderListActivity$onCreate$2(Object obj) {
        super(1, obj, ProviderListViewMvx.class, "showLoadingProviders", "showLoadingProviders(Z)V", 0);
    }

    @Override
    public Unit invoke(Boolean bool) {
        invoke(bool.booleanValue());
        return Unit.INSTANCE;
    }

    public final void invoke(boolean z) {
        ((ProviderListViewMvx) this.receiver).showLoadingProviders(z);
    }
}
