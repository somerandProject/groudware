package cz.acrobits.commons.tasks;

import cz.acrobits.commons.tasks.ObservableFuture;

public final class ObservableFutureTask$$ExternalSyntheticLambda0 implements Runnable {
    public final ObservableFuture.Emitter f$0;

    public ObservableFutureTask$$ExternalSyntheticLambda0(ObservableFuture.Emitter emitter) {
        this.f$0 = emitter;
    }

    @Override
    public final void run() {
        this.f$0.cancel();
    }
}
