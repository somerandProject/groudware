package com.amazonaws.services.chime.sdk.meetings.internal.ingestion;

import com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName;
import com.amazonaws.services.chime.sdk.meetings.ingestion.EventClientType;
import com.amazonaws.services.chime.sdk.meetings.ingestion.IngestionConfiguration;
import com.amazonaws.services.chime.sdk.meetings.ingestion.IngestionEvent;
import com.amazonaws.services.chime.sdk.meetings.ingestion.IngestionRecord;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.EventAttributesUtils;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.TuplesKt;
import kotlin.TypeCastException;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.collections.SetsKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\b\u0003\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001c\u0010\r\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00100\f2\u0006\u0010\u0011\u001a\u00020\u0012J\u001c\u0010\u0013\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00140\f2\u0006\u0010\u0011\u001a\u00020\u0012J0\u0010\u0015\u001a\u0012\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\u00010\u0016j\u0002`\u00172\u0016\u0010\u0018\u001a\u0012\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\u00010\u0016j\u0002`\u0019H\u0002J \u0010\u0015\u001a\u0012\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\u00010\u0016j\u0002`\u00172\u0006\u0010\u001a\u001a\u00020\u0010H\u0002J \u0010\u0015\u001a\u0012\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\u00010\u0016j\u0002`\u00172\u0006\u0010\u001b\u001a\u00020\u0014H\u0002J \u0010\u001c\u001a\u0012\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00010\u001dj\u0002`\u001e2\u0006\u0010\u001f\u001a\u00020\u0010H\u0002J \u0010\u001c\u001a\u0012\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00010\u001dj\u0002`\u001e2\u0006\u0010 \u001a\u00020\u0014H\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u0014\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\n0\fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;", "", "()V", "ID_KEY", "", "NAME_KEY", "TIMESTAMP_KEY", "TTL_KEY", "attributesToFilter", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "eventMetadataAttributeNames", "", "fromDirtyMeetingEventItems", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;", "items", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;", "ingestionConfiguration", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;", "fromMeetingEventItems", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;", "toIngestionMetadata", "", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionMetadata;", "eventAttributes", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "dirtyEventItem", "eventItem", "toIngestionPayload", "", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionPayload;", "dirtyEvent", "event", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class IngestionEventConverter {
    private static final String ID_KEY = "id";
    private static final String NAME_KEY = "name";
    private static final String TIMESTAMP_KEY = "ts";
    private static final String TTL_KEY = "ttl";
    public static final IngestionEventConverter INSTANCE = new IngestionEventConverter();
    private static final Set<EventAttributeName> attributesToFilter = SetsKt.setOf((Object[]) new EventAttributeName[]{EventAttributeName.meetingId, EventAttributeName.attendeeId});
    private static final List<EventAttributeName> eventMetadataAttributeNames = CollectionsKt.listOf((Object[]) new EventAttributeName[]{EventAttributeName.meetingId, EventAttributeName.attendeeId});

    private IngestionEventConverter() {
    }

    public final IngestionRecord fromDirtyMeetingEventItems(List<DirtyMeetingEventItem> items, IngestionConfiguration ingestionConfiguration) {
        Intrinsics.checkParameterIsNotNull(items, "items");
        Intrinsics.checkParameterIsNotNull(ingestionConfiguration, "ingestionConfiguration");
        if (items.isEmpty()) {
            return new IngestionRecord(new LinkedHashMap(), CollectionsKt.emptyList());
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (Object obj : items) {
            Object obj2 = ((DirtyMeetingEventItem) obj).getData().getEventAttributes().get(EventAttributeName.meetingId);
            if (!(obj2 instanceof String)) {
                obj2 = null;
            }
            String str = (String) obj2;
            if (str == null) {
                str = "";
            }
            Object obj3 = linkedHashMap.get(str);
            if (obj3 == null) {
                obj3 = new ArrayList();
                linkedHashMap.put(str, obj3);
            }
            ((List) obj3).add(obj);
        }
        ArrayList arrayList = new ArrayList(linkedHashMap.size());
        for (Map.Entry entry : linkedHashMap.entrySet()) {
            EventClientType eventClientType = EventClientType.Meet;
            Map<EventAttributeName, Object> ingestionMetadata = INSTANCE.toIngestionMetadata((DirtyMeetingEventItem) CollectionsKt.first((List) entry.getValue()));
            Iterable iterable = (Iterable) entry.getValue();
            ArrayList arrayList2 = new ArrayList(CollectionsKt.collectionSizeOrDefault(iterable, 10));
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                arrayList2.add(INSTANCE.toIngestionPayload((DirtyMeetingEventItem) it.next()));
            }
            arrayList.add(new IngestionEvent(eventClientType, ingestionMetadata, arrayList2, 0, 8, null));
        }
        return new IngestionRecord(EventAttributesUtils.INSTANCE.getCommonAttributes(ingestionConfiguration), arrayList);
    }

    public final IngestionRecord fromMeetingEventItems(List<MeetingEventItem> items, IngestionConfiguration ingestionConfiguration) {
        Intrinsics.checkParameterIsNotNull(items, "items");
        Intrinsics.checkParameterIsNotNull(ingestionConfiguration, "ingestionConfiguration");
        if (items.isEmpty()) {
            return new IngestionRecord(new LinkedHashMap(), CollectionsKt.emptyList());
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (Object obj : items) {
            Object obj2 = ((MeetingEventItem) obj).getData().getEventAttributes().get(EventAttributeName.meetingId);
            if (!(obj2 instanceof String)) {
                obj2 = null;
            }
            String str = (String) obj2;
            if (str == null) {
                str = "";
            }
            Object obj3 = linkedHashMap.get(str);
            if (obj3 == null) {
                obj3 = new ArrayList();
                linkedHashMap.put(str, obj3);
            }
            ((List) obj3).add(obj);
        }
        ArrayList arrayList = new ArrayList(linkedHashMap.size());
        for (Map.Entry entry : linkedHashMap.entrySet()) {
            EventClientType eventClientType = EventClientType.Meet;
            Map<EventAttributeName, Object> ingestionMetadata = INSTANCE.toIngestionMetadata((MeetingEventItem) CollectionsKt.first((List) entry.getValue()));
            Iterable iterable = (Iterable) entry.getValue();
            ArrayList arrayList2 = new ArrayList(CollectionsKt.collectionSizeOrDefault(iterable, 10));
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                arrayList2.add(INSTANCE.toIngestionPayload((MeetingEventItem) it.next()));
            }
            arrayList.add(new IngestionEvent(eventClientType, ingestionMetadata, arrayList2, 0, 8, null));
        }
        return new IngestionRecord(EventAttributesUtils.INSTANCE.getCommonAttributes(ingestionConfiguration), arrayList);
    }

    private final Map<EventAttributeName, Object> toIngestionMetadata(MeetingEventItem eventItem) {
        return toIngestionMetadata(eventItem.getData().getEventAttributes());
    }

    private final Map<EventAttributeName, Object> toIngestionMetadata(DirtyMeetingEventItem dirtyEventItem) {
        return toIngestionMetadata(dirtyEventItem.getData().getEventAttributes());
    }

    private final Map<EventAttributeName, Object> toIngestionMetadata(Map<EventAttributeName, Object> eventAttributes) {
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (EventAttributeName eventAttributeName : eventMetadataAttributeNames) {
            Object obj = eventAttributes.get(eventAttributeName);
            if (obj != null) {
                linkedHashMap.put(eventAttributeName, obj);
            }
        }
        return linkedHashMap;
    }

    private final Map<String, Object> toIngestionPayload(MeetingEventItem event) {
        Pair[] pairArr = new Pair[3];
        pairArr[0] = TuplesKt.to("name", event.getData().getName());
        Object obj = event.getData().getEventAttributes().get(EventAttributeName.timestampMs);
        if (obj == null) {
            throw new TypeCastException("null cannot be cast to non-null type kotlin.Double");
        }
        pairArr[1] = TuplesKt.to(TIMESTAMP_KEY, Long.valueOf((long) ((Double) obj).doubleValue()));
        pairArr[2] = TuplesKt.to("id", event.getId());
        Map<String, Object> mutableMapOf = MapsKt.mutableMapOf(pairArr);
        Map<EventAttributeName, Object> eventAttributes = event.getData().getEventAttributes();
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (Map.Entry<EventAttributeName, Object> entry : eventAttributes.entrySet()) {
            if (!attributesToFilter.contains(entry.getKey())) {
                linkedHashMap.put(entry.getKey(), entry.getValue());
            }
        }
        for (Map.Entry entry2 : linkedHashMap.entrySet()) {
            mutableMapOf.put(((EventAttributeName) entry2.getKey()).name(), entry2.getValue());
        }
        return mutableMapOf;
    }

    private final Map<String, Object> toIngestionPayload(DirtyMeetingEventItem dirtyEvent) {
        Pair[] pairArr = new Pair[4];
        pairArr[0] = TuplesKt.to("name", dirtyEvent.getData().getName());
        pairArr[1] = TuplesKt.to("ttl", Long.valueOf(dirtyEvent.getTtl()));
        Object obj = dirtyEvent.getData().getEventAttributes().get(EventAttributeName.timestampMs);
        if (obj == null) {
            throw new TypeCastException("null cannot be cast to non-null type kotlin.Double");
        }
        pairArr[2] = TuplesKt.to(TIMESTAMP_KEY, Long.valueOf((long) ((Double) obj).doubleValue()));
        pairArr[3] = TuplesKt.to("id", dirtyEvent.getId());
        Map<String, Object> mutableMapOf = MapsKt.mutableMapOf(pairArr);
        Map<EventAttributeName, Object> eventAttributes = dirtyEvent.getData().getEventAttributes();
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (Map.Entry<EventAttributeName, Object> entry : eventAttributes.entrySet()) {
            if (!attributesToFilter.contains(entry.getKey())) {
                linkedHashMap.put(entry.getKey(), entry.getValue());
            }
        }
        for (Map.Entry entry2 : linkedHashMap.entrySet()) {
            mutableMapOf.put(((EventAttributeName) entry2.getKey()).name(), entry2.getValue());
        }
        return mutableMapOf;
    }
}
