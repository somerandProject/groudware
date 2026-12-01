package cz.acrobits.libsoftphone.telecom;

import cz.acrobits.libsoftphone.telecom.TelecomUtil;
import j$.util.function.Function;

public final class ConnectionService$$ExternalSyntheticLambda3 implements Function {
    public static final ConnectionService$$ExternalSyntheticLambda3 INSTANCE = new ConnectionService$$ExternalSyntheticLambda3();

    private ConnectionService$$ExternalSyntheticLambda3() {
    }

    @Override
    public Function mo1414andThen(Function function) {
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public final Object apply(Object obj) {
        return ((TelecomUtil.PhoneAccountHandleInfo) obj).getPhoneAccountHandle();
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }
}
