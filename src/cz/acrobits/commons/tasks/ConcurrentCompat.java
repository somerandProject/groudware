package cz.acrobits.commons.tasks;

import android.os.Build;
import cz.acrobits.commons.ref.Lazy;
import cz.acrobits.commons.tasks.ConcurrentCompat;
import j$.util.function.Supplier;
import java.util.concurrent.ForkJoinPool;

public interface ConcurrentCompat {
    public static final Lazy<ConcurrentCompat> api;

    ForkJoinPool commonPool();

    public static class Api21 implements ConcurrentCompat {
        private static final Lazy<ForkJoinPool> sForkJoinPool = Lazy.of(new Supplier() {
            @Override
            public final Object get() {
                return new ForkJoinPool();
            }
        });

        @Override
        public ForkJoinPool commonPool() {
            return sForkJoinPool.get();
        }
    }

    public static class Api24 implements ConcurrentCompat {
        @Override
        public ForkJoinPool commonPool() {
            return ForkJoinPool.commonPool();
        }
    }

    static {
        api = Lazy.of(Build.VERSION.SDK_INT >= 24 ? new Supplier() {
            @Override
            public final Object get() {
                return new ConcurrentCompat.Api24();
            }
        } : new Supplier() {
            @Override
            public final Object get() {
                return new ConcurrentCompat.Api21();
            }
        });
    }
}
