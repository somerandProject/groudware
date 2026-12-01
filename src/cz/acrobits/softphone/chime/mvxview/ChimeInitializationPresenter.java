package cz.acrobits.softphone.chime.mvxview;

import androidx.lifecycle.LifecycleCoroutineScope;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleOwnerKt;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import cz.acrobits.ali.Log;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.libsoftphone.network.Network;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.chime.data.ChimeAccount;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import cz.acrobits.softphone.chime.utils.ChimeAccountUtilsKt;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;

@Metadata(d1 = {"\u0000V\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0003\u0018\u0000 \u001d2\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0002\u001d\u001eB\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0012\u0010\u0010\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\n0\t0\u0011J\f\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u000e0\u0011J\u0006\u0010\u0013\u001a\u00020\u0014J\u0010\u0010\u0015\u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u000e\u0010\u0018\u001a\u00020\u00142\u0006\u0010\u0019\u001a\u00020\nJ\u000e\u0010\u001a\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\u001cR\u001a\u0010\u0007\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\n0\t0\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\r\u001a\u0010\u0012\f\u0012\n \u000f*\u0004\u0018\u00010\u000e0\u000e0\bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Listener;", "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;", "owner", "Landroidx/lifecycle/LifecycleOwner;", "(Landroidx/lifecycle/LifecycleOwner;)V", "accountData", "Landroidx/lifecycle/MutableLiveData;", "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;", "Lcz/acrobits/softphone/chime/data/ChimeAccount;", "fetchingScope", "Landroidx/lifecycle/LifecycleCoroutineScope;", "isFetching", "", "kotlin.jvm.PlatformType", "getAccount", "Landroidx/lifecycle/LiveData;", "getFetching", "initAccount", "", "onNetworkChangeDetected", "network", "Lcz/acrobits/libsoftphone/network/Network;", "saveAccount", "chimeAccount", "updateDisplayName", "displayName", "", "Companion", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeInitializationPresenter extends BaseObservablePresenterMvx<Listener> implements Listeners.OnNetworkChangeDetected {
    private static final Log LOG = new Log(ChimeInitializationPresenter.class);
    private MutableLiveData<ChimeMeetingHandler.Result<ChimeAccount>> accountData;
    private final LifecycleCoroutineScope fetchingScope;
    private MutableLiveData<Boolean> isFetching;

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\bf\u0018\u00002\u00020\u0001¨\u0006\u0002"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Listener;", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ChimeInitializationPresenter(LifecycleOwner owner) {
        super(owner);
        Intrinsics.checkNotNullParameter(owner, "owner");
        this.fetchingScope = LifecycleOwnerKt.getLifecycleScope(owner);
        this.isFetching = new MutableLiveData<>(false);
        this.accountData = new MutableLiveData<>();
    }

    public final LiveData<ChimeMeetingHandler.Result<ChimeAccount>> getAccount() {
        return this.accountData;
    }

    public final LiveData<Boolean> getFetching() {
        return this.isFetching;
    }

    public final void initAccount() {
        BuildersKt__Builders_commonKt.launch$default(this.fetchingScope, null, null, new ChimeInitializationPresenter$initAccount$1(this, null), 3, null);
    }

    public final void updateDisplayName(String displayName) {
        Intrinsics.checkNotNullParameter(displayName, "displayName");
        BuildersKt__Builders_commonKt.launch$default(this.fetchingScope, null, null, new ChimeInitializationPresenter$updateDisplayName$1(this, displayName, null), 3, null);
    }

    public final void saveAccount(ChimeAccount chimeAccount) {
        Intrinsics.checkNotNullParameter(chimeAccount, "chimeAccount");
        ChimeAccountUtilsKt.saveChimeAccount(chimeAccount);
    }

    @Override
    public void onNetworkChangeDetected(Network network) {
        StatusInfo info;
        Intrinsics.checkNotNullParameter(network, "network");
        if (network != Network.None) {
            ChimeMeetingHandler.Result<ChimeAccount> value = this.accountData.getValue();
            boolean z = false;
            if (value != null && (info = value.getInfo()) != null && !info.getSuccess()) {
                z = true;
            }
            if (z) {
                initAccount();
            }
        }
    }
}
