package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.data.ChimeAccount;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeSettingsFragment$onViewCreated$1 extends FunctionReferenceImpl implements Function1<ChimeAccount, Unit> {
    ChimeSettingsFragment$onViewCreated$1(Object obj) {
        super(1, obj, ChimeSettingsFragment.class, "updateAccountData", "updateAccountData(Lcz/acrobits/softphone/chime/data/ChimeAccount;)V", 0);
    }

    @Override
    public Unit invoke(ChimeAccount chimeAccount) {
        invoke2(chimeAccount);
        return Unit.INSTANCE;
    }

    public final void invoke2(ChimeAccount p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((ChimeSettingsFragment) this.receiver).updateAccountData(p0);
    }
}
