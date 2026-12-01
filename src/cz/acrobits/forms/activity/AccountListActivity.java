package cz.acrobits.forms.activity;

import android.content.Intent;
import android.os.Bundle;
import android.view.MenuItem;
import android.view.View;
import androidx.recyclerview.widget.ItemTouchHelper;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.google.android.material.floatingactionbutton.FloatingActionButton;
import cz.acrobits.app.Application;
import cz.acrobits.data.ItemData;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.settings.AccountAdapter;
import cz.acrobits.settings.AdapterGestureCallback;
import cz.acrobits.settings.DraggableAdapter;
import cz.acrobits.settings.OnDragStartListener;
import cz.acrobits.util.AccountExt;
import j$.util.stream.Collectors;
import java.util.List;

public class AccountListActivity extends Activity {
    public static final String TYPE = "accountList";
    private AccountAdapter mAdapter;
    private ItemTouchHelper mTouchHelper;

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() != 16908332) {
            return super.onOptionsItemSelected(menuItem);
        }
        finish();
        return true;
    }

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.accounts);
        FloatingActionButton floatingActionButton = (FloatingActionButton) findViewById(R.id.add);
        RecyclerView recyclerView = (RecyclerView) findViewById(R.id.account_list);
        AccountAdapter accountAdapter = new AccountAdapter(this, new OnDragStartListener() {
            @Override
            public final void onDragStarted(RecyclerView.ViewHolder viewHolder) {
                AccountListActivity.this.m371lambda$onCreate$0$czacrobitsformsactivityAccountListActivity(viewHolder);
            }
        }, getString(R.string.forms_activity_accounts_list_enabled), getString(R.string.forms_activity_accounts_list_disabled), new DraggableAdapter.ItemClickedListener() {
            @Override
            public void onItemPrimaryActionClicked(String str) {
                if (Instance.Registration.isAccountEnabled(str)) {
                    Instance.Registration.setDefaultAccount(str);
                    AccountListActivity.this.mAdapter.notifyDataSetChanged();
                }
            }

            @Override
            public void onItemSecondaryActionClicked(String str) {
                AccountListActivity accountListActivity = AccountListActivity.this;
                accountListActivity.startActivity(AccountActivity.getAccountActivityIntent(accountListActivity, str, 1));
            }
        }, getContentView(), this);
        this.mAdapter = accountAdapter;
        recyclerView.setAdapter(accountAdapter);
        recyclerView.setLayoutManager(new LinearLayoutManager(this));
        ItemTouchHelper itemTouchHelper = new ItemTouchHelper(new AdapterGestureCallback(this.mAdapter));
        this.mTouchHelper = itemTouchHelper;
        itemTouchHelper.attachToRecyclerView(recyclerView);
        floatingActionButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                AccountListActivity.this.m372lambda$onCreate$1$czacrobitsformsactivityAccountListActivity(view);
            }
        });
        if (getIntent().hasExtra(PreferencesActivity.INTENT_EXTRA_NEW_ACCOUNT)) {
            floatingActionButton.callOnClick();
        }
    }

    public void m371lambda$onCreate$0$czacrobitsformsactivityAccountListActivity(RecyclerView.ViewHolder viewHolder) {
        this.mTouchHelper.startDrag(viewHolder);
    }

    public void m372lambda$onCreate$1$czacrobitsformsactivityAccountListActivity(View view) {
        Intent accountActivityIntent;
        if (Application.instance().isProviderListAvailable()) {
            accountActivityIntent = new Intent(this, (Class<?>) ProviderListActivity.class);
        } else {
            accountActivityIntent = AccountActivity.getAccountActivityIntent(this, null, 0);
        }
        startActivity(accountActivityIntent);
    }

    protected void loadAccount() {
        this.mAdapter.clearItems();
        this.mAdapter.addEnabledItems(getEnabledAccounts());
        this.mAdapter.addDisabledItems(getDisabledAccounts());
        this.mAdapter.notifyDataSetChanged();
    }

    @Override
    protected void onResume() {
        super.onResume();
        loadAccount();
    }

    private static List<ItemData<String>> getEnabledAccounts() {
        return (List) AccountExt.filterAccounts(AccountExt.AccountFilter.Enabled).map(AccountListActivity$$ExternalSyntheticLambda2.INSTANCE).collect(Collectors.toList());
    }

    private static List<ItemData<String>> getDisabledAccounts() {
        return (List) AccountExt.filterAccounts(AccountExt.AccountFilter.Disabled).map(AccountListActivity$$ExternalSyntheticLambda2.INSTANCE).collect(Collectors.toList());
    }

    public static ItemData<String> buildItemData(AccountExt.AccountInfo accountInfo) {
        return new ItemData<>(accountInfo.getStringProp("title").orElse(null), accountInfo.getId(), false);
    }
}
