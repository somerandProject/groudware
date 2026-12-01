package cz.acrobits.util;

import android.net.Uri;
import android.os.Message;
import android.view.View;
import android.webkit.GeolocationPermissions;
import android.webkit.PermissionRequest;
import android.webkit.ValueCallback;
import android.webkit.WebChromeClient;
import android.webkit.WebView;
import androidx.lifecycle.DefaultLifecycleObserver;
import androidx.lifecycle.LifecycleOwner;
import cz.acrobits.browser.FileChooserWebViewAdapter;
import cz.acrobits.content.GuiContext;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.util.ChromeClientHandler;
import cz.acrobits.widget.AcrobitsWebView;
import java.util.ArrayList;

public class ChromeClientHandler {
    private static final Permission PERMISSIONS = Permission.CC.fromStrings("android.permission.CAMERA", "android.permission.READ_EXTERNAL_STORAGE", "android.permission.WRITE_EXTERNAL_STORAGE");
    private final ChromeClient mChromeClient;
    private final ClientHandlerListener mClientHandlerListener;
    private final FileChooserOwner mFileChooserOwner;

    public interface ClientHandlerListener {

        public final class CC {
            public static void $default$onHideCustomView(ClientHandlerListener _this) {
            }

            public static void $default$onShowCustomView(ClientHandlerListener _this, View view) {
            }
        }

        void onHideCustomView();

        void onShowCustomView(View view);
    }

    public ChromeClientHandler(LifecycleOwner lifecycleOwner, FileChooserOwner fileChooserOwner, ClientHandlerListener clientHandlerListener) {
        this.mClientHandlerListener = clientHandlerListener;
        this.mFileChooserOwner = fileChooserOwner;
        this.mChromeClient = new ChromeClient(lifecycleOwner);
    }

    public WebChromeClient getWebChromeClient() {
        return this.mChromeClient;
    }

    class ChromeClient extends WebChromeClient implements DefaultLifecycleObserver {
        private WebChromeClient.CustomViewCallback mCustomViewCallback;

        @Override
        public void onCreate(LifecycleOwner lifecycleOwner) {
            DefaultLifecycleObserver.CC.$default$onCreate(this, lifecycleOwner);
        }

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

        public ChromeClient(LifecycleOwner lifecycleOwner) {
            lifecycleOwner.getLifecycle().addObserver(this);
        }

        @Override
        public boolean onCreateWindow(WebView webView, boolean z, boolean z2, Message message) {
            AcrobitsWebView acrobitsWebView = new AcrobitsWebView(webView.getContext());
            acrobitsWebView.getSettings().setJavaScriptEnabled(true);
            acrobitsWebView.getSettings().setSupportMultipleWindows(true);
            acrobitsWebView.setWebChromeClient(this);
            ((WebView.WebViewTransport) message.obj).setWebView(acrobitsWebView);
            message.sendToTarget();
            return true;
        }

        @Override
        public void onShowCustomView(View view, WebChromeClient.CustomViewCallback customViewCallback) {
            if (this.mCustomViewCallback != null) {
                onHideCustomView();
            } else {
                this.mCustomViewCallback = customViewCallback;
                ChromeClientHandler.this.mClientHandlerListener.onShowCustomView(view);
            }
        }

        @Override
        public void onHideCustomView() {
            WebChromeClient.CustomViewCallback customViewCallback = this.mCustomViewCallback;
            if (customViewCallback != null) {
                customViewCallback.onCustomViewHidden();
                this.mCustomViewCallback = null;
            }
            ChromeClientHandler.this.mClientHandlerListener.onHideCustomView();
        }

        @Override
        public boolean onShowFileChooser(WebView webView, final ValueCallback<Uri[]> valueCallback, final WebChromeClient.FileChooserParams fileChooserParams) {
            if (ChromeClientHandler.this.mFileChooserOwner == null) {
                return false;
            }
            ChromeClientHandler.PERMISSIONS.request(new OnPermissionResult() {
                @Override
                public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                    ChromeClientHandler.ChromeClient.this.m1328x9098712b(valueCallback, fileChooserParams, aggregatePermissionResult);
                }
            });
            return true;
        }

        public void m1328x9098712b(ValueCallback valueCallback, WebChromeClient.FileChooserParams fileChooserParams, AggregatePermissionResult aggregatePermissionResult) {
            if (aggregatePermissionResult.allGranted()) {
                FileChooserWebViewAdapter.launchFileChooserForWebView(ChromeClientHandler.this.mFileChooserOwner.getFileChooser(), valueCallback, fileChooserParams);
            }
        }

        @Override
        public void onPermissionRequest(final PermissionRequest permissionRequest) {
            if (Instance.preferences != null && GuiContext.instance().allowWebViewPermissions.get().booleanValue()) {
                ArrayList arrayList = new ArrayList();
                for (String str : permissionRequest.getResources()) {
                    str.hashCode();
                    if (str.equals("android.webkit.resource.VIDEO_CAPTURE")) {
                        arrayList.add("android.permission.CAMERA");
                    } else if (str.equals("android.webkit.resource.AUDIO_CAPTURE")) {
                        arrayList.add("android.permission.RECORD_AUDIO");
                    }
                }
                final Permission fromStrings = Permission.CC.fromStrings(arrayList);
                fromStrings.request(new OnPermissionResult() {
                    boolean requestProcessed = false;

                    @Override
                    public void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                        if (this.requestProcessed) {
                            return;
                        }
                        if (aggregatePermissionResult.allGranted()) {
                            if (fromStrings.isGranted()) {
                                PermissionRequest permissionRequest2 = permissionRequest;
                                permissionRequest2.grant(permissionRequest2.getResources());
                                this.requestProcessed = true;
                                return;
                            }
                            return;
                        }
                        permissionRequest.deny();
                        this.requestProcessed = true;
                    }
                });
                return;
            }
            super.onPermissionRequest(permissionRequest);
        }

        @Override
        public void onGeolocationPermissionsShowPrompt(final String str, final GeolocationPermissions.Callback callback) {
            if (Instance.preferences != null && GuiContext.instance().allowWebViewPermissions.get().booleanValue()) {
                Permissions.LOCATION.request(new OnPermissionResult() {
                    @Override
                    public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                        callback.invoke(str, aggregatePermissionResult.allGranted(), false);
                    }
                });
            } else {
                super.onGeolocationPermissionsShowPrompt(str, callback);
            }
        }
    }
}
