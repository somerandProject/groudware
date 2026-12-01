package com.amazonaws.services.chime.sdk.meetings.ingestion;

import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\n\u0010\u0003\u001a\u0004\u0018\u00010\u0004H\u0016¨\u0006\u0005"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/ingestion/NoopEventReporterFactory;", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;", "()V", "createEventReporter", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class NoopEventReporterFactory implements EventReporterFactory {
    @Override
    public EventReporter createEventReporter() {
        return null;
    }
}
