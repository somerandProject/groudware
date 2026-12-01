package cz.acrobits.forms.activity.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.forms.activity.mvxview.LogPresenter;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\nJ\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\b\u001a\u00020\tH&¨\u0006\u000b"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;", "showLoadingProgress", "", "show", "", "showLogs", "log", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", "Listener", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface SipLogViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&¨\u0006\u0004"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;", "", "onCancel", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onCancel();
    }

    void showLoadingProgress(boolean show);

    void showLogs(LogPresenter.LogProvider.LogData log);
}
