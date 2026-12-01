package cz.acrobits.forms.activity;

import cz.acrobits.data.ItemData;
import cz.acrobits.util.AccountExt;
import j$.util.function.Function;

public final class AccountListActivity$$ExternalSyntheticLambda2 implements Function {
    public static final AccountListActivity$$ExternalSyntheticLambda2 INSTANCE = new AccountListActivity$$ExternalSyntheticLambda2();

    private AccountListActivity$$ExternalSyntheticLambda2() {
    }

    @Override
    public Function mo1414andThen(Function function) {
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public final Object apply(Object obj) {
        ItemData buildItemData;
        buildItemData = AccountListActivity.buildItemData((AccountExt.AccountInfo) obj);
        return buildItemData;
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }
}
