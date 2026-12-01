package cz.acrobits.libsoftphone.support.lifecycle;

import cz.acrobits.ali.JNI;
import j$.util.function.Consumer;

class LifecycleTrackerNative {
    LifecycleTrackerNative() {
    }

    @JNI
    private static void tryInit() {
        LifecycleTracker.getEventualInstance().onValue(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((LifecycleTracker) obj).run();
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }
}
