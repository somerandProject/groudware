package cz.acrobits.softphone.message;

import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.event.MessageEvent;
import j$.util.function.Function;

public final class MessagesFragment$$ExternalSyntheticLambda7 implements Function {
    public final Class f$0;

    @Override
    public Function mo1414andThen(Function function) {
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public final Object apply(Object obj) {
        return (MessageEvent) this.f$0.cast((Event) obj);
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }
}
