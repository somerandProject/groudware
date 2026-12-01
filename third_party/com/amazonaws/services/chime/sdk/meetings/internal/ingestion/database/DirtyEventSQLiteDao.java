package com.amazonaws.services.chime.sdk.meetings.internal.ingestion.database;

import android.content.ContentValues;
import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.DirtyEventDao;
import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.DirtyMeetingEventItem;
import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.EventTypeConverters;
import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.SDKEvent;
import com.amazonaws.services.chime.sdk.meetings.internal.video.TURNCredentials;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.google.firebase.messaging.Constants;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.TuplesKt;
import kotlin.TypeCastException;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010$\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\b\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u00012\u00020\u0002B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0016\u0010\u001b\u001a\u00020\u001c2\f\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\t0\u001eH\u0016J\u0016\u0010\u001f\u001a\u00020 2\f\u0010!\u001a\b\u0012\u0004\u0012\u00020\"0\u001eH\u0016J\u0016\u0010#\u001a\b\u0012\u0004\u0012\u00020\"0\u001e2\u0006\u0010$\u001a\u00020\u001cH\u0016R\u000e\u0010\b\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R \u0010\n\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t0\u000b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\f\u0010\rR\u000e\u0010\u000e\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t0\u00138VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R\u0014\u0010\u0016\u001a\u00020\tX\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018R\u000e\u0010\u0019\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000¨\u0006%"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;", "databaseManager", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V", "TAG", "", "columns", "", "getColumns", "()Ljava/util/Map;", "dataColumnName", "dataColumnType", "idColumnName", "idColumnType", "primaryKey", "Lkotlin/Pair;", "getPrimaryKey", "()Lkotlin/Pair;", "tableName", "getTableName", "()Ljava/lang/String;", "ttlColumnName", "ttlColumnType", "deleteDirtyEventsByIds", "", "ids", "", "insertDirtyMeetingEventItems", "", "dirtyEvents", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;", "listDirtyMeetingEventItems", "size", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DirtyEventSQLiteDao implements DirtyEventDao, DatabaseTable {
    private final String TAG;
    private final String dataColumnName;
    private final String dataColumnType;
    private final DatabaseManager databaseManager;
    private final String idColumnName;
    private final String idColumnType;
    private final Logger logger;
    private final String tableName;
    private final String ttlColumnName;
    private final String ttlColumnType;

    public DirtyEventSQLiteDao(DatabaseManager databaseManager, Logger logger) {
        Intrinsics.checkParameterIsNotNull(databaseManager, "databaseManager");
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        this.databaseManager = databaseManager;
        this.logger = logger;
        this.tableName = "DirtyEvents";
        this.TAG = "DirtyEventSQLiteDao";
        this.idColumnName = "id";
        this.dataColumnName = Constants.ScionAnalytics.MessageType.DATA_MESSAGE;
        this.ttlColumnName = TURNCredentials.TURN_CREDENTIALS_RESULT_TTL;
        this.idColumnType = "TEXT";
        this.dataColumnType = "TEXT NOT NULL";
        this.ttlColumnType = "INTEGER NOT NULL";
        databaseManager.createTable(this);
    }

    @Override
    public String getTableName() {
        return this.tableName;
    }

    @Override
    public Map<String, String> getColumns() {
        return MapsKt.mapOf(TuplesKt.to(this.dataColumnName, this.dataColumnType), TuplesKt.to(this.ttlColumnName, this.ttlColumnType));
    }

    @Override
    public Pair<String, String> getPrimaryKey() {
        return TuplesKt.to(this.idColumnName, this.idColumnType);
    }

    @Override
    public List<DirtyMeetingEventItem> listDirtyMeetingEventItems(int size) {
        List<Map<String, Object>> query = this.databaseManager.query(getTableName(), Integer.valueOf(size));
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(query, 10));
        Iterator<T> it = query.iterator();
        while (it.hasNext()) {
            Map map = (Map) it.next();
            Object obj = map.get(this.idColumnName);
            if (obj == null) {
                throw new TypeCastException("null cannot be cast to non-null type kotlin.String");
            }
            String str = (String) obj;
            EventTypeConverters eventTypeConverters = EventTypeConverters.INSTANCE;
            Object obj2 = map.get(this.dataColumnName);
            if (obj2 == null) {
                throw new TypeCastException("null cannot be cast to non-null type kotlin.String");
            }
            SDKEvent meetingEvent = eventTypeConverters.toMeetingEvent((String) obj2);
            Object obj3 = map.get(this.ttlColumnName);
            if (obj3 == null) {
                throw new TypeCastException("null cannot be cast to non-null type kotlin.Long");
            }
            arrayList.add(new DirtyMeetingEventItem(str, meetingEvent, ((Long) obj3).longValue()));
        }
        return arrayList;
    }

    @Override
    public int deleteDirtyEventsByIds(List<String> ids) {
        Intrinsics.checkParameterIsNotNull(ids, "ids");
        return this.databaseManager.delete(getTableName(), this.idColumnName, ids);
    }

    @Override
    public boolean insertDirtyMeetingEventItems(List<DirtyMeetingEventItem> dirtyEvents) {
        Intrinsics.checkParameterIsNotNull(dirtyEvents, "dirtyEvents");
        DatabaseManager databaseManager = this.databaseManager;
        String tableName = getTableName();
        List<DirtyMeetingEventItem> list = dirtyEvents;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
        for (DirtyMeetingEventItem dirtyMeetingEventItem : list) {
            ContentValues contentValues = new ContentValues();
            contentValues.put(this.idColumnName, dirtyMeetingEventItem.getId());
            contentValues.put(this.dataColumnName, EventTypeConverters.INSTANCE.fromMeetingEvent(dirtyMeetingEventItem.getData()));
            contentValues.put(this.ttlColumnName, Long.valueOf(dirtyMeetingEventItem.getTtl()));
            arrayList.add(contentValues);
        }
        return databaseManager.insert(tableName, arrayList);
    }
}
