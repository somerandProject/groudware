package cz.acrobits.browser;

import cz.acrobits.ali.Log;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0014\u0010\u0005\u001a\u00020\u00042\n\u0010\u0006\u001a\u0006\u0012\u0002\b\u00030\u0007H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\b"}, d2 = {"Lcz/acrobits/browser/WebViewLogProvider;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "createLog", "clazz", "Ljava/lang/Class;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class WebViewLogProvider {
    public static final WebViewLogProvider INSTANCE = new WebViewLogProvider();
    private static final Log LOG = new Log("WebView", new String[0]);

    private WebViewLogProvider() {
    }

    @JvmStatic
    public static final Log createLog(Class<?> clazz) {
        Intrinsics.checkNotNullParameter(clazz, "clazz");
        Log scopedFor = LOG.scopedFor(clazz);
        Intrinsics.checkNotNullExpressionValue(scopedFor, "LOG.scopedFor(clazz)");
        return scopedFor;
    }
}
