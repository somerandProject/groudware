package com.amazonaws.services.chime.sdk.meetings.internal.ingestion;

import java.util.List;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0016\u0010\u0002\u001a\u00020\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005H&J\u0016\u0010\u0007\u001a\u00020\b2\f\u0010\t\u001a\b\u0012\u0004\u0012\u00020\n0\u0005H&J\u0016\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\n0\u00052\u0006\u0010\f\u001a\u00020\u0003H&¨\u0006\r"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;", "", "deleteDirtyEventsByIds", "", "ids", "", "", "insertDirtyMeetingEventItems", "", "dirtyEvents", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;", "listDirtyMeetingEventItems", "size", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface DirtyEventDao {
    int deleteDirtyEventsByIds(List<String> ids);

    boolean insertDirtyMeetingEventItems(List<DirtyMeetingEventItem> dirtyEvents);

    List<DirtyMeetingEventItem> listDirtyMeetingEventItems(int size);
}
