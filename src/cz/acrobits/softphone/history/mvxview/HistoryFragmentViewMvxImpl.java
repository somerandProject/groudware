package cz.acrobits.softphone.history.mvxview;

import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.PopupMenu;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.FragmentHistoryBinding;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.history.HistoryAdapter;
import cz.acrobits.softphone.history.HistoryListView;
import cz.acrobits.softphone.history.HistoryUtil;
import cz.acrobits.softphone.history.data.EventHistoryFilter;
import cz.acrobits.softphone.history.model.CallLogModel;
import cz.acrobits.softphone.history.mvxview.HistoryFragmentViewMvx;
import cz.acrobits.util.ViewUtil;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B)\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b\u0012\b\u0010\t\u001a\u0004\u0018\u00010\n\u0012\u0006\u0010\u000b\u001a\u00020\f¢\u0006\u0002\u0010\rJ\b\u0010\u000e\u001a\u00020\u000fH\u0016J\u0012\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u0013H\u0016J\b\u0010\u0014\u001a\u00020\u0013H\u0016J\b\u0010\u0015\u001a\u00020\u0013H\u0016J\b\u0010\u0016\u001a\u00020\u0017H\u0016J\u0010\u0010\u0018\u001a\u00020\u00172\u0006\u0010\u0019\u001a\u00020\u001aH\u0016R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001b"}, d2 = {"Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;", "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;", "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;", "Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "filterTextView", "Landroid/widget/TextView;", "callLogModel", "Lcz/acrobits/softphone/history/model/CallLogModel;", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/widget/TextView;Lcz/acrobits/softphone/history/model/CallLogModel;)V", "createAdapter", "Lcz/acrobits/softphone/history/HistoryAdapter;", "getAdapterItem", "", "position", "", "getFirstVisibleItem", "getVisibleItemCount", "loadStreams", "", "onHistoryScrolling", "reverse", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class HistoryFragmentViewMvxImpl extends BaseHistoryFragmentViewMvxImpl<HistoryFragmentViewMvx.Listener> implements HistoryFragmentViewMvx, HistoryListView.HistoryViewListener {
    private final CallLogModel callLogModel;
    private final LayoutInflater inflater;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[EventHistoryFilter.values().length];
            try {
                iArr[EventHistoryFilter.ALL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[EventHistoryFilter.MISSED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[EventHistoryFilter.RECORDED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[EventHistoryFilter.NONE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public HistoryFragmentViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup, final TextView textView, CallLogModel callLogModel) {
        super(r4, textView);
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        Intrinsics.checkNotNullParameter(callLogModel, "callLogModel");
        FragmentHistoryBinding inflate = FragmentHistoryBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.inflater = inflater;
        this.callLogModel = callLogModel;
        initialize();
        getHistoryFragmentBinding().historyList.setHistoryViewListener(this);
        getHistoryFragmentBinding().swipeRefreshLayout.setEnabled(false);
        getHistoryFragmentBinding().swipeRefreshLayout.setRefreshing(false);
        if (textView != null) {
            textView.setContentDescription(AndroidUtil.getResources().getString(R.string.histroy_filter_tb, textView.getText()));
            textView.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    HistoryFragmentViewMvxImpl.lambda$4$lambda$3(HistoryFragmentViewMvxImpl.this, textView, view);
                }
            });
        }
    }

    static final void lambda$4$lambda$3(final HistoryFragmentViewMvxImpl this$0, final TextView tv, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(tv, "$tv");
        if (this$0.getMHistoryAdapter().isEditMode()) {
            return;
        }
        PopupMenu popupMenu = new PopupMenu(this$0.getContext(), view);
        String source = HistoryUtil.getHistorySources();
        Intrinsics.checkNotNullExpressionValue(source, "source");
        Iterator it = StringsKt.split$default((CharSequence) source, new String[]{","}, false, 0, 6, (Object) null).iterator();
        while (it.hasNext()) {
            EventHistoryFilter from = EventHistoryFilter.INSTANCE.from((String) StringsKt.split$default((CharSequence) it.next(), new String[]{EventStream.Prefix.NAMED}, false, 0, 6, (Object) null).get(1));
            int i = WhenMappings.$EnumSwitchMapping$0[from.ordinal()];
            if (i == 1) {
                popupMenu.getMenu().add(0, EventHistoryFilter.INSTANCE.getId(from), 0, R.string.all_calls);
            } else if (i == 2) {
                popupMenu.getMenu().add(0, EventHistoryFilter.INSTANCE.getId(from), 0, R.string.missed_calls);
            } else if (i == 3 && !SoftphoneGuiContext.instance().recordingDisabled.get().booleanValue()) {
                popupMenu.getMenu().add(0, EventHistoryFilter.INSTANCE.getId(from), 0, R.string.recorded_only);
            }
        }
        popupMenu.setOnMenuItemClickListener(new PopupMenu.OnMenuItemClickListener() {
            @Override
            public final boolean onMenuItemClick(MenuItem menuItem) {
                return HistoryFragmentViewMvxImpl.lambda$4$lambda$3$lambda$2(tv, this$0, menuItem);
            }
        });
        ViewUtil.API.applyFontToMenu(popupMenu.getMenu(), true);
        popupMenu.show();
    }

    static final boolean lambda$4$lambda$3$lambda$2(TextView tv, HistoryFragmentViewMvxImpl this$0, MenuItem menuItem) {
        Intrinsics.checkNotNullParameter(tv, "$tv");
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        tv.setText(menuItem.getTitle());
        Iterable listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((HistoryFragmentViewMvx.Listener) it.next()).onFilterChanged(menuItem.getItemId());
        }
        tv.setContentDescription(AndroidUtil.getResources().getString(R.string.histroy_filter_tb, tv.getText()));
        return true;
    }

    @Override
    public Object getAdapterItem(int position) {
        if (position < 0 || position >= this.callLogModel.getCount()) {
            return null;
        }
        return getMHistoryAdapter().getItem(position);
    }

    @Override
    public void loadStreams() {
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((HistoryFragmentViewMvx.Listener) it.next()).onLoadStreams();
        }
    }

    @Override
    public int getFirstVisibleItem() {
        return getHistoryFragmentBinding().historyList.getFirstVisibleItem();
    }

    @Override
    public int getVisibleItemCount() {
        return getHistoryFragmentBinding().historyList.getVisibleItemCount();
    }

    @Override
    public HistoryAdapter createAdapter() {
        return new HistoryAdapter(getContext(), this.inflater, this.callLogModel, this, false, true);
    }

    @Override
    public void onHistoryScrolling(boolean reverse) {
        if (reverse) {
            if (getHistoryFragmentBinding().fabToStartHistory.isShown()) {
                return;
            }
            getHistoryFragmentBinding().fabToStartHistory.show();
        } else if (getHistoryFragmentBinding().fabToStartHistory.isShown()) {
            getHistoryFragmentBinding().fabToStartHistory.hide();
        }
    }
}
