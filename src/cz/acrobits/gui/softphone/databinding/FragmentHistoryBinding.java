package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.swiperefreshlayout.widget.SwipeRefreshLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.floatingactionbutton.FloatingActionButton;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.history.HistoryListView;

public final class FragmentHistoryBinding implements ViewBinding {
    public final TextView empty;
    public final FloatingActionButton fabToStartHistory;
    public final HistoryListView historyList;
    private final FrameLayout rootView;
    public final SwipeRefreshLayout swipeRefreshLayout;

    private FragmentHistoryBinding(FrameLayout frameLayout, TextView textView, FloatingActionButton floatingActionButton, HistoryListView historyListView, SwipeRefreshLayout swipeRefreshLayout) {
        this.rootView = frameLayout;
        this.empty = textView;
        this.fabToStartHistory = floatingActionButton;
        this.historyList = historyListView;
        this.swipeRefreshLayout = swipeRefreshLayout;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static FragmentHistoryBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static FragmentHistoryBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.fragment_history, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static FragmentHistoryBinding bind(View view) {
        int i = R.id.empty;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.fab_to_start_history;
            FloatingActionButton floatingActionButton = (FloatingActionButton) ViewBindings.findChildViewById(view, i);
            if (floatingActionButton != null) {
                i = R.id.history_list;
                HistoryListView historyListView = (HistoryListView) ViewBindings.findChildViewById(view, i);
                if (historyListView != null) {
                    i = R.id.swipe_refresh_layout;
                    SwipeRefreshLayout swipeRefreshLayout = (SwipeRefreshLayout) ViewBindings.findChildViewById(view, i);
                    if (swipeRefreshLayout != null) {
                        return new FragmentHistoryBinding((FrameLayout) view, textView, floatingActionButton, historyListView, swipeRefreshLayout);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
