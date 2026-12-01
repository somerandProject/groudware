package cz.acrobits.softphone.widget;

import android.content.Context;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.appcompat.widget.Toolbar;
import cz.acrobits.app.Fragment;
import cz.acrobits.contact.ContactFilterHelper;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.softphone.contact.ContactsFragment;
import cz.acrobits.softphone.history.fragment.BaseHistoryFragment;
import cz.acrobits.softphone.util.CheatSheet;
import cz.acrobits.softphone.widget.SearchView;

public class HomeActionBarAdapter implements SearchView.BackPressListener, GuiContext.OnKeyChanged {
    private final TextView mContactFilter;
    private final TextView mHistoryFilter;
    private final View mSearchButton;
    private final SearchView mSearchView;
    private boolean mSearchViewShowing = false;
    private final Toolbar mToolbar;
    private final FrameLayout mToolbarFrame;

    public interface HomeActionBarActivity {
        HomeActionBarAdapter getHomeActionBarAdapter();
    }

    public HomeActionBarAdapter(Context context, Toolbar toolbar) {
        this.mToolbar = toolbar;
        FrameLayout frameLayout = (FrameLayout) toolbar.getParent();
        this.mToolbarFrame = frameLayout;
        View findViewById = toolbar.findViewById(R.id.search_icon);
        this.mSearchButton = findViewById;
        findViewById.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                HomeActionBarAdapter.this.m1294lambda$new$0$czacrobitssoftphonewidgetHomeActionBarAdapter(view);
            }
        });
        SearchView searchView = new SearchView(context);
        this.mSearchView = searchView;
        searchView.setLayoutParams(new ViewGroup.LayoutParams(-1, -1));
        searchView.setVisibility(8);
        frameLayout.addView(searchView);
        searchView.setBackPressListener(this);
        TextView textView = (TextView) toolbar.findViewById(R.id.button_history_filter);
        this.mHistoryFilter = textView;
        TextView textView2 = (TextView) toolbar.findViewById(R.id.button_contact_filter);
        this.mContactFilter = textView2;
        CheatSheet.setup(textView2);
        CheatSheet.setup(textView);
    }

    public void m1294lambda$new$0$czacrobitssoftphonewidgetHomeActionBarAdapter(View view) {
        showSearchView(true);
    }

    @Override
    public void onKeyChanged(Preferences.Key<?> key) {
        GuiContext.instance();
    }

    public void showSearchView(boolean z) {
        this.mSearchView.setVisibility(z ? 0 : 4);
        this.mToolbar.setVisibility(z ? 4 : 0);
        if (z) {
            this.mSearchView.startInput();
        } else {
            this.mSearchView.clear();
        }
        this.mSearchViewShowing = z;
    }

    public void onFragmentSelected(Fragment fragment) {
        showTabControls(fragment);
    }

    private void showTabControls(Fragment fragment) {
        showSearchView(false);
        this.mSearchView.setSearchViewListener(null);
        this.mSearchButton.setVisibility(8);
        this.mContactFilter.setVisibility(8);
        this.mHistoryFilter.setVisibility(8);
        if (fragment instanceof BaseHistoryFragment) {
            this.mSearchButton.setVisibility(0);
            this.mHistoryFilter.setVisibility(0);
            this.mSearchView.setSearchViewListener((BaseHistoryFragment) fragment);
        } else if (fragment instanceof ContactsFragment) {
            this.mSearchButton.setVisibility(0);
            if (ContactFilterHelper.isMultipleContactSources()) {
                this.mContactFilter.setVisibility(0);
            }
            this.mSearchView.setSearchViewListener((ContactsFragment) fragment);
        }
    }

    public TextView getContactFilter() {
        return this.mContactFilter;
    }

    public TextView getHistoryFilterTextView() {
        return this.mHistoryFilter;
    }

    @Override
    public void onBackPressed() {
        showSearchView(false);
    }

    public SearchView getSearchView() {
        return this.mSearchView;
    }

    public boolean isSearchViewShowing() {
        return this.mSearchViewShowing;
    }
}
