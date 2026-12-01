package cz.acrobits.commons.eventbus;

public interface DataEvent<T> extends Event {
    T getData();
}
