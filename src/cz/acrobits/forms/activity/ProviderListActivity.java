package cz.acrobits.forms.activity;

import android.app.SearchManager;
import android.content.Intent;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.widget.TextView;
import androidx.appcompat.widget.SearchView;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import com.google.android.gms.actions.SearchIntents;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.forms.activity.mvxview.ProviderListPresenter;
import cz.acrobits.forms.activity.mvxview.ProviderListViewMvx;
import cz.acrobits.forms.activity.mvxview.ProviderListViewMvxImpl;
import cz.acrobits.gui.R;
import cz.acrobits.softphone.quickdial.QuickDial;
import cz.acrobits.util.AccountUtil;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004J\u0012\u0010\u000b\u001a\u00020\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0014J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0017J\b\u0010\u0013\u001a\u00020\fH\u0016J\b\u0010\u0014\u001a\u00020\fH\u0016J\u0010\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0017H\u0017J\b\u0010\u0018\u001a\u00020\fH\u0002J\u0010\u0010\u0019\u001a\u00020\f2\u0006\u0010\u001a\u001a\u00020\u001bH\u0016J\b\u0010\u001c\u001a\u00020\fH\u0016J\u0012\u0010\u001d\u001a\u00020\u00102\b\u0010\u001e\u001a\u0004\u0018\u00010\u001fH\u0016J\u0012\u0010 \u001a\u00020\u00102\b\u0010!\u001a\u0004\u0018\u00010\u001fH\u0016R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcz/acrobits/forms/activity/ProviderListActivity;", "Lcz/acrobits/forms/activity/Activity;", "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;", "Landroidx/appcompat/widget/SearchView$OnQueryTextListener;", "()V", "mSearchView", "Landroidx/appcompat/widget/SearchView;", "presenter", "Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;", "viewMvx", "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;", "onCreate", "", "savedState", "Landroid/os/Bundle;", "onCreateOptionsMenu", "", "menu", "Landroid/view/Menu;", "onNewGsmAccountClicked", "onNewSipAccountClicked", "onOptionsItemSelected", QuickDial.ITEM, "Landroid/view/MenuItem;", "onProviderListUpdate", "onProviderSelected", "provider", "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;", "onProvidersRefreshRequested", "onQueryTextChange", "newText", "", "onQueryTextSubmit", SearchIntents.EXTRA_QUERY, "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ProviderListActivity extends Activity implements ProviderListViewMvx.Listener, SearchView.OnQueryTextListener {
    private SearchView mSearchView;
    private ProviderListPresenter presenter;
    private ProviderListViewMvx viewMvx;

    @Override
    public boolean onQueryTextSubmit(String query) {
        return false;
    }

    @Override
    protected void onCreate(Bundle savedState) {
        super.onCreate(savedState);
        LayoutInflater layoutInflater = getLayoutInflater();
        Intrinsics.checkNotNullExpressionValue(layoutInflater, "layoutInflater");
        ProviderListViewMvxImpl providerListViewMvxImpl = new ProviderListViewMvxImpl(layoutInflater);
        this.viewMvx = providerListViewMvxImpl;
        providerListViewMvxImpl.registerListener(this);
        ProviderListViewMvx providerListViewMvx = this.viewMvx;
        ProviderListPresenter providerListPresenter = null;
        if (providerListViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            providerListViewMvx = null;
        }
        setContentView(providerListViewMvx.getRootView());
        ProviderListActivity providerListActivity = this;
        ProviderListPresenter providerListPresenter2 = new ProviderListPresenter(providerListActivity);
        this.presenter = providerListPresenter2;
        LiveData<List<ProviderListViewMvx.ProviderItem>> providerList = providerListPresenter2.getProviderList();
        final Function1<List<? extends ProviderListViewMvx.ProviderItem>, Unit> function1 = new Function1<List<? extends ProviderListViewMvx.ProviderItem>, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(List<? extends ProviderListViewMvx.ProviderItem> list) {
                invoke2((List<ProviderListViewMvx.ProviderItem>) list);
                return Unit.INSTANCE;
            }

            public final void invoke2(List<ProviderListViewMvx.ProviderItem> list) {
                ProviderListActivity.this.onProviderListUpdate();
            }
        };
        providerList.observe(providerListActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ProviderListActivity.onCreate$lambda$0(Function1.this, obj);
            }
        });
        ProviderListPresenter providerListPresenter3 = this.presenter;
        if (providerListPresenter3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
            providerListPresenter3 = null;
        }
        LiveData<Boolean> loadingProgress = providerListPresenter3.getLoadingProgress();
        ProviderListViewMvx providerListViewMvx2 = this.viewMvx;
        if (providerListViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            providerListViewMvx2 = null;
        }
        final ProviderListActivity$onCreate$2 providerListActivity$onCreate$2 = new ProviderListActivity$onCreate$2(providerListViewMvx2);
        loadingProgress.observe(providerListActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ProviderListActivity.onCreate$lambda$1(Function1.this, obj);
            }
        });
        ProviderListPresenter providerListPresenter4 = this.presenter;
        if (providerListPresenter4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
        } else {
            providerListPresenter = providerListPresenter4;
        }
        providerListPresenter.loadProviders();
    }

    public static final void onCreate$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreate$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public boolean onCreateOptionsMenu(Menu menu) {
        Intrinsics.checkNotNullParameter(menu, "menu");
        getMenuInflater().inflate(R.menu.search_menu, menu);
        Object systemService = getSystemService(FirebaseAnalytics.Event.SEARCH);
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.app.SearchManager");
        SearchManager searchManager = (SearchManager) systemService;
        View actionView = menu.findItem(R.id.menu_item_search).getActionView();
        Intrinsics.checkNotNull(actionView, "null cannot be cast to non-null type androidx.appcompat.widget.SearchView");
        SearchView searchView = (SearchView) actionView;
        this.mSearchView = searchView;
        if (searchView != null) {
            searchView.setSearchableInfo(searchManager.getSearchableInfo(getComponentName()));
            searchView.setOnQueryTextListener(this);
            searchView.setSubmitButtonEnabled(false);
            searchView.setQueryHint(AndroidUtil.getResources().getString(R.string.search));
            TextView textView = (TextView) searchView.findViewById(R.id.search_src_text);
            if (textView != null) {
                textView.setTextColor(-1);
                textView.setHintTextColor(-1);
            }
        }
        return super.onCreateOptionsMenu(menu);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem item) {
        Intrinsics.checkNotNullParameter(item, "item");
        if (item.getItemId() == 16908332) {
            finish();
        }
        return super.onOptionsItemSelected(item);
    }

    public final void onProviderListUpdate() {
        SearchView searchView = this.mSearchView;
        if (searchView != null) {
            ProviderListViewMvx providerListViewMvx = this.viewMvx;
            ProviderListPresenter providerListPresenter = null;
            if (providerListViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
                providerListViewMvx = null;
            }
            ProviderListPresenter providerListPresenter2 = this.presenter;
            if (providerListPresenter2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
            } else {
                providerListPresenter = providerListPresenter2;
            }
            providerListViewMvx.showProviders(providerListPresenter.searchProviders(searchView.getQuery().toString()));
        }
    }

    @Override
    public boolean onQueryTextChange(String newText) {
        ProviderListPresenter providerListPresenter = this.presenter;
        ProviderListPresenter providerListPresenter2 = null;
        if (providerListPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
            providerListPresenter = null;
        }
        Boolean value = providerListPresenter.getLoadingProgress().getValue();
        Intrinsics.checkNotNull(value);
        if (value.booleanValue()) {
            return true;
        }
        ProviderListViewMvx providerListViewMvx = this.viewMvx;
        if (providerListViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            providerListViewMvx = null;
        }
        ProviderListPresenter providerListPresenter3 = this.presenter;
        if (providerListPresenter3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
        } else {
            providerListPresenter2 = providerListPresenter3;
        }
        providerListViewMvx.showProviders(providerListPresenter2.searchProviders(newText));
        return true;
    }

    @Override
    public void onNewSipAccountClicked() {
        startActivity(AccountActivity.getAccountActivityIntent(this, null, 0));
        setResult(-1);
        finish();
    }

    @Override
    public void onNewGsmAccountClicked() {
        Intent intent = new Intent(this, (Class<?>) AccountActivity.class);
        intent.putExtra(FormActivity.EXTRA_FORM_NAME, "newaccount_gsm");
        intent.putExtra(Activity.EXTRA_LABEL, String.valueOf(R.string.new_gsm_account));
        startActivity(intent);
        setResult(-1);
        finish();
    }

    @Override
    public void onProvidersRefreshRequested() {
        ProviderListPresenter providerListPresenter = this.presenter;
        if (providerListPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
            providerListPresenter = null;
        }
        providerListPresenter.loadProviders();
    }

    @Override
    public void onProviderSelected(ProviderListViewMvx.ProviderItem provider) {
        Intrinsics.checkNotNullParameter(provider, "provider");
        Intent intent = new Intent(this, (Class<?>) AccountActivity.class);
        intent.putExtra(AccountActivity.EXTRA_ACCOUNT_XML, AccountUtil.getAccountWithTemplateDefaults(provider.getXml()).toString(false));
        intent.putExtra(FormActivity.EXTRA_FORM_JSON, provider.getJson());
        intent.putExtra(Activity.EXTRA_LABEL, new Json(provider.getTitle()).toString());
        startActivity(intent);
        finish();
    }
}
