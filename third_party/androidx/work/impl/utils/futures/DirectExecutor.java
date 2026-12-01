package androidx.work.impl.utils.futures;

import java.util.concurrent.Executor;

enum DirectExecutor implements Executor {
    INSTANCE;

    @Override
    public String toString() {
        return "DirectExecutor";
    }

    @Override
    public void execute(Runnable command) {
        command.run();
    }
}
