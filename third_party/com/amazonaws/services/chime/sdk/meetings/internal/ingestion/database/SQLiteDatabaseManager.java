package com.amazonaws.services.chime.sdk.meetings.internal.ingestion.database;

import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.google.android.gms.actions.SearchIntents;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.collections.ArraysKt;
import kotlin.collections.CollectionsKt;
import kotlin.io.CloseableKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010$\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u00012\u00020\u0002B\u001f\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\bH\u0016J\u0010\u0010\u0010\u001a\u00020\u000e2\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J&\u0010\u0013\u001a\u00020\f2\u0006\u0010\u000f\u001a\u00020\b2\u0006\u0010\u0014\u001a\u00020\b2\f\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\b0\u0016H\u0016J/\u0010\u0013\u001a\u00020\f2\u0006\u0010\u000f\u001a\u00020\b2\b\u0010\u0017\u001a\u0004\u0018\u00010\b2\u000e\u0010\u0018\u001a\n\u0012\u0004\u0012\u00020\b\u0018\u00010\u0019H\u0002¢\u0006\u0002\u0010\u001aJ\u0010\u0010\u001b\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\bH\u0016J\u001e\u0010\u001c\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\b2\f\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\u001e0\u0016H\u0016J\u0012\u0010\u001f\u001a\u00020 2\b\u0010!\u001a\u0004\u0018\u00010\"H\u0016J\"\u0010#\u001a\u00020 2\b\u0010$\u001a\u0004\u0018\u00010\"2\u0006\u0010%\u001a\u00020\f2\u0006\u0010&\u001a\u00020\fH\u0016J3\u0010'\u001a\u0016\u0012\u0012\u0012\u0010\u0012\u0004\u0012\u00020\b\u0012\u0006\u0012\u0004\u0018\u00010)0(0\u00162\u0006\u0010\u000f\u001a\u00020\b2\b\u0010*\u001a\u0004\u0018\u00010\fH\u0016¢\u0006\u0002\u0010+J\u001e\u0010,\u001a\u0010\u0012\u0004\u0012\u00020\b\u0012\u0006\u0012\u0004\u0018\u00010)0(2\u0006\u0010-\u001a\u00020.H\u0002J\u001a\u0010/\u001a\u0004\u0018\u00010)2\u0006\u0010-\u001a\u00020.2\u0006\u00100\u001a\u00020\fH\u0002R\u000e\u0010\n\u001a\u00020\bX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u00061"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/SQLiteDatabaseManager;", "Landroid/database/sqlite/SQLiteOpenHelper;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;", "context", "Landroid/content/Context;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "databaseName", "", "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/lang/String;)V", "TAG", "invalidDeleteCount", "", InputWidget.CLEAR, "", "tableName", "createTable", "table", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;", "delete", "keyName", "ids", "", "whereClause", "whereArgs", "", "(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;)I", "dropTable", "insert", "contentValues", "Landroid/content/ContentValues;", "onCreate", "", "database", "Landroid/database/sqlite/SQLiteDatabase;", "onUpgrade", "db", "oldVersion", "newVersion", SearchIntents.EXTRA_QUERY, "", "", "size", "(Ljava/lang/String;Ljava/lang/Integer;)Ljava/util/List;", "retrieveColumn", "cursor", "Landroid/database/Cursor;", "retrieveValue", "columnIndex", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class SQLiteDatabaseManager extends SQLiteOpenHelper implements DatabaseManager {
    private final String TAG;
    private final int invalidDeleteCount;
    private final Logger logger;

    @Override
    public void onCreate(SQLiteDatabase database) {
    }

    @Override
    public void onUpgrade(SQLiteDatabase db, int oldVersion, int newVersion) {
    }

    public SQLiteDatabaseManager(Context context, Logger logger, String str, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, logger, (i & 4) != 0 ? SQLiteDatabaseManagerKt.DATABASE_NAME : str);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SQLiteDatabaseManager(Context context, Logger logger, String databaseName) {
        super(context, databaseName, (SQLiteDatabase.CursorFactory) null, 1);
        Intrinsics.checkParameterIsNotNull(context, "context");
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        Intrinsics.checkParameterIsNotNull(databaseName, "databaseName");
        this.logger = logger;
        this.TAG = "SQLiteDatabaseManager";
        this.invalidDeleteCount = -1;
    }

    @Override
    public boolean createTable(DatabaseTable table) {
        Intrinsics.checkParameterIsNotNull(table, "table");
        StringBuilder sb = new StringBuilder();
        sb.append("CREATE TABLE IF NOT EXISTS " + table.getTableName() + ChimeUtilsKt.SPACE_CHAR);
        List listOf = CollectionsKt.listOf(table.getPrimaryKey().getFirst() + ChimeUtilsKt.SPACE_CHAR + table.getPrimaryKey().getSecond() + " PRIMARY KEY");
        Set<Map.Entry<String, String>> entrySet = table.getColumns().entrySet();
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(entrySet, 10));
        Iterator<T> it = entrySet.iterator();
        while (it.hasNext()) {
            Map.Entry entry = (Map.Entry) it.next();
            arrayList.add(((String) entry.getKey()) + ChimeUtilsKt.SPACE_CHAR + ((String) entry.getValue()));
        }
        sb.append('(' + CollectionsKt.joinToString$default(CollectionsKt.plus((Collection) listOf, (Iterable) CollectionsKt.toList(arrayList)), ",", null, null, 0, null, null, 62, null) + ')');
        try {
            getWritableDatabase().execSQL(sb.toString());
            return true;
        } catch (Exception e) {
            this.logger.error(this.TAG, "Unable to create table " + ((Object) sb) + ": " + e.getLocalizedMessage());
            return false;
        }
    }

    @Override
    public List<Map<String, Object>> query(String tableName, Integer size) {
        Intrinsics.checkParameterIsNotNull(tableName, "tableName");
        ArrayList arrayList = new ArrayList();
        try {
            Cursor query = getWritableDatabase().query(tableName, null, null, null, null, null, null, size != null ? String.valueOf(size.intValue()) : null);
            try {
                Cursor it = query;
                while (it.moveToNext()) {
                    try {
                        Intrinsics.checkExpressionValueIsNotNull(it, "it");
                        arrayList.add(retrieveColumn(it));
                    } catch (Exception e) {
                        this.logger.error(this.TAG, "Unable to query an item from " + tableName + ": " + e.getLocalizedMessage());
                    }
                }
                Unit unit = Unit.INSTANCE;
                CloseableKt.closeFinally(query, null);
            } finally {
            }
        } catch (Exception e2) {
            this.logger.error(this.TAG, "Unable to obtain data from " + tableName + ": " + e2.getMessage());
        }
        return arrayList;
    }

    @Override
    public boolean dropTable(String tableName) {
        Intrinsics.checkParameterIsNotNull(tableName, "tableName");
        try {
            getWritableDatabase().execSQL("DROP TABLE IF EXISTS " + tableName + ';');
            return true;
        } catch (Exception e) {
            this.logger.error(this.TAG, "Unable to drop table " + tableName + ": " + e.getLocalizedMessage());
            return false;
        }
    }

    @Override
    public boolean insert(String tableName, List<ContentValues> contentValues) {
        Intrinsics.checkParameterIsNotNull(tableName, "tableName");
        Intrinsics.checkParameterIsNotNull(contentValues, "contentValues");
        if (contentValues.isEmpty()) {
            return true;
        }
        getWritableDatabase().beginTransaction();
        try {
            Iterator<ContentValues> it = contentValues.iterator();
            while (it.hasNext()) {
                getWritableDatabase().insertOrThrow(tableName, null, it.next());
            }
            getWritableDatabase().setTransactionSuccessful();
            return true;
        } catch (Exception e) {
            this.logger.error(this.TAG, "Unable to insert items into " + tableName + ": " + e.getLocalizedMessage());
            return false;
        } finally {
            getWritableDatabase().endTransaction();
        }
    }

    @Override
    public int delete(String tableName, String keyName, List<String> ids) {
        Intrinsics.checkParameterIsNotNull(tableName, "tableName");
        Intrinsics.checkParameterIsNotNull(keyName, "keyName");
        Intrinsics.checkParameterIsNotNull(ids, "ids");
        if (ids.isEmpty()) {
            return 0;
        }
        Object[] array = ids.toArray(new String[0]);
        if (array != null) {
            return delete(tableName, keyName + " in (" + CollectionsKt.joinToString$default(ids, ",", null, null, 0, null, new Function1<String, String>() {
                @Override
                public final String invoke(String it) {
                    Intrinsics.checkParameterIsNotNull(it, "it");
                    return "?";
                }
            }, 30, null) + ')', (String[]) array);
        }
        throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
    }

    @Override
    public boolean clear(String tableName) {
        Intrinsics.checkParameterIsNotNull(tableName, "tableName");
        return delete(tableName, (String) null, (String[]) null) != this.invalidDeleteCount;
    }

    private final Map<String, Object> retrieveColumn(Cursor cursor) {
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        int columnCount = cursor.getColumnCount();
        for (int i = 0; i < columnCount; i++) {
            if (!cursor.isNull(i)) {
                String columnName = cursor.getColumnName(i);
                Intrinsics.checkExpressionValueIsNotNull(columnName, "cursor.getColumnName(columnIndex)");
                linkedHashMap.put(columnName, retrieveValue(cursor, i));
            }
        }
        return linkedHashMap;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final Object retrieveValue(Cursor cursor, int columnIndex) {
        int type = cursor.getType(columnIndex);
        if (type == 0) {
            return null;
        }
        if (type == 1) {
            return Long.valueOf(cursor.getLong(columnIndex));
        }
        if (type == 2) {
            return Double.valueOf(cursor.getDouble(columnIndex));
        }
        if (type == 3) {
            return cursor.getString(columnIndex);
        }
        if (type != 4) {
            return null;
        }
        return (Serializable) cursor.getBlob(columnIndex);
    }

    private final int delete(String tableName, String whereClause, String[] whereArgs) {
        try {
            return getWritableDatabase().delete(tableName, whereClause, whereArgs);
        } catch (Exception e) {
            Logger logger = this.logger;
            String str = this.TAG;
            StringBuilder sb = new StringBuilder();
            sb.append("Unable to delete from ");
            sb.append(tableName);
            sb.append(", whereClause: ");
            sb.append(whereClause);
            sb.append(", whereArgs: ");
            sb.append(whereArgs != null ? ArraysKt.joinToString$default(whereArgs, ",", (CharSequence) null, (CharSequence) null, 0, (CharSequence) null, (Function1) null, 62, (Object) null) : null);
            sb.append(": ");
            sb.append(e.getLocalizedMessage());
            logger.error(str, sb.toString());
            return this.invalidDeleteCount;
        }
    }
}
