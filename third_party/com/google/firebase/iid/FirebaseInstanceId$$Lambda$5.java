package com.google.firebase.iid;

import java.util.concurrent.Executor;

final class FirebaseInstanceId$$Lambda$5 implements Executor {
    static final Executor $instance = new FirebaseInstanceId$$Lambda$5();

    private FirebaseInstanceId$$Lambda$5() {
    }

    @Override
    public void execute(Runnable runnable) {
        runnable.run();
    }
}
