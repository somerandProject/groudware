package cz.acrobits.softphone.history.mvxview;

import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.softphone.history.model.BaseHistoryModel;
import cz.acrobits.softphone.history.model.CallLogModel;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0016\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0001\"B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0014\u0010\r\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00110\u0010J\f\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u000b0\u0013J\u0006\u0010\u0014\u001a\u00020\u0015J\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000b0\u0013J\u0010\u0010\u0016\u001a\u00020\u000e2\u0006\u0010\u0017\u001a\u00020\u000bH\u0016J\u000e\u0010\u0018\u001a\u00020\u000e2\u0006\u0010\u0019\u001a\u00020\u0011J\u0010\u0010\u001a\u001a\u00020\u000e2\u0006\u0010\u001b\u001a\u00020\u000bH\u0016J\u0006\u0010\u001c\u001a\u00020\u000eJ\u000e\u0010\u001d\u001a\u00020\u000e2\u0006\u0010\u001e\u001a\u00020\bJ\u000e\u0010\u001f\u001a\u00020\u000e2\u0006\u0010 \u001a\u00020!R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter$Listener;", "Lcz/acrobits/softphone/history/model/CallLogModel$Listener;", "lifecycleOwner", "Landroidx/lifecycle/LifecycleOwner;", "(Landroidx/lifecycle/LifecycleOwner;)V", "baseHistoryModel", "Lcz/acrobits/softphone/history/model/BaseHistoryModel;", "eventsChangeUpdate", "Landroidx/lifecycle/MutableLiveData;", "", "isLoadingInProgress", "deleteSelectedItems", "", "selectedPositions", "", "", "getEventsChangeUpdate", "Landroidx/lifecycle/LiveData;", "getModel", "Lcz/acrobits/softphone/history/model/CallLogModel;", "onEventListChanged", "fullReload", "onFilterChanged", "filter", "onLoadInProgress", "inProgress", "reloadAllEvents", "setBaseModel", "model", "updateQueryString", "s", "", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public class BaseHistoryFragmentViewPresenter extends BaseObservablePresenterMvx<Listener> implements CallLogModel.Listener {
    private BaseHistoryModel baseHistoryModel;
    private final MutableLiveData<Boolean> eventsChangeUpdate;
    private final MutableLiveData<Boolean> isLoadingInProgress;

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\bf\u0018\u00002\u00020\u0001¨\u0006\u0002"}, d2 = {"Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter$Listener;", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BaseHistoryFragmentViewPresenter(LifecycleOwner lifecycleOwner) {
        super(lifecycleOwner);
        Intrinsics.checkNotNullParameter(lifecycleOwner, "lifecycleOwner");
        this.eventsChangeUpdate = new MutableLiveData<>();
        this.isLoadingInProgress = new MutableLiveData<>();
    }

    public final LiveData<Boolean> getEventsChangeUpdate() {
        return this.eventsChangeUpdate;
    }

    public final LiveData<Boolean> isLoadingInProgress() {
        return this.isLoadingInProgress;
    }

    public final void setBaseModel(BaseHistoryModel model) {
        Intrinsics.checkNotNullParameter(model, "model");
        this.baseHistoryModel = model;
    }

    @Override
    public void onEventListChanged(boolean fullReload) {
        this.eventsChangeUpdate.setValue(Boolean.valueOf(fullReload));
    }

    @Override
    public void onLoadInProgress(boolean inProgress) {
        this.isLoadingInProgress.setValue(Boolean.valueOf(inProgress));
    }

    public final CallLogModel getModel() {
        BaseHistoryModel baseHistoryModel = this.baseHistoryModel;
        if (baseHistoryModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryModel");
            baseHistoryModel = null;
        }
        return baseHistoryModel;
    }

    public final void updateQueryString(String s) {
        Intrinsics.checkNotNullParameter(s, "s");
        BaseHistoryModel baseHistoryModel = this.baseHistoryModel;
        if (baseHistoryModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryModel");
            baseHistoryModel = null;
        }
        baseHistoryModel.updateQueryString(s);
    }

    public final void onFilterChanged(int filter) {
        BaseHistoryModel baseHistoryModel = this.baseHistoryModel;
        if (baseHistoryModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryModel");
            baseHistoryModel = null;
        }
        baseHistoryModel.onFilterChanged(filter);
    }

    public final void deleteSelectedItems(List<Integer> selectedPositions) {
        Intrinsics.checkNotNullParameter(selectedPositions, "selectedPositions");
        BaseHistoryModel baseHistoryModel = this.baseHistoryModel;
        if (baseHistoryModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryModel");
            baseHistoryModel = null;
        }
        baseHistoryModel.deleteSelectedItems(selectedPositions);
    }

    public final void reloadAllEvents() {
        BaseHistoryModel baseHistoryModel = this.baseHistoryModel;
        if (baseHistoryModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseHistoryModel");
            baseHistoryModel = null;
        }
        baseHistoryModel.reloadAllEvents();
    }
}
