package cz.acrobits.forms;

import cz.acrobits.forms.activity.mvxview.LogPresenter;
import cz.acrobits.util.DeviceLogUtilKt;
import java.util.List;
import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H\u0016J\u0017\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\b\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\t"}, d2 = {"Lcz/acrobits/forms/SipLogProvider;", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;", "()V", "clearLogs", "", "provideLogs", "", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class SipLogProvider implements LogPresenter.LogProvider {
    @Override
    public Object provideLogs(Continuation<? super List<? extends LogPresenter.LogProvider.LogData>> continuation) {
        return BuildersKt.withContext(Dispatchers.getDefault(), new SipLogProvider$provideLogs$2(null), continuation);
    }

    @Override
    public void clearLogs() {
        DeviceLogUtilKt.clearDeviceLog();
    }
}
