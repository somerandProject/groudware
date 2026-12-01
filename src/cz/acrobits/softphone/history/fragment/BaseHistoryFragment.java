package cz.acrobits.softphone.history.fragment;

import android.os.Bundle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.badge.BadgeChannel;
import cz.acrobits.libsoftphone.badge.BadgeService;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.softphone.app.EditModeFragment;
import cz.acrobits.softphone.call.GuiCallHandler;
import cz.acrobits.softphone.history.HistoryUtil;
import cz.acrobits.softphone.history.mvxview.BaseHistoryFragmentViewMvx;
import cz.acrobits.softphone.history.mvxview.BaseHistoryFragmentViewPresenter;
import cz.acrobits.softphone.util.RecordingPlayer;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000e\n\u0000\b&\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004J\b\u0010\t\u001a\u00020\nH\u0014J\b\u0010\u000b\u001a\u00020\fH\u0014J\b\u0010\r\u001a\u00020\u000eH\u0014J\u0012\u0010\u000f\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0011\u001a\u00020\u000eH\u0014J\b\u0010\u0012\u001a\u00020\u000eH\u0014J\u0010\u0010\u0013\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\u0015H\u0016J\u0012\u0010\u0016\u001a\u00020\n2\b\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0016J\b\u0010\u0019\u001a\u00020\nH\u0014J\u0010\u0010\u001a\u001a\u00020\n2\u0006\u0010\u001b\u001a\u00020\u0015H\u0004J\u0010\u0010\u001c\u001a\u00020\n2\u0006\u0010\u001d\u001a\u00020\u000eH\u0016J\u0010\u0010\u001e\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\u000eH\u0016J\u0018\u0010\u001f\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\u000e2\u0006\u0010 \u001a\u00020!H\u0016J\u0010\u0010\"\u001a\u00020\n2\u0006\u0010#\u001a\u00020\u0015H\u0004J\b\u0010$\u001a\u00020\nH\u0016J\b\u0010%\u001a\u00020\nH\u0014J\u000e\u0010&\u001a\u00020\n2\u0006\u0010'\u001a\u00020\u0006J\u000e\u0010(\u001a\u00020\n2\u0006\u0010)\u001a\u00020\bJ\u0010\u0010*\u001a\u00020\n2\u0006\u0010+\u001a\u00020,H\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000¨\u0006-"}, d2 = {"Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;", "Lcz/acrobits/softphone/app/EditModeFragment;", "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter$Listener;", "()V", "baseHistoryFragmentViewMvx", "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;", "baseHistoryFragmentViewPresenter", "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;", "deleteSelectedItems", "", "getAdapter", "Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;", "getEditModeType", "", "getEventForId", "Lcz/acrobits/libsoftphone/event/RemoteUser;", "position", "getSoftInputMode", "onCheckedChanged", "checked", "", "onCreate", "savedState", "Landroid/os/Bundle;", "onDeselected", "onEventListChanged", "fullReload", "onFilterChanged", "filter", "onInfoClicked", "onInitiateCall", "das", "Lcz/acrobits/libsoftphone/data/DialActionSet;", "onLoadInProgress", "inProgress", "onReloadHistoryClicked", "onSelected", "setBaseView", "baseViewMvx", "setBaseViewPresenter", "presenter", "updateQueryString", "s", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class BaseHistoryFragment extends EditModeFragment implements BaseHistoryFragmentViewMvx.Listener, BaseHistoryFragmentViewPresenter.Listener {
    private BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx;
    private BaseHistoryFragmentViewPresenter baseHistoryFragmentViewPresenter;

    @Override
    protected int getEditModeType() {
        return 3;
    }

    @Override
    protected int getSoftInputMode() {
        return 16;
    }

    @Override
    public void onCreate(Bundle savedState) {
        super.onCreate(savedState);
        setHasOptionsMenu(true);
    }

    public final void setBaseView(BaseHistoryFragmentViewMvx baseViewMvx) {
        Intrinsics.checkNotNullParameter(baseViewMvx, "baseViewMvx");
        this.baseHistoryFragmentViewMvx = baseViewMvx;
    }

    public static final void setBaseViewPresenter$lambda$3$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public final void setBaseViewPresenter(BaseHistoryFragmentViewPresenter presenter) {
        Intrinsics.checkNotNullParameter(presenter, "presenter");
        LiveData<Boolean> eventsChangeUpdate = presenter.getEventsChangeUpdate();
        LifecycleOwner viewLifecycleOwner = getViewLifecycleOwner();
        final BaseHistoryFragment$setBaseViewPresenter$1$1 baseHistoryFragment$setBaseViewPresenter$1$1 = new BaseHistoryFragment$setBaseViewPresenter$1$1(this);
        eventsChangeUpdate.observe(viewLifecycleOwner, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                BaseHistoryFragment.setBaseViewPresenter$lambda$3$lambda$1(Function1.this, obj);
            }
        });
        LiveData<Boolean> isLoadingInProgress = presenter.isLoadingInProgress();
        LifecycleOwner viewLifecycleOwner2 = getViewLifecycleOwner();
        final BaseHistoryFragment$setBaseViewPresenter$1$2 baseHistoryFragment$setBaseViewPresenter$1$2 = new BaseHistoryFragment$setBaseViewPresenter$1$2(this);
        isLoadingInProgress.observe(viewLifecycleOwner2, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                BaseHistoryFragment.setBaseViewPresenter$lambda$3$lambda$2(Function1.this, obj);
            }
        });
        this.baseHistoryFragmentViewPresenter = presenter;
    }

    public static final void setBaseViewPresenter$lambda$3$lambda$2(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public void onCheckedChanged(boolean checked) {
        getOnCheckedChangedListener().onGroupCheckedChanged(checked);
    }

    @Override
    public void onInitiateCall(int position, DialActionSet das) {
        Intrinsics.checkNotNullParameter(das, "das");
        BaseHistoryFragmentViewPresenter baseHistoryFragmentViewPresenter = this.baseHistoryFragmentViewPresenter;
        BaseHistoryFragmentViewPresenter baseHistoryFragmentViewPresenter2 = null;
        if (baseHistoryFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewPresenter");
            baseHistoryFragmentViewPresenter = null;
        }
        StreamParty streamParty = baseHistoryFragmentViewPresenter.getModel().getStreamParty(position);
        BaseHistoryFragmentViewPresenter baseHistoryFragmentViewPresenter3 = this.baseHistoryFragmentViewPresenter;
        if (baseHistoryFragmentViewPresenter3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewPresenter");
        } else {
            baseHistoryFragmentViewPresenter2 = baseHistoryFragmentViewPresenter3;
        }
        HistoryUtil.performCallAction(streamParty, baseHistoryFragmentViewPresenter2.getModel().getLastDialAccount(position), das);
    }

    @Override
    protected void onSelected() {
        super.onSelected();
        BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx = this.baseHistoryFragmentViewMvx;
        if (baseHistoryFragmentViewMvx != null) {
            if (baseHistoryFragmentViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewMvx");
                baseHistoryFragmentViewMvx = null;
            }
            baseHistoryFragmentViewMvx.updateFilterViewVisibility(true);
        }
        ((GuiCallHandler) Application.getService(GuiCallHandler.class)).cancelMissedCallNotifications();
        ((BadgeService) SDKServices.get(BadgeService.class)).clearCount(new BadgeChannel.Calls().getAddress());
    }

    @Override
    protected void onDeselected() {
        super.onDeselected();
        BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx = this.baseHistoryFragmentViewMvx;
        if (baseHistoryFragmentViewMvx != null) {
            if (baseHistoryFragmentViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewMvx");
                baseHistoryFragmentViewMvx = null;
            }
            baseHistoryFragmentViewMvx.updateFilterViewVisibility(false);
        }
        ((RecordingPlayer) Application.getService(RecordingPlayer.class)).stopRecording();
    }

    @Override
    public void updateQueryString(String s) {
        Intrinsics.checkNotNullParameter(s, "s");
        getAdapter().getSelectedEvents().clear();
        BaseHistoryFragmentViewPresenter baseHistoryFragmentViewPresenter = this.baseHistoryFragmentViewPresenter;
        if (baseHistoryFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewPresenter");
            baseHistoryFragmentViewPresenter = null;
        }
        baseHistoryFragmentViewPresenter.updateQueryString(s);
    }

    @Override
    public void onReloadHistoryClicked() {
        BaseHistoryFragmentViewPresenter baseHistoryFragmentViewPresenter = this.baseHistoryFragmentViewPresenter;
        if (baseHistoryFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewPresenter");
            baseHistoryFragmentViewPresenter = null;
        }
        baseHistoryFragmentViewPresenter.reloadAllEvents();
    }

    @Override
    public void onFilterChanged(int filter) {
        BaseHistoryFragmentViewPresenter baseHistoryFragmentViewPresenter = this.baseHistoryFragmentViewPresenter;
        if (baseHistoryFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewPresenter");
            baseHistoryFragmentViewPresenter = null;
        }
        baseHistoryFragmentViewPresenter.onFilterChanged(filter);
    }

    protected final void onLoadInProgress(boolean inProgress) {
        BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx = this.baseHistoryFragmentViewMvx;
        if (baseHistoryFragmentViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewMvx");
            baseHistoryFragmentViewMvx = null;
        }
        baseHistoryFragmentViewMvx.showLoadInProgress(inProgress);
    }

    protected final void onEventListChanged(boolean fullReload) {
        BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx = this.baseHistoryFragmentViewMvx;
        if (baseHistoryFragmentViewMvx != null) {
            BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx2 = null;
            if (baseHistoryFragmentViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewMvx");
                baseHistoryFragmentViewMvx = null;
            }
            baseHistoryFragmentViewMvx.refreshData();
            if (fullReload) {
                BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx3 = this.baseHistoryFragmentViewMvx;
                if (baseHistoryFragmentViewMvx3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewMvx");
                } else {
                    baseHistoryFragmentViewMvx2 = baseHistoryFragmentViewMvx3;
                }
                baseHistoryFragmentViewMvx2.smoothScrollToPosition(0);
            }
        }
    }

    @Override
    protected void deleteSelectedItems() {
        BaseHistoryFragmentViewPresenter baseHistoryFragmentViewPresenter = this.baseHistoryFragmentViewPresenter;
        BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx = null;
        if (baseHistoryFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewPresenter");
            baseHistoryFragmentViewPresenter = null;
        }
        BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx2 = this.baseHistoryFragmentViewMvx;
        if (baseHistoryFragmentViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewMvx");
        } else {
            baseHistoryFragmentViewMvx = baseHistoryFragmentViewMvx2;
        }
        baseHistoryFragmentViewPresenter.deleteSelectedItems(baseHistoryFragmentViewMvx.getSelectedEventPositions());
    }

    @Override
    protected EditModeFragment.EditModeAdapter getAdapter() {
        BaseHistoryFragmentViewMvx baseHistoryFragmentViewMvx = this.baseHistoryFragmentViewMvx;
        if (baseHistoryFragmentViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewMvx");
            baseHistoryFragmentViewMvx = null;
        }
        return baseHistoryFragmentViewMvx.getHistoryAdapter();
    }

    @Override
    protected RemoteUser getEventForId(int position) {
        BaseHistoryFragmentViewPresenter baseHistoryFragmentViewPresenter = this.baseHistoryFragmentViewPresenter;
        if (baseHistoryFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryFragmentViewPresenter");
            baseHistoryFragmentViewPresenter = null;
        }
        return baseHistoryFragmentViewPresenter.getModel().getRemoteUserAtPosition(position);
    }

    @Override
    public void onInfoClicked(int position) {
    }
}
