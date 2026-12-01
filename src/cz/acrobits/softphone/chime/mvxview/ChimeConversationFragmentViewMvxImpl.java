package cz.acrobits.softphone.chime.mvxview;

import android.content.Context;
import android.graphics.Rect;
import android.text.Editable;
import android.text.TextWatcher;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.EditText;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatImageView;
import androidx.coordinatorlayout.widget.CoordinatorLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.google.android.material.bottomsheet.BottomSheetBehavior;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeConversationBinding;
import cz.acrobits.softphone.chime.adapter.ChimeBaseAdapter;
import cz.acrobits.softphone.chime.adapter.ChimeConversationAdapter;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import cz.acrobits.softphone.chime.mvxview.ChimeConversationFragmentViewMvx;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.softphone.chime.utils.ListItemDecoration;
import cz.acrobits.softphone.chime.utils.RecyclerViewScrollListener;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000n\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\t\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B5\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b\u0012\u0014\u0010\t\u001a\u0010\u0012\u0004\u0012\u00020\u000b\u0012\u0006\u0012\u0004\u0018\u00010\u000b0\n\u0012\u0006\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ\u0010\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\rH\u0016J\b\u0010\u0016\u001a\u00020\rH\u0016J\b\u0010\u001f\u001a\u00020\u001dH\u0002J\b\u0010 \u001a\u00020\u001dH\u0002J\u0010\u0010!\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020\u0018H\u0002J\u0010\u0010#\u001a\u00020\u001d2\u0006\u0010$\u001a\u00020\u0018H\u0016J&\u0010%\u001a\u00020\u001d2\f\u0010&\u001a\b\u0012\u0004\u0012\u00020(0'2\u0006\u0010\f\u001a\u00020\r2\u0006\u0010)\u001a\u00020\u0018H\u0016J\b\u0010*\u001a\u00020\u001dH\u0016J\"\u0010+\u001a\u00020\u001d2\u000e\u0010\u000f\u001a\n\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u00102\b\b\u0002\u0010,\u001a\u00020\u0018H\u0002J\u0010\u0010+\u001a\u00020\u001d2\u0006\u0010-\u001a\u00020\u0018H\u0002R\u0016\u0010\u000f\u001a\n\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\rX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006."}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "getAttendeeName", "Lkotlin/Function1;", "", "nextPageAvailable", "", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lkotlin/jvm/functions/Function1;Z)V", "bottomSheetBehavior", "Lcom/google/android/material/bottomsheet/BottomSheetBehavior;", "Landroid/view/View;", "chimeConversationBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;", "conversationAdapter", "Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;", "isNextPageAvailable", "oldDifference", "", "scrollListener", "Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;", "threshHold", "enableSendMessageView", "", "enable", "loadPreviousPage", "onSendMessageClicked", "scrollListToPosition", "scrollTo", "showMessageLengthWarning", "overlong", "updateDataChanged", "messages", "", "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;", "newAddedItemSize", "updateSize", "updateViewSize", "sheetHeight", "height", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeConversationFragmentViewMvxImpl extends BaseObservableViewMvx<ChimeConversationFragmentViewMvx.Listener> implements ChimeConversationFragmentViewMvx, ChimeBaseAdapter.Listener {
    private BottomSheetBehavior<View> bottomSheetBehavior;
    private final ChimeConversationBinding chimeConversationBinding;
    private final ChimeConversationAdapter conversationAdapter;
    private boolean isNextPageAvailable;
    private int oldDifference;
    private final RecyclerViewScrollListener scrollListener;
    private final int threshHold;

    public ChimeConversationFragmentViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup, Function1<? super String, String> getAttendeeName, boolean z) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        Intrinsics.checkNotNullParameter(getAttendeeName, "getAttendeeName");
        ChimeConversationBinding inflate = ChimeConversationBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.chimeConversationBinding = inflate;
        this.threshHold = AndroidUtil.getDimension(R.dimen.chime_meeting_keyboard_visible_thresh_hold);
        this.oldDifference = -1;
        this.isNextPageAvailable = z;
        setRootView(inflate.getRoot());
        inflate.getRoot().getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() {
            @Override
            public final void onGlobalLayout() {
                ChimeConversationFragmentViewMvxImpl._init_$lambda$0(ChimeConversationFragmentViewMvxImpl.this);
            }
        });
        RecyclerViewScrollListener recyclerViewScrollListener = new RecyclerViewScrollListener(new Function0<Unit>() {
            {
                super(0);
            }

            @Override
            public Unit invoke() {
                invoke2();
                return Unit.INSTANCE;
            }

            public final void invoke2() {
                ChimeConversationFragmentViewMvxImpl.this.loadPreviousPage();
            }
        });
        this.scrollListener = recyclerViewScrollListener;
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        ChimeConversationAdapter chimeConversationAdapter = new ChimeConversationAdapter(context, getAttendeeName, this);
        this.conversationAdapter = chimeConversationAdapter;
        inflate.conversationListView.addOnScrollListener(recyclerViewScrollListener);
        RecyclerView recyclerView = inflate.conversationListView;
        Context context2 = getContext();
        Intrinsics.checkNotNullExpressionValue(context2, "context");
        recyclerView.setLayoutManager(ChimeUtilsKt.getLayoutManager(context2, 1));
        inflate.conversationListView.setNestedScrollingEnabled(false);
        inflate.conversationListView.addItemDecoration(new ListItemDecoration(0, AndroidUtil.getDimension(R.dimen.chime_meeting_chat_message_item_top_margin), 0, 0, 13, null));
        inflate.conversationListView.setAdapter(chimeConversationAdapter);
        inflate.cancelView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeConversationFragmentViewMvxImpl._init_$lambda$2(ChimeConversationFragmentViewMvxImpl.this, view);
            }
        });
        inflate.sendMessageView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeConversationFragmentViewMvxImpl._init_$lambda$3(ChimeConversationFragmentViewMvxImpl.this, view);
            }
        });
        EditText editText = inflate.composeMessageView;
        Intrinsics.checkNotNullExpressionValue(editText, "chimeConversationBinding.composeMessageView");
        editText.addTextChangedListener(new TextWatcher() {
            @Override
            public void afterTextChanged(Editable s) {
            }

            @Override
            public void beforeTextChanged(CharSequence text, int start, int count, int after) {
            }

            @Override
            public void onTextChanged(CharSequence text, int start, int before, int count) {
                Set listeners;
                listeners = ChimeConversationFragmentViewMvxImpl.this.getListeners();
                Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
                Iterator it = listeners.iterator();
                while (it.hasNext()) {
                    ((ChimeConversationFragmentViewMvx.Listener) it.next()).onMessageInput(String.valueOf(text));
                }
            }
        });
        enableSendMessageView(false);
    }

    public static final void _init_$lambda$0(ChimeConversationFragmentViewMvxImpl this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Rect rect = new Rect();
        this$0.getRootView().getWindowVisibleDisplayFrame(rect);
        int height = this$0.chimeConversationBinding.getRoot().getRootView().getHeight() - rect.height();
        if (height != this$0.oldDifference) {
            if (height > this$0.threshHold) {
                this$0.updateViewSize(this$0.bottomSheetBehavior, rect.height());
            } else {
                updateViewSize$default(this$0, this$0.bottomSheetBehavior, 0, 2, null);
            }
        }
        this$0.oldDifference = height;
    }

    public static final void _init_$lambda$2(ChimeConversationFragmentViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<ChimeConversationFragmentViewMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeConversationFragmentViewMvx.Listener) it.next()).onBottomSheetCollapsed();
        }
    }

    public static final void _init_$lambda$3(ChimeConversationFragmentViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onSendMessageClicked();
    }

    @Override
    public void updateSize() {
        Object parent = getRootView().getParent();
        Intrinsics.checkNotNull(parent, "null cannot be cast to non-null type android.view.View");
        ViewGroup.LayoutParams layoutParams = ((View) parent).getLayoutParams();
        Intrinsics.checkNotNull(layoutParams, "null cannot be cast to non-null type androidx.coordinatorlayout.widget.CoordinatorLayout.LayoutParams");
        BottomSheetBehavior<View> bottomSheetBehavior = (BottomSheetBehavior) ((CoordinatorLayout.LayoutParams) layoutParams).getBehavior();
        this.bottomSheetBehavior = bottomSheetBehavior;
        updateViewSize$default(this, bottomSheetBehavior, 0, 2, null);
        BottomSheetBehavior<View> bottomSheetBehavior2 = this.bottomSheetBehavior;
        if (bottomSheetBehavior2 == null) {
            return;
        }
        bottomSheetBehavior2.setDraggable(false);
    }

    @Override
    public void updateDataChanged(List<ChimeChatMessage> messages, boolean nextPageAvailable, int newAddedItemSize) {
        Intrinsics.checkNotNullParameter(messages, "messages");
        this.isNextPageAvailable = nextPageAvailable;
        this.conversationAdapter.refreshData(messages);
        scrollListToPosition(newAddedItemSize);
        this.scrollListener.loadingComplete();
    }

    @Override
    public boolean getIsNextPageAvailable() {
        return this.isNextPageAvailable;
    }

    @Override
    public void enableSendMessageView(boolean enable) {
        AppCompatImageView appCompatImageView = this.chimeConversationBinding.sendMessageView;
        appCompatImageView.setEnabled(enable);
        appCompatImageView.setAlpha(enable ? 1.0f : 0.5f);
    }

    @Override
    public void showMessageLengthWarning(int overlong) {
        String str;
        TextView textView = this.chimeConversationBinding.composeMessageWarningView;
        if (overlong > 0) {
            str = AndroidUtil.getResources().getString(R.string.chime_chat_message_length_warning, Integer.valueOf(overlong));
        }
        textView.setText(str);
    }

    static void updateViewSize$default(ChimeConversationFragmentViewMvxImpl chimeConversationFragmentViewMvxImpl, BottomSheetBehavior bottomSheetBehavior, int i, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = 0;
        }
        chimeConversationFragmentViewMvxImpl.updateViewSize(bottomSheetBehavior, i);
    }

    private final void updateViewSize(BottomSheetBehavior<View> bottomSheetBehavior, int sheetHeight) {
        if (sheetHeight <= 0) {
            sheetHeight = (AndroidUtil.getScreenHeight() * 3) / 4;
        }
        if (bottomSheetBehavior != null) {
            bottomSheetBehavior.setPeekHeight(sheetHeight);
        }
        updateViewSize(sheetHeight);
    }

    private final void updateViewSize(int height) {
        ViewGroup.LayoutParams layoutParams = getRootView().getLayoutParams();
        layoutParams.height = height;
        getRootView().setLayoutParams(layoutParams);
    }

    private final void onSendMessageClicked() {
        String obj = this.chimeConversationBinding.composeMessageView.getText().toString();
        this.chimeConversationBinding.composeMessageView.getText().clear();
        Set<ChimeConversationFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeConversationFragmentViewMvx.Listener) it.next()).onSendMessageClicked(obj);
        }
    }

    public final void loadPreviousPage() {
        Set<ChimeConversationFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeConversationFragmentViewMvx.Listener) it.next()).onLoadPreviousPage();
        }
    }

    private final void scrollListToPosition(int scrollTo) {
        RecyclerView.LayoutManager layoutManager = this.chimeConversationBinding.conversationListView.getLayoutManager();
        Intrinsics.checkNotNull(layoutManager, "null cannot be cast to non-null type androidx.recyclerview.widget.LinearLayoutManager");
        int findLastVisibleItemPosition = ((LinearLayoutManager) layoutManager).findLastVisibleItemPosition();
        if (findLastVisibleItemPosition < 0) {
            findLastVisibleItemPosition = 0;
        }
        final int i = findLastVisibleItemPosition + scrollTo;
        this.chimeConversationBinding.conversationListView.post(new Runnable() {
            @Override
            public final void run() {
                ChimeConversationFragmentViewMvxImpl.scrollListToPosition$lambda$9(ChimeConversationFragmentViewMvxImpl.this, i);
            }
        });
    }

    public static final void scrollListToPosition$lambda$9(ChimeConversationFragmentViewMvxImpl this$0, int i) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.chimeConversationBinding.conversationListView.scrollToPosition(i);
    }
}
