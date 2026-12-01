package cz.acrobits.softphone.chime.fragment;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.fragment.app.DialogFragment;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.softphone.chime.data.ChimeAccount;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import cz.acrobits.softphone.chime.mvxview.ChimeInitializationPresenter;
import cz.acrobits.softphone.chime.mvxview.ChimeInitializationViewMvx;
import cz.acrobits.softphone.chime.mvxview.ChimeInitializationViewMvxImpl;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003J\u0016\u0010\b\u001a\u00020\t2\f\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bH\u0002J&\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0016J\u0010\u0010\u0015\u001a\u00020\t2\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\b\u0010\u0018\u001a\u00020\tH\u0016J\u0010\u0010\u0019\u001a\u00020\t2\u0006\u0010\u001a\u001a\u00020\u001bH\u0002R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000¨\u0006\u001c"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;", "Landroidx/fragment/app/DialogFragment;", "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;", "()V", "presenter", "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;", "viewMvx", "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;", "onAccountResult", "", "result", "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;", "Lcz/acrobits/softphone/chime/data/ChimeAccount;", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onDisplayNameEdit", "displayName", "", "onRefresh", "showLoading", "loading", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeInitializationDialog extends DialogFragment implements ChimeInitializationViewMvx.Listener {
    private ChimeInitializationPresenter presenter;
    private ChimeInitializationViewMvx viewMvx;

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        this.viewMvx = new ChimeInitializationViewMvxImpl(inflater, container);
        this.presenter = new ChimeInitializationPresenter(this);
        ChimeInitializationViewMvx chimeInitializationViewMvx = this.viewMvx;
        ChimeInitializationViewMvx chimeInitializationViewMvx2 = null;
        if (chimeInitializationViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            chimeInitializationViewMvx = null;
        }
        chimeInitializationViewMvx.registerListener(this);
        ChimeInitializationPresenter chimeInitializationPresenter = this.presenter;
        if (chimeInitializationPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
            chimeInitializationPresenter = null;
        }
        LiveData<ChimeMeetingHandler.Result<ChimeAccount>> account = chimeInitializationPresenter.getAccount();
        LifecycleOwner viewLifecycleOwner = getViewLifecycleOwner();
        final ChimeInitializationDialog$onCreateView$1$1 chimeInitializationDialog$onCreateView$1$1 = new ChimeInitializationDialog$onCreateView$1$1(this);
        account.observe(viewLifecycleOwner, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ChimeInitializationDialog.onCreateView$lambda$2$lambda$0(Function1.this, obj);
            }
        });
        LiveData<Boolean> fetching = chimeInitializationPresenter.getFetching();
        LifecycleOwner viewLifecycleOwner2 = getViewLifecycleOwner();
        final ChimeInitializationDialog$onCreateView$1$2 chimeInitializationDialog$onCreateView$1$2 = new ChimeInitializationDialog$onCreateView$1$2(this);
        fetching.observe(viewLifecycleOwner2, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ChimeInitializationDialog.onCreateView$lambda$2$lambda$1(Function1.this, obj);
            }
        });
        chimeInitializationPresenter.initAccount();
        ChimeInitializationViewMvx chimeInitializationViewMvx3 = this.viewMvx;
        if (chimeInitializationViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
        } else {
            chimeInitializationViewMvx2 = chimeInitializationViewMvx3;
        }
        return chimeInitializationViewMvx2.getRootView();
    }

    public static final void onCreateView$lambda$2$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreateView$lambda$2$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public void onRefresh() {
        ChimeInitializationPresenter chimeInitializationPresenter = this.presenter;
        if (chimeInitializationPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
            chimeInitializationPresenter = null;
        }
        chimeInitializationPresenter.initAccount();
    }

    @Override
    public void onDisplayNameEdit(String displayName) {
        Intrinsics.checkNotNullParameter(displayName, "displayName");
        ChimeInitializationPresenter chimeInitializationPresenter = this.presenter;
        if (chimeInitializationPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
            chimeInitializationPresenter = null;
        }
        chimeInitializationPresenter.updateDisplayName(displayName);
    }

    public final void onAccountResult(ChimeMeetingHandler.Result<ChimeAccount> result) {
        ChimeInitializationPresenter chimeInitializationPresenter = null;
        ChimeInitializationViewMvx chimeInitializationViewMvx = null;
        if (result.getInfo().getSuccess()) {
            ChimeAccount data = result.getData();
            boolean z = data.getDisplayName().length() == 0;
            if (z) {
                ChimeInitializationViewMvx chimeInitializationViewMvx2 = this.viewMvx;
                if (chimeInitializationViewMvx2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
                } else {
                    chimeInitializationViewMvx = chimeInitializationViewMvx2;
                }
                chimeInitializationViewMvx.showDisplayNameEdit();
                return;
            }
            if (z) {
                return;
            }
            ChimeInitializationPresenter chimeInitializationPresenter2 = this.presenter;
            if (chimeInitializationPresenter2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
            } else {
                chimeInitializationPresenter = chimeInitializationPresenter2;
            }
            chimeInitializationPresenter.saveAccount(data);
            dismiss();
            return;
        }
        ChimeInitializationViewMvx chimeInitializationViewMvx3 = this.viewMvx;
        if (chimeInitializationViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            chimeInitializationViewMvx3 = null;
        }
        ChimeInitializationViewMvx.DefaultImpls.showError$default(chimeInitializationViewMvx3, null, 1, null);
    }

    public final void showLoading(boolean loading) {
        ChimeInitializationViewMvx chimeInitializationViewMvx = this.viewMvx;
        if (chimeInitializationViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            chimeInitializationViewMvx = null;
        }
        chimeInitializationViewMvx.showLoading(loading);
    }
}
