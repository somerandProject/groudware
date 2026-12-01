package com.amazonaws.services.chime.sdk.meetings.internal.ingestion.database;

import android.content.ContentValues;
import com.google.android.gms.actions.SearchIntents;
import cz.acrobits.forms.widget.InputWidget;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH&J&\u0010\t\u001a\u00020\n2\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u00052\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00050\rH&J\u0010\u0010\u000e\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u001e\u0010\u000f\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00110\rH&J5\u0010\u0012\u001a\u0016\u0012\u0012\u0012\u0010\u0012\u0004\u0012\u00020\u0005\u0012\u0006\u0012\u0004\u0018\u00010\u00010\u00130\r2\u0006\u0010\u0004\u001a\u00020\u00052\n\b\u0002\u0010\u0014\u001a\u0004\u0018\u00010\nH&¢\u0006\u0002\u0010\u0015¨\u0006\u0016"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;", "", InputWidget.CLEAR, "", "tableName", "", "createTable", "table", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;", "delete", "", "keyName", "ids", "", "dropTable", "insert", "contentValues", "Landroid/content/ContentValues;", SearchIntents.EXTRA_QUERY, "", "size", "(Ljava/lang/String;Ljava/lang/Integer;)Ljava/util/List;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface DatabaseManager {
    boolean clear(String tableName);

    boolean createTable(DatabaseTable table);

    int delete(String tableName, String keyName, List<String> ids);

    boolean dropTable(String tableName);

    boolean insert(String tableName, List<ContentValues> contentValues);

    List<Map<String, Object>> query(String tableName, Integer size);

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public static final class DefaultImpls {
        public static List query$default(DatabaseManager databaseManager, String str, Integer num, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: query");
            }
            if ((i & 2) != 0) {
                num = 1000;
            }
            return databaseManager.query(str, num);
        }
    }
}
