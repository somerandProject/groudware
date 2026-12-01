package cz.acrobits.forms.activity.mvxview;

import android.app.Activity;
import androidx.lifecycle.LifecycleCoroutineScope;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleOwnerKt;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.Log;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.gui.R;
import cz.acrobits.util.DeviceLogUtilKt;
import cz.acrobits.util.ShareLogOption;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.Job;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 !2\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0003!\"#B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u0013\u001a\u00020\u0014H\u0007J\f\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\f0\u0016J\u0012\u0010\u0017\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00120\u00110\u0016J\b\u0010\u0018\u001a\u00020\fH\u0002J\b\u0010\u0019\u001a\u00020\u0014H\u0007J\b\u0010\u001a\u001a\u00020\u0014H\u0007J\u001c\u0010\u001b\u001a\u00020\f2\u0006\u0010\u001c\u001a\u00020\u001d2\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020 0\u001fR\u0010\u0010\b\u001a\u0004\u0018\u00010\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\n\u001a\u0010\u0012\f\u0012\n \r*\u0004\u0018\u00010\f0\f0\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0010\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00120\u00110\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006$"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/LogPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$Listener;", "owner", "Landroidx/lifecycle/LifecycleOwner;", "provider", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;", "(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;)V", "loadingJob", "Lkotlinx/coroutines/Job;", "loadingProgress", "Landroidx/lifecycle/MutableLiveData;", "", "kotlin.jvm.PlatformType", "loadingScope", "Landroidx/lifecycle/LifecycleCoroutineScope;", "logsData", "", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", "cancelLoadLogs", "", "getLoadingProgress", "Landroidx/lifecycle/LiveData;", "getLogs", "isLoading", "loadLogs", "refreshLogs", "shareLogs", "activity", "Landroid/app/Activity;", "options", "", "Lcz/acrobits/util/ShareLogOption;", "Companion", "Listener", "LogProvider", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class LogPresenter extends BaseObservablePresenterMvx<Listener> {
    private static final Log LOG = new Log(LogPresenter.class);
    private Job loadingJob;
    private final MutableLiveData<Boolean> loadingProgress;
    private final LifecycleCoroutineScope loadingScope;
    private final MutableLiveData<List<LogProvider.LogData>> logsData;
    private final LogProvider provider;

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\bf\u0018\u00002\u00020\u0001¨\u0006\u0002"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/LogPresenter$Listener;", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LogPresenter(LifecycleOwner owner, LogProvider provider) {
        super(owner);
        Intrinsics.checkNotNullParameter(owner, "owner");
        Intrinsics.checkNotNullParameter(provider, "provider");
        this.provider = provider;
        this.loadingScope = LifecycleOwnerKt.getLifecycleScope(owner);
        this.logsData = new MutableLiveData<>(CollectionsKt.emptyList());
        this.loadingProgress = new MutableLiveData<>(false);
    }

    public final LiveData<List<LogProvider.LogData>> getLogs() {
        return this.logsData;
    }

    public final LiveData<Boolean> getLoadingProgress() {
        return this.loadingProgress;
    }

    public final void loadLogs() {
        Job launch$default;
        if (isLoading()) {
            return;
        }
        launch$default = BuildersKt__Builders_commonKt.launch$default(this.loadingScope, null, null, new LogPresenter$loadLogs$1(this, null), 3, null);
        this.loadingJob = launch$default;
    }

    public final void cancelLoadLogs() {
        if (isLoading()) {
            this.loadingProgress.setValue(false);
            Job job = this.loadingJob;
            if (job != null) {
                Job.DefaultImpls.cancel$default(job, (CancellationException) null, 1, (Object) null);
            }
        }
    }

    public final void refreshLogs() {
        if (isLoading()) {
            return;
        }
        this.provider.clearLogs();
        loadLogs();
    }

    public final boolean shareLogs(Activity activity, Collection<? extends ShareLogOption> options) {
        Intrinsics.checkNotNullParameter(activity, "activity");
        Intrinsics.checkNotNullParameter(options, "options");
        List<LogProvider.LogData> value = this.logsData.getValue();
        if (value == null || value.isEmpty()) {
            return false;
        }
        List<LogProvider.LogData> value2 = this.logsData.getValue();
        if (value2 == null) {
            throw new IllegalArgumentException("Required value was null.".toString());
        }
        Intrinsics.checkNotNullExpressionValue(value2, "requireNotNull(logsData.value)");
        List<LogProvider.LogData> list = value2;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
        Iterator<T> it = list.iterator();
        while (it.hasNext()) {
            arrayList.add(((LogProvider.LogData) it.next()).getData());
        }
        String[] strArr = (String[]) arrayList.toArray(new String[0]);
        return DeviceLogUtilKt.shareDeviceLog((String[]) Arrays.copyOf(strArr, strArr.length), activity, options);
    }

    private final boolean isLoading() {
        Job job = this.loadingJob;
        return job != null && job.isActive();
    }

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001:\u0001\bJ\b\u0010\u0002\u001a\u00020\u0003H&J\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005H¦@ø\u0001\u0000¢\u0006\u0002\u0010\u0007\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\t"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;", "", "clearLogs", "", "provideLogs", "", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "LogData", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface LogProvider {
        void clearLogs();

        Object provideLogs(Continuation<? super List<? extends LogData>> continuation);

        @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001:\u0002\u000b\fB\u0019\b\u0004\u0012\b\b\u0001\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n\u0082\u0001\u0002\r\u000e¨\u0006\u000f"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", "", "titleRes", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "(ILjava/lang/String;)V", "getData", "()Ljava/lang/String;", "getTitleRes", "()I", "Logcat", "Sip", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Logcat;", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Sip;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static abstract class LogData {
            private final String data;
            private final int titleRes;

            public LogData(int i, String str, DefaultConstructorMarker defaultConstructorMarker) {
                this(i, str);
            }

            private LogData(int i, String str) {
                this.titleRes = i;
                this.data = str;
            }

            public final String getData() {
                return this.data;
            }

            public final int getTitleRes() {
                return this.titleRes;
            }

            @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004¨\u0006\u0005"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Sip;", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "(Ljava/lang/String;)V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
            public static final class Sip extends LogData {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                public Sip(String data) {
                    super(R.string.sip_log_tab_sip, data, null);
                    Intrinsics.checkNotNullParameter(data, "data");
                }
            }

            @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004¨\u0006\u0005"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Logcat;", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "(Ljava/lang/String;)V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
            public static final class Logcat extends LogData {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                public Logcat(String data) {
                    super(R.string.sip_log_tab_android, data, null);
                    Intrinsics.checkNotNullParameter(data, "data");
                }
            }
        }
    }
}
