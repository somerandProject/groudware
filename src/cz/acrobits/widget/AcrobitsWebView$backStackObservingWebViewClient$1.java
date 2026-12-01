package cz.acrobits.widget;

import cz.acrobits.browser.BackStackObservingWebViewClient;
import cz.acrobits.libsoftphone.internal.ListenerHolder;
import j$.util.function.Consumer;
import java.util.Queue;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Lambda;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\n¢\u0006\u0002\b\u0006"}, d2 = {"<anonymous>", "", "<anonymous parameter 0>", "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;", "url", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
final class AcrobitsWebView$backStackObservingWebViewClient$1 extends Lambda implements Function2<BackStackObservingWebViewClient.HistoryOperation, String, Unit> {
    final AcrobitsWebView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    AcrobitsWebView$backStackObservingWebViewClient$1(AcrobitsWebView acrobitsWebView) {
        super(2);
        this.this$0 = acrobitsWebView;
    }

    @Override
    public Unit invoke(BackStackObservingWebViewClient.HistoryOperation historyOperation, String str) {
        invoke2(historyOperation, str);
        return Unit.INSTANCE;
    }

    public static final void invoke$lambda$0(String url, Consumer consumer) {
        Intrinsics.checkNotNullParameter(url, "$url");
        consumer.accept(url);
    }

    public final void invoke2(BackStackObservingWebViewClient.HistoryOperation historyOperation, final String url) {
        ListenerHolder listenerHolder;
        boolean z;
        Queue queue;
        boolean z2;
        Queue queue2;
        Intrinsics.checkNotNullParameter(historyOperation, "<anonymous parameter 0>");
        Intrinsics.checkNotNullParameter(url, "url");
        listenerHolder = this.this$0.urlListeners;
        listenerHolder.apply(new Consumer() {
            @Override
            public final void accept(Object obj) {
                AcrobitsWebView$backStackObservingWebViewClient$1.invoke$lambda$0(url, (Consumer) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        z = AcrobitsWebView.VERBOSE_LOGGING;
        if (z) {
            this.this$0.dumpCurrentState("urlChanged(" + url + ")");
        }
        queue = this.this$0.queuedUrls;
        AcrobitsWebView acrobitsWebView = this.this$0;
        synchronized (queue) {
            z2 = acrobitsWebView.isPendingUrl;
            if (z2) {
                acrobitsWebView.isPendingUrl = false;
                queue2 = acrobitsWebView.queuedUrls;
                String str = (String) queue2.poll();
                if (str == null) {
                    return;
                }
                Intrinsics.checkNotNullExpressionValue(str, "queuedUrls.poll() ?: ret…ackObservingWebViewClient");
                super/*android.webkit.WebView*/.loadUrl(str);
                Unit unit = Unit.INSTANCE;
            }
        }
    }
}
