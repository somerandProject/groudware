package cz.acrobits.forms.activity.mvxview;

import android.content.Context;
import android.content.DialogInterface;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.appcompat.app.AlertDialog;
import androidx.recyclerview.widget.RecyclerView;
import com.google.firebase.messaging.Constants;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.forms.activity.mvxview.LogPresenter;
import cz.acrobits.forms.activity.mvxview.SipLogViewMvx;
import cz.acrobits.gui.R;
import cz.acrobits.gui.databinding.SipLogTemplateRowBinding;
import cz.acrobits.gui.databinding.SiplogBinding;
import cz.acrobits.util.ViewUtil;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0001\u0015B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0010\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eH\u0016J\u0010\u0010\u000f\u001a\u00020\f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0016J\u0012\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00140\u0013*\u00020\u0011H\u0002R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;", "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;", "inflater", "Landroid/view/LayoutInflater;", "(Landroid/view/LayoutInflater;)V", "progressDialog", "Landroidx/appcompat/app/AlertDialog;", "viewBinding", "Lcz/acrobits/gui/databinding/SiplogBinding;", "showLoadingProgress", "", "show", "", "showLogs", "log", "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;", "toLogList", "", "", "LogListAdapter", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class SipLogViewMvxImpl extends BaseObservableViewMvx<SipLogViewMvx.Listener> implements SipLogViewMvx {
    private final AlertDialog progressDialog;
    private final SiplogBinding viewBinding;

    public SipLogViewMvxImpl(LayoutInflater inflater) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        SiplogBinding inflate = SiplogBinding.inflate(inflater, null, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, null, false)");
        this.viewBinding = inflate;
        setRootView(inflate.getRoot());
        RecyclerView recyclerView = inflate.logList;
        Context context = inflate.getRoot().getContext();
        Intrinsics.checkNotNullExpressionValue(context, "root.context");
        recyclerView.setAdapter(new LogListAdapter(context));
        inflate.logList.setItemAnimator(null);
        AlertDialog.Builder createProgressDialog = ViewUtil.createProgressDialog(getContext(), getString(R.string.sip_log_loading_title), getString(R.string.sip_log_loading));
        createProgressDialog.setCancelable(true);
        createProgressDialog.setOnCancelListener(new DialogInterface.OnCancelListener() {
            @Override
            public final void onCancel(DialogInterface dialogInterface) {
                SipLogViewMvxImpl.lambda$3$lambda$2(SipLogViewMvxImpl.this, dialogInterface);
            }
        });
        AlertDialog create = createProgressDialog.create();
        Intrinsics.checkNotNullExpressionValue(create, "createProgressDialog(\n  …() } }\n        }.create()");
        this.progressDialog = create;
    }

    static final void lambda$3$lambda$2(SipLogViewMvxImpl this$0, DialogInterface dialogInterface) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<SipLogViewMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((SipLogViewMvx.Listener) it.next()).onCancel();
        }
    }

    @Override
    public void showLoadingProgress(boolean show) {
        if (show) {
            this.progressDialog.show();
        } else {
            this.progressDialog.dismiss();
        }
    }

    @Override
    public void showLogs(LogPresenter.LogProvider.LogData log) {
        Intrinsics.checkNotNullParameter(log, "log");
        RecyclerView.Adapter adapter = this.viewBinding.logList.getAdapter();
        Intrinsics.checkNotNull(adapter, "null cannot be cast to non-null type cz.acrobits.forms.activity.mvxview.SipLogViewMvxImpl.LogListAdapter");
        ((LogListAdapter) adapter).refreshData(toLogList(log));
    }

    private final List<String> toLogList(LogPresenter.LogProvider.LogData logData) {
        return StringsKt.split$default((CharSequence) logData.getData(), new String[]{"\n"}, false, 0, 6, (Object) null);
    }

    @Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u001e\n\u0002\b\u0002\u0018\u00002\f\u0012\b\u0012\u00060\u0002R\u00020\u00000\u0001:\u0001\u0016B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\t\u001a\u00020\nH\u0016J\u001c\u0010\u000b\u001a\u00020\f2\n\u0010\r\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u000e\u001a\u00020\nH\u0016J\u001c\u0010\u000f\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\nH\u0016J\u0014\u0010\u0013\u001a\u00020\f2\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\b0\u0015R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "items", "", "", "getItemCount", "", "onBindViewHolder", "", "holder", "position", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "refreshData", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "LogItemHolder", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class LogListAdapter extends RecyclerView.Adapter<LogItemHolder> {
        private final Context context;
        private final List<String> items;

        public LogListAdapter(Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            this.context = context;
            this.items = new ArrayList();
        }

        @Override
        public int getItemCount() {
            return this.items.size();
        }

        @Override
        public LogItemHolder onCreateViewHolder(ViewGroup parent, int viewType) {
            Intrinsics.checkNotNullParameter(parent, "parent");
            SipLogTemplateRowBinding inflate = SipLogTemplateRowBinding.inflate(LayoutInflater.from(this.context), parent, false);
            Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
            return new LogItemHolder(this, inflate);
        }

        @Override
        public void onBindViewHolder(LogItemHolder holder, int position) {
            Intrinsics.checkNotNullParameter(holder, "holder");
            holder.getBinding().data.setText(this.items.get(position));
        }

        public final void refreshData(Collection<String> data) {
            Intrinsics.checkNotNullParameter(data, "data");
            List<String> list = this.items;
            list.clear();
            list.addAll(data);
            notifyDataSetChanged();
        }

        @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0086\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\b"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "viewBinding", "Lcz/acrobits/gui/databinding/SipLogTemplateRowBinding;", "(Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;Lcz/acrobits/gui/databinding/SipLogTemplateRowBinding;)V", "binding", "getBinding", "()Lcz/acrobits/gui/databinding/SipLogTemplateRowBinding;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public final class LogItemHolder extends RecyclerView.ViewHolder {
            private final SipLogTemplateRowBinding binding;
            final LogListAdapter this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public LogItemHolder(LogListAdapter logListAdapter, SipLogTemplateRowBinding viewBinding) {
                super(viewBinding.getRoot());
                Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
                this.this$0 = logListAdapter;
                this.binding = viewBinding;
            }

            public final SipLogTemplateRowBinding getBinding() {
                return this.binding;
            }
        }
    }
}
