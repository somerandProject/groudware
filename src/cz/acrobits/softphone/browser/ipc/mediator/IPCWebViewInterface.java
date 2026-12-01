package cz.acrobits.softphone.browser.ipc.mediator;

import android.os.Handler;
import android.os.Looper;
import android.webkit.JavascriptInterface;
import android.webkit.WebView;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.browser.WebViewLogProvider;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u0000 \u00122\u00020\u0001:\u0001\u0012B)\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t0\u0007¢\u0006\u0002\u0010\nJ\b\u0010\r\u001a\u00020\tH\u0016J\u0010\u0010\u000e\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0005H\u0007J\u000e\u0010\u0010\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\bJ\u0006\u0010\u0011\u001a\u00020\tR\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t0\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;", "Ljava/lang/AutoCloseable;", "webView", "Landroid/webkit/WebView;", "scope", "", "onMessageCallback", "Lkotlin/Function1;", "Lcz/acrobits/ali/Json;", "", "(Landroid/webkit/WebView;Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V", "handler", "Landroid/os/Handler;", "close", "onMessage", "message", "sendMessage", "setupChannel", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class IPCWebViewInterface implements AutoCloseable {

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = WebViewLogProvider.createLog(IPCWebViewInterface.class);
    private static final String MESSAGE_CHANNEL_TEMPLATE = "(function() {\n    window.%s = { messageChannel: new MessageChannel() };\n    window.%s.messageChannel.port1.onmessage = function(e) { window._AndroidInterface.onMessage(JSON.stringify(e.data)); };\n})();";
    private static final String MESSAGE_SEND_TEMPLATE = "window.%s.messageChannel.port1.postMessage(%s);";
    private static final boolean VERBOSE_LOGGING = false;
    private final Handler handler;
    private final Function1<Json, Unit> onMessageCallback;
    private final String scope;
    private final WebView webView;

    /* JADX WARN: Multi-variable type inference failed */
    public IPCWebViewInterface(WebView webView, String scope, Function1<? super Json, Unit> onMessageCallback) {
        Intrinsics.checkNotNullParameter(webView, "webView");
        Intrinsics.checkNotNullParameter(scope, "scope");
        Intrinsics.checkNotNullParameter(onMessageCallback, "onMessageCallback");
        this.webView = webView;
        this.scope = scope;
        this.onMessageCallback = onMessageCallback;
        this.handler = new Handler(Looper.getMainLooper());
        LOG.debug("Injecting `_AndroidInterface` into WebView", new Object[0]);
        webView.addJavascriptInterface(this, "_AndroidInterface");
    }

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\n\u001a\u00020\u00062\u0006\u0010\u000b\u001a\u00020\u0006H\u0002J\u0018\u0010\f\u001a\u00020\u00062\u0006\u0010\u000b\u001a\u00020\u00062\u0006\u0010\r\u001a\u00020\u0006H\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "MESSAGE_CHANNEL_TEMPLATE", "", "MESSAGE_SEND_TEMPLATE", "VERBOSE_LOGGING", "", "getMessageChannelTemplate", "scope", "getMessageSendTemplate", "message", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final String getMessageChannelTemplate(String scope) {
            String format = String.format(IPCWebViewInterface.MESSAGE_CHANNEL_TEMPLATE, Arrays.copyOf(new Object[]{scope, scope}, 2));
            Intrinsics.checkNotNullExpressionValue(format, "format(this, *args)");
            return format;
        }

        public final String getMessageSendTemplate(String scope, String message) {
            String format = String.format(IPCWebViewInterface.MESSAGE_SEND_TEMPLATE, Arrays.copyOf(new Object[]{scope, message}, 2));
            Intrinsics.checkNotNullExpressionValue(format, "format(this, *args)");
            return format;
        }
    }

    public final void setupChannel() {
        String messageChannelTemplate = INSTANCE.getMessageChannelTemplate(this.scope);
        LOG.debug("Setting up message channel " + this.scope, new Object[0]);
        this.webView.evaluateJavascript(messageChannelTemplate, null);
    }

    @Override
    public void close() {
        LOG.debug("Removing `_AndroidInterface` from WebView", new Object[0]);
        this.webView.removeJavascriptInterface("_AndroidInterface");
    }

    @JavascriptInterface
    public final void onMessage(final String message) {
        Intrinsics.checkNotNullParameter(message, "message");
        this.handler.post(new Runnable() {
            @Override
            public final void run() {
                IPCWebViewInterface.onMessage$lambda$0(message, this);
            }
        });
    }

    public static final void onMessage$lambda$0(String message, IPCWebViewInterface this$0) {
        Intrinsics.checkNotNullParameter(message, "$message");
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Json parse = Json.parse(message);
        Intrinsics.checkNotNull(parse);
        if (VERBOSE_LOGGING) {
            LOG.debug("Received message: " + parse, new Object[0]);
        }
        this$0.onMessageCallback.invoke(parse);
    }

    public final void sendMessage(Json message) {
        Intrinsics.checkNotNullParameter(message, "message");
        if (VERBOSE_LOGGING) {
            LOG.debug("Sending message: " + message, new Object[0]);
        }
        WebView webView = this.webView;
        Companion companion = INSTANCE;
        String str = this.scope;
        String json = message.toString(false);
        Intrinsics.checkNotNullExpressionValue(json, "message.toString(false)");
        webView.evaluateJavascript(companion.getMessageSendTemplate(str, json), null);
    }
}
