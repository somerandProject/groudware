package com.amazonaws.services.chime.sdk.meetings.internal.ingestion.database;

import java.util.Map;
import kotlin.Metadata;
import kotlin.Pair;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\bf\u0018\u00002\u00020\u0001R\u001e\u0010\u0002\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006R\u001e\u0010\u0007\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\bX¦\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0012\u0010\u000b\u001a\u00020\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\f\u0010\r¨\u0006\u000e"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;", "", "columns", "", "", "getColumns", "()Ljava/util/Map;", "primaryKey", "Lkotlin/Pair;", "getPrimaryKey", "()Lkotlin/Pair;", "tableName", "getTableName", "()Ljava/lang/String;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface DatabaseTable {
    Map<String, String> getColumns();

    Pair<String, String> getPrimaryKey();

    String getTableName();
}
