package cz.acrobits.softphone.history.mvxview;

import cz.acrobits.common.viewmvx.ViewMvx;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.softphone.app.EditModeFragment;
import java.util.List;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0006\bf\u0018\u00002\u00020\u0001:\u0001\u0010J\b\u0010\u0002\u001a\u00020\u0003H&J\u000e\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005H&J\b\u0010\u0007\u001a\u00020\bH&J\u0010\u0010\t\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u0010\u0010\f\u001a\u00020\b2\u0006\u0010\r\u001a\u00020\u0006H&J\u0010\u0010\u000e\u001a\u00020\b2\u0006\u0010\u000f\u001a\u00020\u000bH&¨\u0006\u0011"}, d2 = {"Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;", "Lcz/acrobits/common/viewmvx/ViewMvx;", "getHistoryAdapter", "Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;", "getSelectedEventPositions", "", "", "refreshData", "", "showLoadInProgress", "inProgress", "", "smoothScrollToPosition", "position", "updateFilterViewVisibility", "visible", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface BaseHistoryFragmentViewMvx extends ViewMvx {

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static void showLoadInProgress(BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx, boolean z) {
        }
    }

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH&J\u0010\u0010\t\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\bH&J\u0018\u0010\u000b\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\rH&J\b\u0010\u000e\u001a\u00020\u0003H&¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;", "", "onCheckedChanged", "", "checked", "", "onFilterChanged", "filter", "", "onInfoClicked", "position", "onInitiateCall", "das", "Lcz/acrobits/libsoftphone/data/DialActionSet;", "onReloadHistoryClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onCheckedChanged(boolean checked);

        void onFilterChanged(int filter);

        void onInfoClicked(int position);

        void onInitiateCall(int position, DialActionSet das);

        void onReloadHistoryClicked();
    }

    EditModeFragment.EditModeAdapter getHistoryAdapter();

    List<Integer> getSelectedEventPositions();

    void refreshData();

    void showLoadInProgress(boolean inProgress);

    void smoothScrollToPosition(int position);

    void updateFilterViewVisibility(boolean visible);
}
