package cz.acrobits.softphone.history.fragment;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.appcompat.app.AlertDialog;
import androidx.core.content.ContextCompat;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.history.HistoryDetailActivity;
import cz.acrobits.softphone.history.HistoryGroup;
import cz.acrobits.softphone.history.HistoryUtil;
import cz.acrobits.softphone.history.mvxview.BaseHistoryFragmentViewMvx;
import cz.acrobits.softphone.history.mvxview.HistoryFragmentViewMvx;
import cz.acrobits.softphone.history.mvxview.HistoryFragmentViewMvxImpl;
import cz.acrobits.softphone.history.mvxview.HistoryFragmentViewPresenter;
import cz.acrobits.softphone.quickdial.QuickDial;
import cz.acrobits.util.ViewUtil;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000l\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 '2\u00020\u00012\u00020\u0002:\u0001'B\u0005¢\u0006\u0002\u0010\u0003J\u0006\u0010\n\u001a\u00020\u000bJ\b\u0010\f\u001a\u00020\rH\u0016J\u0012\u0010\u000e\u001a\u00020\u000b2\b\u0010\u000f\u001a\u0004\u0018\u00010\u0010H\u0016J\u0018\u0010\u0011\u001a\u00020\u000b2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0016J&\u0010\u0016\u001a\u0004\u0018\u00010\u00172\u0006\u0010\u0014\u001a\u00020\u00182\b\u0010\u0019\u001a\u0004\u0018\u00010\u001a2\b\u0010\u001b\u001a\u0004\u0018\u00010\u0010H\u0016J\b\u0010\u001c\u001a\u00020\u000bH\u0014J\b\u0010\u001d\u001a\u00020\u000bH\u0016J\u0010\u0010\u001e\u001a\u00020\u000b2\u0006\u0010\u001f\u001a\u00020 H\u0016J\b\u0010!\u001a\u00020\u000bH\u0016J\u0010\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020%H\u0016J\u0006\u0010&\u001a\u00020\u000bR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000¨\u0006("}, d2 = {"Lcz/acrobits/softphone/history/fragment/HistoryFragment;", "Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;", "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;", "()V", "dateChangeReceiver", "Landroid/content/BroadcastReceiver;", "historyFragmentViewMvx", "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;", "historyFragmentViewPresenter", "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;", "clearCallHistory", "", "createDeleteDialog", "Landroidx/appcompat/app/AlertDialog$Builder;", "onCreate", "savedState", "Landroid/os/Bundle;", "onCreateOptionsMenu", "menu", "Landroid/view/Menu;", "inflater", "Landroid/view/MenuInflater;", "onCreateView", "Landroid/view/View;", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "onDeselected", "onDestroy", "onInfoClicked", "position", "", "onLoadStreams", "onOptionsItemSelected", "", QuickDial.ITEM, "Landroid/view/MenuItem;", "setStreamLastSeenTimestamp", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class HistoryFragment extends BaseHistoryFragment implements HistoryFragmentViewMvx.Listener {
    private static final Log LOG = new Log(HistoryFragment.class);
    public static final int MENU_CLEAR_HISTORY = 2;
    public static final int MENU_GROUP_CLEAR = 196608;
    private final BroadcastReceiver dateChangeReceiver = new BroadcastReceiver() {
        @Override
        public void onReceive(Context context, Intent intent) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(intent, "intent");
            HistoryFragment.this.onEventListChanged(false);
        }
    };
    private HistoryFragmentViewMvx historyFragmentViewMvx;
    private HistoryFragmentViewPresenter historyFragmentViewPresenter;

    @Override
    public void onCreate(Bundle savedState) {
        super.onCreate(savedState);
        ContextCompat.registerReceiver(requireActivity(), this.dateChangeReceiver, new IntentFilter("android.intent.action.DATE_CHANGED"), 2);
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        HistoryFragmentViewPresenter historyFragmentViewPresenter = new HistoryFragmentViewPresenter(this);
        this.historyFragmentViewPresenter = historyFragmentViewPresenter;
        historyFragmentViewPresenter.registerListener(this);
        TextView historyFilterTextView = getHomeActionBarAdapter().getHistoryFilterTextView();
        HistoryFragmentViewPresenter historyFragmentViewPresenter2 = this.historyFragmentViewPresenter;
        HistoryFragmentViewMvx historyFragmentViewMvx = null;
        if (historyFragmentViewPresenter2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            historyFragmentViewPresenter2 = null;
        }
        HistoryFragmentViewMvxImpl historyFragmentViewMvxImpl = new HistoryFragmentViewMvxImpl(inflater, container, historyFilterTextView, historyFragmentViewPresenter2.getModel());
        this.historyFragmentViewMvx = historyFragmentViewMvxImpl;
        setBaseView(historyFragmentViewMvxImpl);
        HistoryFragmentViewPresenter historyFragmentViewPresenter3 = this.historyFragmentViewPresenter;
        if (historyFragmentViewPresenter3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            historyFragmentViewPresenter3 = null;
        }
        setBaseViewPresenter(historyFragmentViewPresenter3);
        HistoryFragmentViewMvx historyFragmentViewMvx2 = this.historyFragmentViewMvx;
        if (historyFragmentViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewMvx");
            historyFragmentViewMvx2 = null;
        }
        historyFragmentViewMvx2.registerListener(this);
        HistoryFragmentViewMvx historyFragmentViewMvx3 = this.historyFragmentViewMvx;
        if (historyFragmentViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewMvx");
        } else {
            historyFragmentViewMvx = historyFragmentViewMvx3;
        }
        return historyFragmentViewMvx.getRootView();
    }

    @Override
    public void onCreateOptionsMenu(Menu menu, MenuInflater inflater) {
        Intrinsics.checkNotNullParameter(menu, "menu");
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        menu.add(MENU_GROUP_CLEAR, 2, 0, getString(R.string.menu_clear_history));
        super.onCreateOptionsMenu(menu, inflater);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem item) {
        Intrinsics.checkNotNullParameter(item, "item");
        if (item.getItemId() == 2) {
            clearCallHistory();
            return true;
        }
        return super.onOptionsItemSelected(item);
    }

    @Override
    public void onDestroy() {
        requireActivity().unregisterReceiver(this.dateChangeReceiver);
        super.onDestroy();
    }

    @Override
    public void onLoadStreams() {
        HistoryFragmentViewPresenter historyFragmentViewPresenter = this.historyFragmentViewPresenter;
        if (historyFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            historyFragmentViewPresenter = null;
        }
        historyFragmentViewPresenter.loadStreams();
    }

    @Override
    protected void onDeselected() {
        super.onDeselected();
        setStreamLastSeenTimestamp();
    }

    public final void setStreamLastSeenTimestamp() {
        HistoryFragmentViewMvx historyFragmentViewMvx = this.historyFragmentViewMvx;
        if (historyFragmentViewMvx != null) {
            HistoryFragmentViewMvx historyFragmentViewMvx2 = null;
            if (historyFragmentViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewMvx");
                historyFragmentViewMvx = null;
            }
            int firstVisibleItem = historyFragmentViewMvx.getFirstVisibleItem();
            HistoryFragmentViewMvx historyFragmentViewMvx3 = this.historyFragmentViewMvx;
            if (historyFragmentViewMvx3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewMvx");
                historyFragmentViewMvx3 = null;
            }
            Object adapterItem = historyFragmentViewMvx3.getAdapterItem(firstVisibleItem);
            HistoryFragmentViewPresenter historyFragmentViewPresenter = this.historyFragmentViewPresenter;
            if (historyFragmentViewPresenter == null) {
                Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
                historyFragmentViewPresenter = null;
            }
            HistoryFragmentViewMvx historyFragmentViewMvx4 = this.historyFragmentViewMvx;
            if (historyFragmentViewMvx4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewMvx");
            } else {
                historyFragmentViewMvx2 = historyFragmentViewMvx4;
            }
            historyFragmentViewPresenter.setStreamLastSeenTimestamp(adapterItem, firstVisibleItem, historyFragmentViewMvx2.getVisibleItemCount());
        }
    }

    @Override
    public void onInfoClicked(int position) {
        HistoryFragmentViewPresenter historyFragmentViewPresenter = this.historyFragmentViewPresenter;
        if (historyFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            historyFragmentViewPresenter = null;
        }
        HistoryGroup historyGroup = historyFragmentViewPresenter.getHistoryGroup(position);
        Intent intent = new Intent(getActivity(), (Class<?>) HistoryDetailActivity.class);
        Bundle bundle = new Bundle();
        bundle.putParcelable(HistoryDetailActivity.EXTRA_HISTORY_GROUP, historyGroup);
        intent.putExtra(HistoryDetailActivity.EXTRA_HISTORY_GROUP, bundle);
        startActivity(intent);
    }

    @Override
    public AlertDialog.Builder createDeleteDialog() {
        HistoryFragmentViewPresenter historyFragmentViewPresenter = this.historyFragmentViewPresenter;
        HistoryFragmentViewMvx historyFragmentViewMvx = null;
        if (historyFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            historyFragmentViewPresenter = null;
        }
        HistoryFragmentViewMvx historyFragmentViewMvx2 = this.historyFragmentViewMvx;
        if (historyFragmentViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewMvx");
        } else {
            historyFragmentViewMvx = historyFragmentViewMvx2;
        }
        if (HistoryUtil.hasRecordingProtected(HistoryUtil.getCallEvents(historyFragmentViewPresenter.getSelectedGroups(((BaseHistoryFragmentViewMvx) historyFragmentViewMvx).getSelectedEventPositions())))) {
            AlertDialog.Builder neutralButton = super.createDeleteDialog().setTitle(R.string.delete_calls_title).setMessage(R.string.delete_selected_items_with_recording_protected).setPositiveButton(R.string.delete_anyway_option, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    HistoryFragment.createDeleteDialog$lambda$2(HistoryFragment.this, dialogInterface, i);
                }
            }).setNegativeButton(R.string.delete_unprotected_option, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    HistoryFragment.createDeleteDialog$lambda$3(HistoryFragment.this, dialogInterface, i);
                }
            }).setNeutralButton(android.R.string.cancel, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    HistoryFragment.createDeleteDialog$lambda$4(dialogInterface, i);
                }
            });
            Intrinsics.checkNotNullExpressionValue(neutralButton, "{\n            super.crea…log.dismiss() }\n        }");
            return neutralButton;
        }
        AlertDialog.Builder createDeleteDialog = super.createDeleteDialog();
        Intrinsics.checkNotNullExpressionValue(createDeleteDialog, "super.createDeleteDialog()");
        return createDeleteDialog;
    }

    public static final void createDeleteDialog$lambda$2(HistoryFragment this$0, DialogInterface dialog, int i) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(dialog, "dialog");
        this$0.deleteSelectedItems();
        this$0.getAdapter().getSelectedEvents().clear();
        this$0.exitEditMode();
        dialog.dismiss();
    }

    public static final void createDeleteDialog$lambda$3(HistoryFragment this$0, DialogInterface dialog, int i) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(dialog, "dialog");
        HistoryFragmentViewPresenter historyFragmentViewPresenter = this$0.historyFragmentViewPresenter;
        HistoryFragmentViewMvx historyFragmentViewMvx = null;
        if (historyFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            historyFragmentViewPresenter = null;
        }
        HistoryFragmentViewMvx historyFragmentViewMvx2 = this$0.historyFragmentViewMvx;
        if (historyFragmentViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewMvx");
        } else {
            historyFragmentViewMvx = historyFragmentViewMvx2;
        }
        historyFragmentViewPresenter.deleteUnprotectedSelectedItems(((BaseHistoryFragmentViewMvx) historyFragmentViewMvx).getSelectedEventPositions());
        this$0.getAdapter().getSelectedEvents().clear();
        this$0.exitEditMode();
        dialog.dismiss();
    }

    public static final void createDeleteDialog$lambda$4(DialogInterface dialog, int i) {
        Intrinsics.checkNotNullParameter(dialog, "dialog");
        dialog.dismiss();
    }

    public final void clearCallHistory() {
        AlertDialog.Builder builder = new AlertDialog.Builder(requireContext());
        if (HistoryUtil.hasRecordingProtectedInHistory()) {
            builder.setTitle(R.string.delete_calls_title);
            builder.setMessage(R.string.delete_selected_items_with_recording_protected);
            builder.setPositiveButton(R.string.delete_anyway_option, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    HistoryFragment.clearCallHistory$lambda$5(HistoryFragment.this, dialogInterface, i);
                }
            });
            builder.setNegativeButton(R.string.delete_unprotected_option, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    HistoryFragment.clearCallHistory$lambda$6(HistoryFragment.this, dialogInterface, i);
                }
            });
            builder.setNeutralButton(android.R.string.cancel, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    HistoryFragment.clearCallHistory$lambda$7(dialogInterface, i);
                }
            });
        } else {
            builder.setTitle(R.string.delete_all);
            builder.setPositiveButton(android.R.string.ok, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    HistoryFragment.clearCallHistory$lambda$8(HistoryFragment.this, dialogInterface, i);
                }
            });
            builder.setNegativeButton(android.R.string.cancel, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    HistoryFragment.clearCallHistory$lambda$9(dialogInterface, i);
                }
            });
        }
        ViewUtil.setDialogShowListener(builder.create());
        builder.show();
    }

    public static final void clearCallHistory$lambda$5(HistoryFragment this$0, DialogInterface dialog, int i) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(dialog, "dialog");
        HistoryFragmentViewPresenter historyFragmentViewPresenter = this$0.historyFragmentViewPresenter;
        HistoryFragmentViewPresenter historyFragmentViewPresenter2 = null;
        if (historyFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            historyFragmentViewPresenter = null;
        }
        historyFragmentViewPresenter.deleteAllItems();
        this$0.exitEditMode();
        dialog.dismiss();
        HistoryFragmentViewPresenter historyFragmentViewPresenter3 = this$0.historyFragmentViewPresenter;
        if (historyFragmentViewPresenter3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
        } else {
            historyFragmentViewPresenter2 = historyFragmentViewPresenter3;
        }
        historyFragmentViewPresenter2.reloadAllEvents();
    }

    public static final void clearCallHistory$lambda$6(HistoryFragment this$0, DialogInterface dialog, int i) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(dialog, "dialog");
        HistoryFragmentViewPresenter historyFragmentViewPresenter = this$0.historyFragmentViewPresenter;
        HistoryFragmentViewPresenter historyFragmentViewPresenter2 = null;
        if (historyFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            historyFragmentViewPresenter = null;
        }
        historyFragmentViewPresenter.deleteAllUnprotectedItems();
        this$0.exitEditMode();
        dialog.dismiss();
        HistoryFragmentViewPresenter historyFragmentViewPresenter3 = this$0.historyFragmentViewPresenter;
        if (historyFragmentViewPresenter3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
        } else {
            historyFragmentViewPresenter2 = historyFragmentViewPresenter3;
        }
        historyFragmentViewPresenter2.reloadAllEvents();
    }

    public static final void clearCallHistory$lambda$7(DialogInterface dialog, int i) {
        Intrinsics.checkNotNullParameter(dialog, "dialog");
        dialog.dismiss();
    }

    public static final void clearCallHistory$lambda$8(HistoryFragment this$0, DialogInterface dialog, int i) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(dialog, "dialog");
        HistoryFragmentViewPresenter historyFragmentViewPresenter = this$0.historyFragmentViewPresenter;
        HistoryFragmentViewPresenter historyFragmentViewPresenter2 = null;
        if (historyFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            historyFragmentViewPresenter = null;
        }
        historyFragmentViewPresenter.deleteAllItems();
        this$0.exitEditMode();
        dialog.dismiss();
        HistoryFragmentViewPresenter historyFragmentViewPresenter3 = this$0.historyFragmentViewPresenter;
        if (historyFragmentViewPresenter3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
        } else {
            historyFragmentViewPresenter2 = historyFragmentViewPresenter3;
        }
        historyFragmentViewPresenter2.reloadAllEvents();
    }

    public static final void clearCallHistory$lambda$9(DialogInterface dialog, int i) {
        Intrinsics.checkNotNullParameter(dialog, "dialog");
        dialog.dismiss();
    }
}
