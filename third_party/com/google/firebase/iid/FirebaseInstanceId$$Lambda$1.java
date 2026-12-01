package com.google.firebase.iid;

import java.util.concurrent.Executor;

final class FirebaseInstanceId$$Lambda$1 implements Executor {
    static final Executor $instance = new FirebaseInstanceId$$Lambda$1();

    private FirebaseInstanceId$$Lambda$1() {
    }

    @Override
    public void execute(Runnable runnable) {
        runnable.run();
    }
}
