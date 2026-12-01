package cz.acrobits.forms.activity;

import cz.acrobits.forms.activity.mvxview.LogPresenter;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.AdaptedFunctionReference;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class SipLogActivity$onCreate$1$1 extends AdaptedFunctionReference implements Function1<List<? extends LogPresenter.LogProvider.LogData>, Unit> {
    SipLogActivity$onCreate$1$1(Object obj) {
        super(1, obj, SipLogActivity.class, "onDisplayLogs", "onDisplayLogs(Ljava/util/List;)Lkotlin/Unit;", 8);
    }

    @Override
    public Unit invoke(List<? extends LogPresenter.LogProvider.LogData> list) {
        invoke2(list);
        return Unit.INSTANCE;
    }

    public final void invoke2(List<? extends LogPresenter.LogProvider.LogData> p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((SipLogActivity) this.receiver).onDisplayLogs(p0);
    }
}
