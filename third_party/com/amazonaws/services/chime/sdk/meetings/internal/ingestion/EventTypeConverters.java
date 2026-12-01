package com.amazonaws.services.chime.sdk.meetings.internal.ingestion;

import com.google.firebase.messaging.Constants;
import com.google.gson.Gson;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nJ\u000e\u0010\u000b\u001a\u00020\n2\u0006\u0010\f\u001a\u00020\bR\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\r"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;", "", "()V", "gson", "Lcom/google/gson/Gson;", "getGson", "()Lcom/google/gson/Gson;", "fromMeetingEvent", "", "event", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;", "toMeetingEvent", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class EventTypeConverters {
    public static final EventTypeConverters INSTANCE = new EventTypeConverters();
    private static final Gson gson = new Gson();

    private EventTypeConverters() {
    }

    public final Gson getGson() {
        return gson;
    }

    public final SDKEvent toMeetingEvent(String data) {
        Intrinsics.checkParameterIsNotNull(data, "data");
        Object fromJson = gson.fromJson(data, (Class<Object>) SDKEvent.class);
        Intrinsics.checkExpressionValueIsNotNull(fromJson, "gson.fromJson(data, SDKEvent::class.java)");
        return (SDKEvent) fromJson;
    }

    public final String fromMeetingEvent(SDKEvent event) {
        Intrinsics.checkParameterIsNotNull(event, "event");
        String json = gson.toJson(event);
        Intrinsics.checkExpressionValueIsNotNull(json, "gson.toJson(event)");
        return json;
    }
}
