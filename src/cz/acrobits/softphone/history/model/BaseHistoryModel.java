package cz.acrobits.softphone.history.model;

import java.util.List;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0000\bf\u0018\u00002\u00020\u0001J\u0016\u0010\u0002\u001a\u00020\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005H&J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\b\u001a\u00020\u0006H&J\b\u0010\t\u001a\u00020\u0003H&J\u0010\u0010\n\u001a\u00020\u00032\u0006\u0010\u000b\u001a\u00020\fH&¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/history/model/BaseHistoryModel;", "Lcz/acrobits/softphone/history/model/CallLogModel;", "deleteSelectedItems", "", "selectedPositions", "", "", "onFilterChanged", "filter", "reloadAllEvents", "updateQueryString", "s", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface BaseHistoryModel extends CallLogModel {
    void deleteSelectedItems(List<Integer> selectedPositions);

    void onFilterChanged(int filter);

    void reloadAllEvents();

    void updateQueryString(String s);
}
