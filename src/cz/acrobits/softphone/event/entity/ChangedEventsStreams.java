package cz.acrobits.softphone.event.entity;

import cz.acrobits.libsoftphone.event.history.ChangedEvents;
import cz.acrobits.libsoftphone.event.history.ChangedStreams;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;", "", "events", "Lcz/acrobits/libsoftphone/event/history/ChangedEvents;", "streams", "Lcz/acrobits/libsoftphone/event/history/ChangedStreams;", "(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V", "getEvents", "()Lcz/acrobits/libsoftphone/event/history/ChangedEvents;", "getStreams", "()Lcz/acrobits/libsoftphone/event/history/ChangedStreams;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChangedEventsStreams {
    private final ChangedEvents events;
    private final ChangedStreams streams;

    public static ChangedEventsStreams copy$default(ChangedEventsStreams changedEventsStreams, ChangedEvents changedEvents, ChangedStreams changedStreams, int i, Object obj) {
        if ((i & 1) != 0) {
            changedEvents = changedEventsStreams.events;
        }
        if ((i & 2) != 0) {
            changedStreams = changedEventsStreams.streams;
        }
        return changedEventsStreams.copy(changedEvents, changedStreams);
    }

    public final ChangedEvents getEvents() {
        return this.events;
    }

    public final ChangedStreams getStreams() {
        return this.streams;
    }

    public final ChangedEventsStreams copy(ChangedEvents events, ChangedStreams streams) {
        Intrinsics.checkNotNullParameter(events, "events");
        Intrinsics.checkNotNullParameter(streams, "streams");
        return new ChangedEventsStreams(events, streams);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof ChangedEventsStreams)) {
            return false;
        }
        ChangedEventsStreams changedEventsStreams = (ChangedEventsStreams) other;
        return Intrinsics.areEqual(this.events, changedEventsStreams.events) && Intrinsics.areEqual(this.streams, changedEventsStreams.streams);
    }

    public int hashCode() {
        return (this.events.hashCode() * 31) + this.streams.hashCode();
    }

    public String toString() {
        return "ChangedEventsStreams(events=" + this.events + ", streams=" + this.streams + ")";
    }

    public ChangedEventsStreams(ChangedEvents events, ChangedStreams streams) {
        Intrinsics.checkNotNullParameter(events, "events");
        Intrinsics.checkNotNullParameter(streams, "streams");
        this.events = events;
        this.streams = streams;
    }

    public final ChangedEvents getEvents() {
        return this.events;
    }

    public final ChangedStreams getStreams() {
        return this.streams;
    }
}
