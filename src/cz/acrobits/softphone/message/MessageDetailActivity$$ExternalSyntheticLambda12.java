package cz.acrobits.softphone.message;

import cz.acrobits.libsoftphone.event.MessageEvent;
import j$.util.function.Function;

public final class MessageDetailActivity$$ExternalSyntheticLambda12 implements Function {
    public static final MessageDetailActivity$$ExternalSyntheticLambda12 INSTANCE = new MessageDetailActivity$$ExternalSyntheticLambda12();

    private MessageDetailActivity$$ExternalSyntheticLambda12() {
    }

    @Override
    public Function mo1414andThen(Function function) {
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public final Object apply(Object obj) {
        return Long.valueOf(((MessageEvent) obj).getEventId());
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }
}
