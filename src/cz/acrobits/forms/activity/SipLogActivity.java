package cz.acrobits.forms.activity;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuItem;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.forms.SipLogProvider;
import cz.acrobits.forms.activity.mvxview.LogPresenter;
import cz.acrobits.forms.activity.mvxview.SipLogViewMvx;
import cz.acrobits.forms.activity.mvxview.SipLogViewMvxImpl;
import cz.acrobits.gui.R;
import cz.acrobits.softphone.quickdial.QuickDial;
import cz.acrobits.util.ReportLog;
import cz.acrobits.util.SaveLog;
import cz.acrobits.util.ShareLogOption;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.ViewUtil;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003J\b\u0010\b\u001a\u00020\tH\u0016J\u0012\u0010\n\u001a\u00020\t2\b\u0010\u000b\u001a\u0004\u0018\u00010\fH\u0014J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0017J\u001d\u0010\u0011\u001a\u0004\u0018\u00010\t2\f\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00140\u0013H\u0002¢\u0006\u0002\u0010\u0015J\u0010\u0010\u0016\u001a\u00020\u000e2\u0006\u0010\u0017\u001a\u00020\u0018H\u0017R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0019"}, d2 = {"Lcz/acrobits/forms/activity/SipLogActivity;", "Lcz/acrobits/forms/activity/Activity;", "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;", "()V", "presenter", "Lcz/acrobits/forms/activity/mvxview/LogPresenter;", "viewMvx", "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;", "onCancel", "", "onCreate", "savedState", "Landroid/os/Bundle;", "onCreateOptionsMenu", "", "menu", "Landroid/view/Menu;", "onDisplayLogs", "logs", "", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", "(Ljava/util/List;)Lkotlin/Unit;", "onOptionsItemSelected", QuickDial.ITEM, "Landroid/view/MenuItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class SipLogActivity extends Activity implements SipLogViewMvx.Listener {
    private LogPresenter presenter;
    private SipLogViewMvx viewMvx;

    @Override
    protected void onCreate(Bundle savedState) {
        super.onCreate(savedState);
        LayoutInflater layoutInflater = getLayoutInflater();
        Intrinsics.checkNotNullExpressionValue(layoutInflater, "layoutInflater");
        SipLogViewMvxImpl sipLogViewMvxImpl = new SipLogViewMvxImpl(layoutInflater);
        this.viewMvx = sipLogViewMvxImpl;
        sipLogViewMvxImpl.registerListener(this);
        SipLogViewMvx sipLogViewMvx = this.viewMvx;
        SipLogViewMvx sipLogViewMvx2 = null;
        if (sipLogViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            sipLogViewMvx = null;
        }
        setContentView(sipLogViewMvx.getRootView());
        SipLogActivity sipLogActivity = this;
        LogPresenter logPresenter = new LogPresenter(sipLogActivity, new SipLogProvider());
        this.presenter = logPresenter;
        LiveData<List<LogPresenter.LogProvider.LogData>> logs = logPresenter.getLogs();
        final SipLogActivity$onCreate$1$1 sipLogActivity$onCreate$1$1 = new SipLogActivity$onCreate$1$1(this);
        logs.observe(sipLogActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                SipLogActivity.onCreate$lambda$2$lambda$0(Function1.this, obj);
            }
        });
        LiveData<Boolean> loadingProgress = logPresenter.getLoadingProgress();
        SipLogViewMvx sipLogViewMvx3 = this.viewMvx;
        if (sipLogViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
        } else {
            sipLogViewMvx2 = sipLogViewMvx3;
        }
        final SipLogActivity$onCreate$1$2 sipLogActivity$onCreate$1$2 = new SipLogActivity$onCreate$1$2(sipLogViewMvx2);
        loadingProgress.observe(sipLogActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                SipLogActivity.onCreate$lambda$2$lambda$1(Function1.this, obj);
            }
        });
        logPresenter.loadLogs();
    }

    public static final void onCreate$lambda$2$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreate$lambda$2$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public boolean onCreateOptionsMenu(Menu menu) {
        Intrinsics.checkNotNullParameter(menu, "menu");
        getMenuInflater().inflate(R.menu.log_menu, menu);
        ViewUtil.API.applyFontToMenu(menu, false);
        return true;
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem item) {
        Intrinsics.checkNotNullParameter(item, "item");
        int itemId = item.getItemId();
        if (itemId == 16908332) {
            onCancel();
            return true;
        }
        LogPresenter logPresenter = null;
        if (itemId == R.id.action_clear) {
            LogPresenter logPresenter2 = this.presenter;
            if (logPresenter2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
            } else {
                logPresenter = logPresenter2;
            }
            logPresenter.refreshLogs();
            return true;
        }
        if (itemId == R.id.action_share) {
            LogPresenter logPresenter3 = this.presenter;
            if (logPresenter3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
                logPresenter3 = null;
            }
            SipLogActivity sipLogActivity = this;
            if (logPresenter3.shareLogs(sipLogActivity, CollectionsKt.listOf((Object[]) new ShareLogOption[]{new SaveLog(sipLogActivity), new ReportLog(sipLogActivity, null, 2, null)}))) {
                return true;
            }
            ToastUtil.longToast(R.string.share_log_failed);
            return true;
        }
        return super.onOptionsItemSelected(item);
    }

    @Override
    public void onCancel() {
        onBackPressed();
    }

    public final Unit onDisplayLogs(List<? extends LogPresenter.LogProvider.LogData> logs) {
        ArrayList arrayList = new ArrayList();
        for (Object obj : logs) {
            if (obj instanceof LogPresenter.LogProvider.LogData.Sip) {
                arrayList.add(obj);
            }
        }
        LogPresenter.LogProvider.LogData.Sip sip = (LogPresenter.LogProvider.LogData.Sip) CollectionsKt.firstOrNull((List) arrayList);
        SipLogViewMvx sipLogViewMvx = null;
        if (sip == null) {
            return null;
        }
        SipLogViewMvx sipLogViewMvx2 = this.viewMvx;
        if (sipLogViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
        } else {
            sipLogViewMvx = sipLogViewMvx2;
        }
        sipLogViewMvx.showLogs(sip);
        return Unit.INSTANCE;
    }
}
