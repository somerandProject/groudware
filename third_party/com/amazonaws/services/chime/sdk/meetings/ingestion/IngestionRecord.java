package com.amazonaws.services.chime.sdk.meetings.ingestion;

import com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B+\u0012\u0016\u0010\u0002\u001a\u0012\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00010\u0003j\u0002`\u0005\u0012\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007¢\u0006\u0002\u0010\tJ\u0019\u0010\u000e\u001a\u0012\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00010\u0003j\u0002`\u0005HÆ\u0003J\u000f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\b0\u0007HÆ\u0003J3\u0010\u0010\u001a\u00020\u00002\u0018\b\u0002\u0010\u0002\u001a\u0012\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00010\u0003j\u0002`\u00052\u000e\b\u0002\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007HÆ\u0001J\u0013\u0010\u0011\u001a\u00020\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0014\u001a\u00020\u0015HÖ\u0001J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001R\u0017\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR!\u0010\u0002\u001a\u0012\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00010\u0003j\u0002`\u0005¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\r¨\u0006\u0018"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;", "", "metadata", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionMetadata;", "events", "", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionEvent;", "(Ljava/util/Map;Ljava/util/List;)V", "getEvents", "()Ljava/util/List;", "getMetadata", "()Ljava/util/Map;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class IngestionRecord {
    private final List<IngestionEvent> events;
    private final Map<EventAttributeName, Object> metadata;

    /* JADX WARN: Multi-variable type inference failed */
    public static IngestionRecord copy$default(IngestionRecord ingestionRecord, Map map, List list, int i, Object obj) {
        if ((i & 1) != 0) {
            map = ingestionRecord.metadata;
        }
        if ((i & 2) != 0) {
            list = ingestionRecord.events;
        }
        return ingestionRecord.copy(map, list);
    }

    public final Map<EventAttributeName, Object> component1() {
        return this.metadata;
    }

    public final List<IngestionEvent> component2() {
        return this.events;
    }

    public final IngestionRecord copy(Map<EventAttributeName, Object> metadata, List<IngestionEvent> events) {
        Intrinsics.checkParameterIsNotNull(metadata, "metadata");
        Intrinsics.checkParameterIsNotNull(events, "events");
        return new IngestionRecord(metadata, events);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof IngestionRecord)) {
            return false;
        }
        IngestionRecord ingestionRecord = (IngestionRecord) other;
        return Intrinsics.areEqual(this.metadata, ingestionRecord.metadata) && Intrinsics.areEqual(this.events, ingestionRecord.events);
    }

    public int hashCode() {
        Map<EventAttributeName, Object> map = this.metadata;
        int hashCode = (map != null ? map.hashCode() : 0) * 31;
        List<IngestionEvent> list = this.events;
        return hashCode + (list != null ? list.hashCode() : 0);
    }

    public String toString() {
        return "IngestionRecord(metadata=" + this.metadata + ", events=" + this.events + ")";
    }

    public IngestionRecord(Map<EventAttributeName, Object> metadata, List<IngestionEvent> events) {
        Intrinsics.checkParameterIsNotNull(metadata, "metadata");
        Intrinsics.checkParameterIsNotNull(events, "events");
        this.metadata = metadata;
        this.events = events;
    }

    public final List<IngestionEvent> getEvents() {
        return this.events;
    }

    public final Map<EventAttributeName, Object> getMetadata() {
        return this.metadata;
    }
}
