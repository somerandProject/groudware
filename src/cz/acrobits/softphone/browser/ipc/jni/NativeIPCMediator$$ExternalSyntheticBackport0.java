package cz.acrobits.softphone.browser.ipc.jni;

import j$.util.Optional;
import j$.util.function.Consumer;

public final class NativeIPCMediator$$ExternalSyntheticBackport0 {
    public static void m(Optional optional, Consumer consumer, Runnable runnable) {
        if (optional.isPresent()) {
            consumer.accept(optional.get());
        } else {
            runnable.run();
        }
    }
}
