package cz.acrobits.network;

import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.app.Application;
import cz.acrobits.commons.Disposable;
import cz.acrobits.libsoftphone.network.Network;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u001c\u0010\u0002\u001a\u00020\u00032\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005H'J\u0016\u0010\b\u001a\u00020\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00070\tH'J\u001c\u0010\n\u001a\u00020\u00032\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005H'¨\u0006\u000b"}, d2 = {"Lcz/acrobits/network/NetworkService;", "Lcz/acrobits/app/Application$Service;", "registerOnConnectivityGainedListener", "Lcz/acrobits/commons/Disposable;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lkotlin/Function1;", "Lcz/acrobits/libsoftphone/network/Network;", "", "registerOnConnectivityLostListener", "Lkotlin/Function0;", "registerOnNetworkChangedListener", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface NetworkService extends Application.Service {
    Disposable registerOnConnectivityGainedListener(Function1<? super Network, Unit> listener);

    Disposable registerOnConnectivityLostListener(Function0<Unit> listener);

    Disposable registerOnNetworkChangedListener(Function1<? super Network, Unit> listener);
}
