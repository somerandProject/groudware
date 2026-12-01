package cz.acrobits.commons;

import java.util.Objects;

public interface Disposable {
    void dispose();

    boolean isDisposed();

    public final class CC {
        public static Disposable fromRunnable(final Runnable runnable) {
            Objects.requireNonNull(runnable, "run is null");
            return new Disposable() {
                private boolean mDisposed = false;

                @Override
                public void dispose() {
                    synchronized (this) {
                        if (this.mDisposed) {
                            return;
                        }
                        this.mDisposed = true;
                        runnable.run();
                    }
                }

                @Override
                public synchronized boolean isDisposed() {
                    return this.mDisposed;
                }
            };
        }

        public static Disposable disposed() {
            return new Disposable() {
                @Override
                public void dispose() {
                }

                @Override
                public boolean isDisposed() {
                    return true;
                }
            };
        }
    }
}
