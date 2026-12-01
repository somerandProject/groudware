package cz.acrobits.util;

import cz.acrobits.util.AccountExt;
import j$.util.function.IntFunction;

public final class AccountExt$$ExternalSyntheticLambda2 implements IntFunction {
    public final AccountExt f$0;

    public AccountExt$$ExternalSyntheticLambda2(AccountExt accountExt) {
        this.f$0 = accountExt;
    }

    @Override
    public final Object apply(int i) {
        AccountExt.AccountInfo accountByIndex;
        accountByIndex = this.f$0.getAccountByIndex(i);
        return accountByIndex;
    }
}
