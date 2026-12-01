package cz.acrobits.softphone.browser.ipc.mediator;

import android.webkit.WebView;

public interface IPCMediator extends AutoCloseable {
    @Override
    void close();

    void installTo(WebView webView, IPCScope iPCScope);

    void onPageStarted(WebView webView);

    void sendLeaveConferencingRoomRequest();
}
