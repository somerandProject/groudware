package cz.acrobits.commons.tasks;

import java.util.concurrent.Callable;

public interface DeferredCallable<T> extends Callable<T> {
    void setValue(T t);
}
