package cz.acrobits.softphone.app;

import android.os.Bundle;
import android.text.TextUtils;
import android.view.MenuItem;
import androidx.appcompat.widget.Toolbar;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.browser.BrowserFragment;
import cz.acrobits.softphone.contact.ContactPicker;
import cz.acrobits.softphone.contact.ContactsFragment;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.history.fragment.HistoryFragment;
import cz.acrobits.softphone.keypad.KeypadFragment;
import cz.acrobits.softphone.message.MessagesFragment;
import cz.acrobits.softphone.quickdial.QuickDialFragment;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.util.FileChooser;

public class TabActivity extends Activity implements IntentDispatchingActivity {
    public static final String INTENT_EXTRA_TAB = "INTENT_EXTRA_TAB";
    private static final Log LOG = new Log(TabActivity.class);
    private HomeFragment mFragment;
    private final FileChooser mFileChooser = new FileChooser(this);
    private final ContactPicker mContactPicker = new ContactPicker(this);

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        String stringExtra = getIntent().getStringExtra(INTENT_EXTRA_TAB);
        Tab tab = null;
        for (Tab tab2 : Tab.values()) {
            if (tab2.tag.equals(stringExtra)) {
                tab = tab2;
            }
        }
        if (tab == null) {
            finish();
            return;
        }
        setContentView(R.layout.tab_activity);
        this.mFragment = createFragment(tab);
        getSupportFragmentManager().beginTransaction().add(R.id.fragment_container, this.mFragment, tab.tag).commit();
        Toolbar toolbar = (Toolbar) findViewById(R.id.toolbar);
        toolbar.setTitle(AndroidUtil.getResources().getString(getTabNameRes(tab)));
        setSupportActionBar(toolbar);
        getSupportActionBar().setDisplayHomeAsUpEnabled(true);
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$softphone$app$Tab;

        static {
            int[] iArr = new int[Tab.values().length];
            $SwitchMap$cz$acrobits$softphone$app$Tab = iArr;
            try {
                iArr[Tab.QUICK_DIAL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.HISTORY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.CONTACTS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.KEYPAD.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.MESSAGES.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.BROWSER.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    private HomeFragment createFragment(Tab tab, String str) {
        if (TextUtils.isEmpty(str)) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$softphone$app$Tab[tab.ordinal()];
            if (i == 1) {
                return new QuickDialFragment();
            }
            if (i == 2) {
                return new HistoryFragment();
            }
            if (i == 3) {
                return new ContactsFragment();
            }
            BrowserFragment browserFragment = new BrowserFragment();
            browserFragment.setManagedTab(Tab.BROWSER);
            return browserFragment;
        }
        return Utils.createBrowserFragment(tab, str);
    }

    private HomeFragment createFragment(Tab tab) {
        switch (AnonymousClass1.$SwitchMap$cz$acrobits$softphone$app$Tab[tab.ordinal()]) {
            case 1:
                return createFragment(tab, SoftphoneGuiContext.instance().quickdialTabUrl.get());
            case 2:
                return createFragment(tab, SoftphoneGuiContext.instance().historyTabUrl.get());
            case 3:
                return createFragment(tab, SoftphoneGuiContext.instance().contactsTabUrl.get());
            case 4:
                return new KeypadFragment();
            case 5:
                return new MessagesFragment();
            case 6:
                BrowserFragment browserFragment = new BrowserFragment();
                browserFragment.setManagedTab(Tab.BROWSER);
                return browserFragment;
            default:
                return null;
        }
    }

    @Override
    protected void onResume() {
        super.onResume();
        HomeFragment homeFragment = this.mFragment;
        if (homeFragment != null) {
            homeFragment.onSelected();
        }
    }

    @Override
    protected void onPause() {
        super.onPause();
        HomeFragment homeFragment = this.mFragment;
        if (homeFragment != null) {
            homeFragment.onDeselected();
        }
    }

    @Override
    public void onBackPressed() {
        if (this.mFragment.onBackPressed()) {
            return;
        }
        super.onBackPressed();
        finish();
    }

    private int getTabNameRes(Tab tab) {
        switch (AnonymousClass1.$SwitchMap$cz$acrobits$softphone$app$Tab[tab.ordinal()]) {
            case 1:
                return R.string.tab_quick_dial;
            case 2:
                return R.string.tab_history;
            case 3:
                return R.string.tab_contacts;
            case 4:
                return R.string.tab_keypad;
            case 5:
                return R.string.tab_messages;
            case 6:
                return R.string.tab_browser;
            default:
                return 0;
        }
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            onBackPressed();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    @Override
    protected void onDestroy() {
        super.onDestroy();
        HomeFragment homeFragment = this.mFragment;
        if (homeFragment != null) {
            homeFragment.onDestroy();
        }
    }

    @Override
    public ContactPicker getContactPicker() {
        return this.mContactPicker;
    }

    @Override
    public FileChooser getFileChooser() {
        return this.mFileChooser;
    }
}
