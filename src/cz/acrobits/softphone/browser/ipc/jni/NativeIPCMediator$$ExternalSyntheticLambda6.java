package cz.acrobits.softphone.browser.ipc.jni;

import cz.acrobits.softphone.browser.ipc.mediator.IPCCapability;
import j$.util.function.Predicate;

public final class NativeIPCMediator$$ExternalSyntheticLambda6 implements Predicate {
    public final Class f$0;

    @Override
    public Predicate and(Predicate predicate) {
        return Predicate.CC.$default$and(this, predicate);
    }

    @Override
    public Predicate negate() {
        return Predicate.CC.$default$negate(this);
    }

    @Override
    public Predicate or(Predicate predicate) {
        return Predicate.CC.$default$or(this, predicate);
    }

    @Override
    public final boolean test(Object obj) {
        return this.f$0.isInstance((IPCCapability) obj);
    }
}
