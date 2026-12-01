package com.google.firebase.iid;

import java.util.concurrent.Executor;

final class FirebaseIidExecutors$$Lambda$0 implements Executor {
    static final Executor $instance = new FirebaseIidExecutors$$Lambda$0();

    private FirebaseIidExecutors$$Lambda$0() {
    }

    @Override
    public void execute(Runnable runnable) {
        runnable.run();
    }
}
