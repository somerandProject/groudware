package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.data.ChimeAccount;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeInitializationDialog$onCreateView$1$1 extends FunctionReferenceImpl implements Function1<ChimeMeetingHandler.Result<ChimeAccount>, Unit> {
    ChimeInitializationDialog$onCreateView$1$1(Object obj) {
        super(1, obj, ChimeInitializationDialog.class, "onAccountResult", "onAccountResult(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;)V", 0);
    }

    @Override
    public Unit invoke(ChimeMeetingHandler.Result<ChimeAccount> result) {
        invoke2(result);
        return Unit.INSTANCE;
    }

    public final void invoke2(ChimeMeetingHandler.Result<ChimeAccount> p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((ChimeInitializationDialog) this.receiver).onAccountResult(p0);
    }
}
