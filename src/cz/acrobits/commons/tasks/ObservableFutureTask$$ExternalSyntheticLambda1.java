package cz.acrobits.commons.tasks;

import cz.acrobits.commons.tasks.ObservableFuture;
import j$.util.function.Consumer;

public final class ObservableFutureTask$$ExternalSyntheticLambda1 implements Consumer {
    public final ObservableFuture.Emitter f$0;

    public ObservableFutureTask$$ExternalSyntheticLambda1(ObservableFuture.Emitter emitter) {
        this.f$0 = emitter;
    }

    @Override
    public final void accept(Object obj) {
        this.f$0.finish(obj);
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }
}
