package androidx.camera.core.impl.utils.futures;

public interface FutureCallback<V> {
    void onFailure(Throwable t);

    void onSuccess(V result);
}
