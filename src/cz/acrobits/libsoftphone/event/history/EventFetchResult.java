package cz.acrobits.libsoftphone.event.history;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.Event;

public final class EventFetchResult {

    @JNI
    public Event[] events;

    @JNI
    public int totalCount;

    @JNI
    public EventFetchResult() {
    }
}
