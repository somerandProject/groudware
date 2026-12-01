package cz.acrobits.softphone.history.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.softphone.history.mvxview.BaseHistoryFragmentViewMvx;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\tJ\u0012\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\b\u0010\u0007\u001a\u00020\u0006H&J\b\u0010\b\u001a\u00020\u0006H&¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;", "getAdapterItem", "", "position", "", "getFirstVisibleItem", "getVisibleItemCount", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface HistoryFragmentViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&¨\u0006\u0004"}, d2 = {"Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;", "onLoadStreams", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener extends BaseHistoryFragmentViewMvx.Listener {
        void onLoadStreams();
    }

    Object getAdapterItem(int position);

    int getFirstVisibleItem();

    int getVisibleItemCount();
}
