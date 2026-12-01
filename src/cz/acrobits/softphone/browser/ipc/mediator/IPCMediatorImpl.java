package cz.acrobits.softphone.browser.ipc.mediator;

import android.webkit.WebView;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.browser.WebViewLogProvider;
import cz.acrobits.softphone.browser.ipc.jni.NativeIPCMediator;
import j$.util.function.Consumer;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;

public class IPCMediatorImpl implements IPCMediator {
    static final Log LOG = WebViewLogProvider.createLog(IPCMediatorImpl.class);
    private IPCWebViewInterface mIPCWebViewInterface;
    private NativeIPCMediator mNative;
    private final IPCMediatorScope mScope;

    public IPCMediatorImpl(IPCMediatorScope iPCMediatorScope) {
        this.mScope = iPCMediatorScope;
    }

    @Override
    public void close() {
        if (this.mNative != null) {
            LOG.info("Closing NativeIPCMediator");
            this.mNative.close();
        }
        if (this.mIPCWebViewInterface != null) {
            LOG.info("Closing IPCWebViewInterface");
            this.mIPCWebViewInterface.close();
        }
    }

    public void onSend(Json json) {
        if (json == null) {
            return;
        }
        IPCWebViewInterface iPCWebViewInterface = this.mIPCWebViewInterface;
        if (iPCWebViewInterface == null) {
            LOG.warning("IPCMediator sent message before JS was ready");
        } else {
            iPCWebViewInterface.sendMessage(json);
        }
    }

    private void onReceive(Json json) {
        NativeIPCMediator nativeIPCMediator = this.mNative;
        if (nativeIPCMediator == null) {
            LOG.warning("JS sent message before IPCMediator was ready");
        } else {
            nativeIPCMediator.receive(json);
        }
    }

    @Override
    public void installTo(WebView webView, IPCScope iPCScope) {
        this.mIPCWebViewInterface = new IPCWebViewInterface(webView, iPCScope.getScope(), new Function1() {
            @Override
            public final Object invoke(Object obj) {
                return IPCMediatorImpl.this.m806xa2bf5da5((Json) obj);
            }
        });
    }

    public Unit m806xa2bf5da5(Json json) {
        onReceive(json);
        return Unit.INSTANCE;
    }

    @Override
    public void onPageStarted(WebView webView) {
        if (this.mIPCWebViewInterface != null) {
            LOG.info("Setting up IPCWebViewInterface");
            this.mIPCWebViewInterface.setupChannel();
        }
        if (this.mNative == null) {
            LOG.info("Creating NativeIPCMediator");
            this.mNative = new NativeIPCMediator(this.mScope, new Consumer() {
                @Override
                public final void accept(Object obj) {
                    IPCMediatorImpl.this.onSend((Json) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }
    }

    @Override
    public void sendLeaveConferencingRoomRequest() {
        if (this.mNative != null) {
            LOG.info("Sending leave conferencing room request");
            this.mNative.leaveConferencingRoom();
        }
    }
}
