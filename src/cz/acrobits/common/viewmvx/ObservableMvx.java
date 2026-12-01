package cz.acrobits.common.viewmvx;

public interface ObservableMvx<ListenerType> {
    void registerListener(ListenerType listenertype);

    void unregisterListener(ListenerType listenertype);
}
