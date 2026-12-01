package cz.acrobits.forms.activity.mvxview;

import android.net.Uri;
import androidx.lifecycle.LifecycleCoroutineScope;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleOwnerKt;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.forms.activity.mvxview.ShareSipLogViewMvx;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.util.DeviceLogUtilKt;
import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\t\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001bB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0006\u0010\u000b\u001a\u00020\fJ\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\n0\u000eJ\u001e\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\f2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\fJ3\u0010\u0015\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\f2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\f2\b\u0010\u0016\u001a\u0004\u0018\u00010\fH\u0082@ø\u0001\u0000¢\u0006\u0002\u0010\u0017J\u0016\u0010\u0018\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0019\u001a\u00020\fJ\u0018\u0010\u001a\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0019\u001a\u00020\fH\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001c"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$Listener;", "owner", "Landroidx/lifecycle/LifecycleOwner;", "(Landroidx/lifecycle/LifecycleOwner;)V", "loadingScope", "Landroidx/lifecycle/LifecycleCoroutineScope;", "logShareState", "Landroidx/lifecycle/MutableLiveData;", "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;", "generateDefaultFileName", "", "getLosShareState", "Landroidx/lifecycle/LiveData;", "postLog", "", "uploadUri", "uri", "Landroid/net/Uri;", "description", "postLogInternal", "userAgent", "(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "saveLog", "fileName", "saveLogInternal", "Listener", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ShareSipLogPresenter extends BaseObservablePresenterMvx<Listener> {
    private final LifecycleCoroutineScope loadingScope;
    private final MutableLiveData<ShareSipLogViewMvx.LogShareState> logShareState;

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\bf\u0018\u00002\u00020\u0001¨\u0006\u0002"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$Listener;", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ShareSipLogPresenter(LifecycleOwner owner) {
        super(owner);
        Intrinsics.checkNotNullParameter(owner, "owner");
        this.loadingScope = LifecycleOwnerKt.getLifecycleScope(owner);
        this.logShareState = new MutableLiveData<>();
    }

    public final LiveData<ShareSipLogViewMvx.LogShareState> getLosShareState() {
        return this.logShareState;
    }

    public final String generateDefaultFileName() {
        return DeviceLogUtilKt.generateDeviceLogDefaultFileName();
    }

    public final void postLog(String uploadUri, Uri uri, String description) {
        Intrinsics.checkNotNullParameter(uploadUri, "uploadUri");
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intrinsics.checkNotNullParameter(description, "description");
        if (this.logShareState.getValue() instanceof ShareSipLogViewMvx.LogShareState.Progress) {
            return;
        }
        BuildersKt__Builders_commonKt.launch$default(this.loadingScope, null, null, new ShareSipLogPresenter$postLog$1(this, uploadUri, uri, description, null), 3, null);
    }

    public final Object postLogInternal(String str, Uri uri, String str2, String str3, Continuation<? super ShareSipLogViewMvx.LogShareState> continuation) {
        return BuildersKt.withContext(Dispatchers.getIO(), new ShareSipLogPresenter$postLogInternal$2(str, uri, str2, str3, null), continuation);
    }

    public final void saveLog(final Uri uri, final String fileName) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intrinsics.checkNotNullParameter(fileName, "fileName");
        if (this.logShareState.getValue() instanceof ShareSipLogViewMvx.LogShareState.Progress) {
            return;
        }
        Permission.CC.fromStrings("android.permission.WRITE_EXTERNAL_STORAGE").request(new OnPermissionResult() {
            @Override
            public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                ShareSipLogPresenter.saveLog$lambda$0(ShareSipLogPresenter.this, uri, fileName, aggregatePermissionResult);
            }
        });
    }

    public static final void saveLog$lambda$0(ShareSipLogPresenter this$0, Uri uri, String fileName, AggregatePermissionResult result) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(uri, "$uri");
        Intrinsics.checkNotNullParameter(fileName, "$fileName");
        Intrinsics.checkNotNullParameter(result, "result");
        if (result.allGranted()) {
            this$0.saveLogInternal(uri, fileName);
        } else {
            this$0.logShareState.setValue(new ShareSipLogViewMvx.LogShareState.PermissionError(fileName));
        }
    }

    private final void saveLogInternal(Uri uri, String fileName) {
        BuildersKt__Builders_commonKt.launch$default(this.loadingScope, null, null, new ShareSipLogPresenter$saveLogInternal$1(this, uri, fileName, null), 3, null);
    }
}
