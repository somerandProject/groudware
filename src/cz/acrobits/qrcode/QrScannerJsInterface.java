package cz.acrobits.qrcode;

import android.webkit.JavascriptInterface;
import androidx.activity.ComponentActivity;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.ActivityResultRegistry;
import androidx.fragment.app.Fragment;
import androidx.lifecycle.DefaultLifecycleObserver;
import androidx.lifecycle.LifecycleOwner;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.qrcode.QRCodeActivity;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\u0018\u0000 \u00102\u00020\u0001:\u0001\u0010B#\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0014\u0010\u0004\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020\u0007\u0018\u00010\u00060\u0005¢\u0006\u0002\u0010\bJ\u0010\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u0003H\u0016J\b\u0010\u000f\u001a\u00020\rH\u0007R\u0016\u0010\t\u001a\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u0004\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020\u0007\u0018\u00010\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcz/acrobits/qrcode/QrScannerJsInterface;", "Landroidx/lifecycle/DefaultLifecycleObserver;", "lifecycleOwner", "Landroidx/lifecycle/LifecycleOwner;", "resultCallback", "Landroidx/activity/result/ActivityResultCallback;", "", "", "(Landroidx/lifecycle/LifecycleOwner;Landroidx/activity/result/ActivityResultCallback;)V", "qrScannerLauncher", "Landroidx/activity/result/ActivityResultLauncher;", "Ljava/lang/Void;", "onCreate", "", "owner", "openQrScanner", "Companion", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class QrScannerJsInterface implements DefaultLifecycleObserver {
    public static final String name = "softphoneJsInterface";
    private ActivityResultLauncher<Void> qrScannerLauncher;
    private final ActivityResultCallback<List<String>> resultCallback;

    @Override
    public void onDestroy(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onDestroy(this, lifecycleOwner);
    }

    @Override
    public void onPause(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onPause(this, lifecycleOwner);
    }

    @Override
    public void onResume(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onResume(this, lifecycleOwner);
    }

    @Override
    public void onStart(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onStart(this, lifecycleOwner);
    }

    @Override
    public void onStop(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onStop(this, lifecycleOwner);
    }

    public QrScannerJsInterface(LifecycleOwner lifecycleOwner, ActivityResultCallback<List<String>> resultCallback) {
        Intrinsics.checkNotNullParameter(lifecycleOwner, "lifecycleOwner");
        Intrinsics.checkNotNullParameter(resultCallback, "resultCallback");
        this.resultCallback = resultCallback;
        lifecycleOwner.getLifecycle().addObserver(this);
    }

    @Override
    public void onCreate(LifecycleOwner owner) {
        ActivityResultRegistry activityResultRegistry;
        Intrinsics.checkNotNullParameter(owner, "owner");
        if (owner instanceof ComponentActivity) {
            activityResultRegistry = ((ComponentActivity) owner).getActivityResultRegistry();
        } else {
            activityResultRegistry = owner instanceof Fragment ? ((Fragment) owner).requireActivity().getActivityResultRegistry() : null;
        }
        if (activityResultRegistry == null) {
            return;
        }
        this.qrScannerLauncher = activityResultRegistry.register(toString(), owner, new QRCodeActivity.Contract(), this.resultCallback);
    }

    @JavascriptInterface
    public final void openQrScanner() {
        Permission.CC.fromStrings("android.permission.CAMERA").request(new OnPermissionResult() {
            @Override
            public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                QrScannerJsInterface.openQrScanner$lambda$0(QrScannerJsInterface.this, aggregatePermissionResult);
            }
        });
    }

    public static final void openQrScanner$lambda$0(QrScannerJsInterface this$0, AggregatePermissionResult result) {
        ActivityResultLauncher<Void> activityResultLauncher;
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(result, "result");
        if (!result.allGranted() || (activityResultLauncher = this$0.qrScannerLauncher) == null) {
            return;
        }
        activityResultLauncher.launch(null);
    }
}
