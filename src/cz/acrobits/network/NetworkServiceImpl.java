package cz.acrobits.network;

import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.app.Application;
import cz.acrobits.commons.Disposable;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.internal.ListenerHolder;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.network.Network;
import cz.acrobits.libsoftphone.support.Listeners;
import j$.util.function.Consumer;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004J\b\u0010\u0010\u001a\u00020\nH\u0016J\b\u0010\u0011\u001a\u00020\nH\u0016J\u001c\u0010\u0012\u001a\u00020\u00132\u0012\u0010\u0014\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\n0\tH\u0016J\u0016\u0010\u0015\u001a\u00020\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\n0\rH\u0016J\u001c\u0010\u0016\u001a\u00020\u00132\u0012\u0010\u0014\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\n0\tH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R \u0010\u0007\u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\n0\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\u000b\u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\n0\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\n0\r0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcz/acrobits/network/NetworkServiceImpl;", "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;", "Lcz/acrobits/app/Application$Service;", "Lcz/acrobits/network/NetworkService;", "()V", "currentKnownNetwork", "Lcz/acrobits/libsoftphone/network/Network;", "networkChangedListeners", "Lcz/acrobits/libsoftphone/internal/ListenerHolder;", "Lkotlin/Function1;", "", "networkGainedListeners", "networkLostListeners", "Lkotlin/Function0;", "onNetworkChanged", "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;", "onServiceCreated", "onServiceStarted", "registerOnConnectivityGainedListener", "Lcz/acrobits/commons/Disposable;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "registerOnConnectivityLostListener", "registerOnNetworkChangedListener", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class NetworkServiceImpl extends ServiceManager.RuntimeService<Application.Service> implements NetworkService {
    private final ListenerHolder<Function1<Network, Unit>> networkGainedListeners = new ListenerHolder<>();
    private final ListenerHolder<Function0<Unit>> networkLostListeners = new ListenerHolder<>();
    private final ListenerHolder<Function1<Network, Unit>> networkChangedListeners = new ListenerHolder<>();
    private Network currentKnownNetwork = Network.None;
    private final Listeners.OnNetworkChangeDetected onNetworkChanged = new Listeners.OnNetworkChangeDetected() {
        @Override
        public final void onNetworkChangeDetected(Network network) {
            NetworkServiceImpl.onNetworkChanged$lambda$3(NetworkServiceImpl.this, network);
        }
    };

    @Override
    public void onServiceCreated() {
    }

    public static final void onNetworkChanged$lambda$3(NetworkServiceImpl this$0, final Network it) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(it, "it");
        if (this$0.currentKnownNetwork == Network.None && it != Network.None) {
            this$0.networkGainedListeners.apply(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    NetworkServiceImpl.onNetworkChanged$lambda$3$lambda$0(Network.this, (Function1) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        } else if (this$0.currentKnownNetwork != Network.None && it != Network.None) {
            this$0.networkChangedListeners.apply(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    NetworkServiceImpl.onNetworkChanged$lambda$3$lambda$1(Network.this, (Function1) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        } else if (this$0.currentKnownNetwork != Network.None && it == Network.None) {
            this$0.networkLostListeners.apply(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    ((Function0) obj).invoke();
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }
        this$0.currentKnownNetwork = it;
    }

    public static final void onNetworkChanged$lambda$3$lambda$0(Network it, Function1 function1) {
        Intrinsics.checkNotNullParameter(it, "$it");
        function1.invoke(it);
    }

    public static final void onNetworkChanged$lambda$3$lambda$1(Network it, Function1 function1) {
        Intrinsics.checkNotNullParameter(it, "$it");
        function1.invoke(it);
    }

    @Override
    public Disposable registerOnConnectivityGainedListener(Function1<? super Network, Unit> listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        if (this.currentKnownNetwork != Network.None) {
            listener.invoke(this.currentKnownNetwork);
        }
        Disposable add = this.networkGainedListeners.add(listener);
        Intrinsics.checkNotNullExpressionValue(add, "networkGainedListeners.add(listener)");
        return add;
    }

    @Override
    public Disposable registerOnConnectivityLostListener(Function0<Unit> listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        if (this.currentKnownNetwork == Network.None) {
            listener.invoke();
        }
        Disposable add = this.networkLostListeners.add(listener);
        Intrinsics.checkNotNullExpressionValue(add, "networkLostListeners.add(listener)");
        return add;
    }

    @Override
    public Disposable registerOnNetworkChangedListener(Function1<? super Network, Unit> listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        listener.invoke(this.currentKnownNetwork);
        Disposable add = this.networkChangedListeners.add(listener);
        Intrinsics.checkNotNullExpressionValue(add, "networkChangedListeners.add(listener)");
        return add;
    }

    @Override
    public void onServiceStarted() {
        disposeWhenStopped(Application.listeners.registerDisposing(this.onNetworkChanged));
        Application.instance().registerOnContextCreatedListener(new Runnable() {
            @Override
            public final void run() {
                NetworkServiceImpl.onServiceStarted$lambda$4(NetworkServiceImpl.this);
            }
        });
    }

    public static final void onServiceStarted$lambda$4(NetworkServiceImpl this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onNetworkChanged.onNetworkChangeDetected(Instance.Network.get());
    }
}
