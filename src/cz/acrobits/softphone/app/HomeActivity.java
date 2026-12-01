package cz.acrobits.softphone.app;

import android.animation.ArgbEvaluator;
import android.animation.ValueAnimator;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.IntentFilter;
import android.database.Cursor;
import android.graphics.drawable.GradientDrawable;
import android.location.LocationManager;
import android.net.Uri;
import android.os.Bundle;
import android.os.Parcelable;
import android.text.TextUtils;
import android.view.KeyEvent;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.view.inputmethod.InputMethodManager;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.appcompat.app.AlertDialog;
import androidx.appcompat.widget.AppCompatTextView;
import androidx.appcompat.widget.Toolbar;
import androidx.core.content.ContextCompat;
import androidx.core.location.LocationManagerCompat;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentStatePagerAdapter;
import androidx.fragment.app.FragmentTransaction;
import androidx.lifecycle.Observer;
import androidx.viewpager.widget.ViewPager;
import com.google.android.material.snackbar.Snackbar;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.browser.UrlCommandService;
import cz.acrobits.content.GuiContext;
import cz.acrobits.deeplink.Routes;
import cz.acrobits.deeplink.entity.TelecomNumber;
import cz.acrobits.forms.activity.FormActivity;
import cz.acrobits.forms.activity.PreferencesActivity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.account.AccountType;
import cz.acrobits.libsoftphone.call.CallRedirectionManager;
import cz.acrobits.libsoftphone.call.RedirectState;
import cz.acrobits.libsoftphone.data.Balance;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.data.DialAction;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.libsoftphone.data.RegistrationState;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.network.Network;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.softphone.app.EditModeFragment;
import cz.acrobits.softphone.app.SelectAccountFragment;
import cz.acrobits.softphone.call.CallActivity;
import cz.acrobits.softphone.call.GuiCallHandler;
import cz.acrobits.softphone.chime.MeetingActivity;
import cz.acrobits.softphone.chime.controller.MeetingController;
import cz.acrobits.softphone.contact.ContactPicker;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.history.fragment.HistoryFragment;
import cz.acrobits.softphone.keypad.KeypadFragment;
import cz.acrobits.softphone.keypad.T9ContactsControl;
import cz.acrobits.softphone.message.MessageDetailActivity;
import cz.acrobits.softphone.tracking.TrackingNative;
import cz.acrobits.softphone.util.CheatSheet;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.softphone.util.ViewWeightHandler;
import cz.acrobits.softphone.widget.BackToCallView;
import cz.acrobits.softphone.widget.DndAutoView;
import cz.acrobits.softphone.widget.HomeActionBarAdapter;
import cz.acrobits.softphone.widget.ViewPagerTabStrip;
import cz.acrobits.softphone.widget.ViewPagerTabs;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.AccountExt;
import cz.acrobits.util.AccountUtil;
import cz.acrobits.util.BatteryOptimizationUtil;
import cz.acrobits.util.ExitActivity;
import cz.acrobits.util.FileChooser;
import cz.acrobits.util.Permissions;
import cz.acrobits.util.Units;
import cz.acrobits.util.ViewUtil;
import cz.acrobits.widget.AcrobitsWebView;
import cz.acrobits.widget.NoThemeAppCompatTextView;
import cz.acrobits.wizard.fragment.LocationPermissionFragment;
import j$.util.Collection;
import j$.util.Optional;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.stream.Collectors;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.Objects;

public class HomeActivity extends SoftphoneActivity implements Listeners.OnBalance, Listeners.OnCallHoldStateChanged, Listeners.OnCallRepositoryChanged, Listeners.OnCallStateChanged, Listeners.OnRegistrationStateChanged, Listeners.OnNetworkChangeDetected, ViewPagerTabStrip.onUpdateTabOrder, ViewPager.OnPageChangeListener, HomeActionBarAdapter.HomeActionBarActivity, GuiContext.OnKeyChanged, EditModeFragment.EditModeActivity, GuiCallHandler.Listener, SelectAccountFragment.OnAccountChangeListener, IntentDispatchingActivity {
    public static final String ACTION_MESSAGE = "cz.acrobits.softphone.MESSAGE";
    public static final String ACTION_MISSED_CALL = "cz.acrobits.softphone.MISSED_CALL";
    public static final String ACTION_SHOW_TAB = "cz.acrobits.softphone.SHOW_TAB";
    private static final String CURRENT_TAB_ORDER = "CURRENT_TAB_ORDER";
    public static final String EXTRA_INTENT_PROCESSED = "cz.acrobits.softphone.INTENT_PROCESSED";
    public static final String EXTRA_TAB_ID = "cz.acrobits.softphone.TAB_ID";
    public static final String EXTRA_TAB_QUERY_PARAMS = "cz.acrobits.softphone.TAB_QUERY_PARAMS";
    private static final String LAST_TAB_POSITION = "LAST_TAB_POSITION";
    public static final int MENU_GROUP_TABS = 1;
    public static final int MENU_SETTINGS = 0;
    private static final String NEW_ACCOUNT_SHOWN = "NEW_ACCOUNT_SHOWN";
    private FrameLayout mAccountLayout;
    private BackToCallView mBackToCallView;
    private AppCompatTextView mBalanceView;
    private ImageView mBrowserButton;
    private TabOrder mCurrentTabOrder;
    private Snackbar mDeniedSnack;
    private DndAutoView mDndAutoView;
    private AlertDialog mEnableLocationDialog;
    private HomeActionBarAdapter mHomeActionBarAdapter;
    private InputMethodManager mInputMethodManager;
    private String mLastIncomingCallMode;
    private View mLineAfterAccountButton;
    private LocationSwitchStateReceiver mLocationSwitchStateReceiver;
    private PagerAdapter mPagerAdapter;
    private NoThemeAppCompatTextView mSelectAccountButton;
    private T9ContactsControl mT9ContactsControl;
    private TabFragmentHandler mTabFragmentHandler;
    private boolean mTabSwiped;
    private Toolbar mToolbar;
    private ValueAnimator mValueAnimator;
    private cz.acrobits.widget.ViewPager mViewPager;
    private ViewPagerTabs mViewPagerTabs;
    private static final Log LOG = new Log(HomeActivity.class);
    private static int sInstanceCounter = 0;
    protected static boolean sNewAccountDialogShown = false;
    private final ContactPicker mContactPicker = new ContactPicker(this);
    private final FileChooser mFileChooser = new FileChooser(this);

    static void lambda$showContactsPermissionDialog$2(DialogInterface dialogInterface, int i) {
    }

    @Override
    public void onPageScrolled(int i, float f, int i2) {
    }

    private void dialViaIntent(TelecomNumber telecomNumber, DialAction dialAction) {
        Utils.performCallAction(telecomNumber.toString(), DialActionSet.dialActionSetForDialAction(dialAction), "dialer", (Json.Dict) null);
    }

    @Override
    protected void onNewIntent(Intent intent) {
        String action;
        super.onNewIntent(intent);
        if (intent.getBooleanExtra(EXTRA_INTENT_PROCESSED, false)) {
        }
        intent.putExtra(EXTRA_INTENT_PROCESSED, true);
        if ((intent.getFlags() & 1048576) == 0 && (action = intent.getAction()) != null) {
            action.hashCode();
            switch (action) {
                case "cz.acrobits.softphone.ROUTER_PHONE":
                    Parcelable[] parcelableArrayExtra = intent.getParcelableArrayExtra(Routes.ROUTER_ACTION_PHONE);
                    onPhoneNumber((TelecomNumber) parcelableArrayExtra[0], (DialAction) parcelableArrayExtra[1]);
                    break;
                case "cz.acrobits.softphone.MISSED_CALL":
                    HistoryFragment historyFragment = (HistoryFragment) this.mTabFragmentHandler.findTabFragment(HistoryFragment.class);
                    if (historyFragment != null) {
                        historyFragment.setStreamLastSeenTimestamp();
                    }
                    tryChangeTabTo(Tab.HISTORY, (UrlCommandService.URLCommand) null);
                    break;
                case "android.intent.action.MAIN":
                    break;
                case "cz.acrobits.softphone.SHOW_TAB":
                    String stringExtra = intent.getStringExtra(EXTRA_TAB_ID);
                    if (stringExtra != null) {
                        tryChangeTabTo(stringExtra, UrlCommandService.URLCommand.fromUri((Uri) intent.getParcelableExtra(EXTRA_TAB_QUERY_PARAMS)));
                        break;
                    }
                    break;
                case "cz.acrobits.softphone.MESSAGE":
                    tryChangeTabTo(Tab.MESSAGES, (UrlCommandService.URLCommand) null);
                    if (intent.getStringExtra("streamKey") != null) {
                        Intent intent2 = new Intent(this, (Class<?>) MessageDetailActivity.class);
                        intent2.putExtras(intent.getExtras());
                        startActivity(intent2);
                        break;
                    }
                    break;
                default:
                    LOG.error("Unhandled action: " + action);
                    break;
            }
        }
    }

    private void tryChangeTabTo(Tab tab, UrlCommandService.URLCommand uRLCommand) {
        cz.acrobits.widget.ViewPager viewPager = this.mViewPager;
        TabOrder tabOrder = this.mCurrentTabOrder;
        if (viewPager == null || tabOrder == null) {
            return;
        }
        viewPager.setCurrentItem(tabOrder.getTabPosition(tab), true);
        this.mTabFragmentHandler.getFragment(tab).handleUrlCommand(uRLCommand);
    }

    private void tryChangeTabTo(String str, UrlCommandService.URLCommand uRLCommand) {
        TabOrder tabOrder = this.mCurrentTabOrder;
        if (tabOrder != null) {
            tryChangeTabTo(tabOrder.findTabByTag(str), uRLCommand);
        }
    }

    private void showContactsPermissionDialog(final Runnable runnable) {
        AlertDialog.Builder builder = new AlertDialog.Builder(this);
        builder.setMessage(getString(R.string.contacts_intent_permissions_message));
        builder.setPositiveButton(R.string.grant, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                Permissions.CONTACT.request(new OnPermissionResult() {
                    @Override
                    public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                        HomeActivity.lambda$showContactsPermissionDialog$0(r1, aggregatePermissionResult);
                    }
                });
            }
        });
        builder.setNegativeButton(R.string.dismiss, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                HomeActivity.lambda$showContactsPermissionDialog$2(dialogInterface, i);
            }
        });
        builder.show();
    }

    static void lambda$showContactsPermissionDialog$0(Runnable runnable, AggregatePermissionResult aggregatePermissionResult) {
        if (aggregatePermissionResult.allGranted()) {
            LOG.info("Contact permission granted");
            runnable.run();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:5:0x0033  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private TelecomNumber getContact(TelecomNumber telecomNumber) {
        String string;
        Cursor query = getContentResolver().query(telecomNumber.getContactUri(), new String[]{"data1"}, null, null, null);
        if (query != null) {
            try {
                if (query.moveToFirst()) {
                    string = query.getString(0);
                    if (query != null) {
                        query.close();
                    }
                    return TelecomNumber.parse(string);
                }
            } catch (Throwable th) {
                if (query != null) {
                    try {
                        query.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                }
                throw th;
            }
        }
        string = "";
        if (query != null) {
        }
        return TelecomNumber.parse(string);
    }

    private void showNumberOnDialPad(TelecomNumber telecomNumber) {
        tryChangeTabTo(Tab.KEYPAD, (UrlCommandService.URLCommand) null);
        KeypadFragment keypadFragment = (KeypadFragment) this.mTabFragmentHandler.findTabFragment(KeypadFragment.class);
        if (keypadFragment != null) {
            keypadFragment.fillNumber(telecomNumber.toString());
        }
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        sInstanceCounter++;
        if (Instance.State.isTerminating() || !SoftphoneApplication.instance().isProvisioned()) {
            ExitActivity.invoke();
            finish();
            return;
        }
        setContentView(R.layout.home);
        this.mInputMethodManager = (InputMethodManager) getSystemService("input_method");
        Toolbar toolbar = (Toolbar) findViewById(R.id.toolbar);
        this.mToolbar = toolbar;
        this.mHomeActionBarAdapter = new HomeActionBarAdapter(this, toolbar);
        setSupportActionBar(this.mToolbar);
        getSupportActionBar().setDisplayShowTitleEnabled(false);
        this.mToolbar.setContentInsetsAbsolute(0, 0);
        this.mViewPager = (cz.acrobits.widget.ViewPager) findViewById(R.id.pager);
        this.mViewPagerTabs = (ViewPagerTabs) findViewById(R.id.tabs);
        NoThemeAppCompatTextView noThemeAppCompatTextView = (NoThemeAppCompatTextView) findViewById(R.id.tvSelectAccountView);
        this.mSelectAccountButton = noThemeAppCompatTextView;
        CheatSheet.setup(noThemeAppCompatTextView);
        this.mBalanceView = (AppCompatTextView) findViewById(R.id.tv_account_balance);
        FrameLayout frameLayout = (FrameLayout) findViewById(R.id.account_layout);
        this.mAccountLayout = frameLayout;
        CheatSheet.setup(frameLayout);
        this.mLineAfterAccountButton = findViewById(R.id.line_after_account_button);
        this.mBackToCallView = (BackToCallView) findViewById(R.id.back_to_call);
        this.mBrowserButton = (ImageView) findViewById(R.id.browser_btn);
        this.mDndAutoView = (DndAutoView) findViewById(R.id.dnd_auto_view);
        this.mT9ContactsControl = (T9ContactsControl) findViewById(R.id.t9_contacts_control);
        if (this.mTabFragmentHandler == null || bundle == null) {
            this.mTabFragmentHandler = new TabFragmentHandler(this);
        }
        if (bundle != null) {
            this.mTabFragmentHandler.updateCurrentPosition(bundle.getInt(LAST_TAB_POSITION));
            this.mCurrentTabOrder = (TabOrder) bundle.getParcelable(CURRENT_TAB_ORDER);
            sNewAccountDialogShown = bundle.getBoolean(NEW_ACCOUNT_SHOWN, false) | sNewAccountDialogShown;
            if (this.mTabFragmentHandler.getTabFragmentsCount() <= 0) {
                this.mTabFragmentHandler.createTabs(this.mCurrentTabOrder);
            }
        }
        if (SoftphoneApplication.instance().isTestProvisioning()) {
            ((TextView) findViewById(R.id.editable_label)).setVisibility(0);
        }
        for (Fragment fragment : getSupportFragmentManager().getFragments()) {
            if (fragment != null) {
                FragmentTransaction beginTransaction = getSupportFragmentManager().beginTransaction();
                beginTransaction.remove(fragment);
                beginTransaction.commitNow();
            }
        }
        PagerAdapter pagerAdapter = new PagerAdapter();
        this.mPagerAdapter = pagerAdapter;
        this.mViewPager.setAdapter(pagerAdapter);
        this.mViewPagerTabs.setViewPager(this.mViewPager);
        this.mViewPagerTabs.setTabOrderListener(this);
        this.mViewPager.setSaveEnabled(false);
        this.mViewPagerTabs.setSaveEnabled(false);
        this.mViewPager.addOnPageChangeListener(this);
        this.mViewPager.getAdapter().notifyDataSetChanged();
        if (SoftphoneGuiContext.instance().externalBrowserTab.get().booleanValue()) {
            this.mBrowserButton.setVisibility(0);
            this.mBrowserButton.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    HomeActivity.this.m753lambda$onCreate$3$czacrobitssoftphoneappHomeActivity(view);
                }
            });
        }
        View.OnClickListener onClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                HomeActivity.this.m754lambda$onCreate$4$czacrobitssoftphoneappHomeActivity(view);
            }
        };
        this.mAccountLayout.setOnClickListener(onClickListener);
        this.mBalanceView.setOnClickListener(onClickListener);
        this.mSelectAccountButton.setOnClickListener(onClickListener);
        SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
        instance.register(this, instance.contactSources, instance.messageActivationState, instance.tabOrder, instance.initialTab);
        checkForDndAndAuto();
        this.mBackToCallView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                HomeActivity.this.m755lambda$onCreate$5$czacrobitssoftphoneappHomeActivity(view);
            }
        });
    }

    public void m753lambda$onCreate$3$czacrobitssoftphoneappHomeActivity(View view) {
        Intent intent = new Intent(Activity.ACTION_VIEW, Uri.parse(Utils.getTabUrl()));
        if (getPackageManager().resolveActivity(intent, 131072) != null) {
            startActivity(intent);
        } else {
            LOG.warning("Could not find activity for browser button intent.");
        }
    }

    public void m754lambda$onCreate$4$czacrobitssoftphoneappHomeActivity(View view) {
        SelectAccountFragment.newInstance().show(getSupportFragmentManager(), "SelectAccountFragment");
    }

    public void m755lambda$onCreate$5$czacrobitssoftphoneappHomeActivity(View view) {
        if (MeetingController.INSTANCE.getInstance().isInMeeting().getValue().booleanValue()) {
            triggerMeeting();
            return;
        }
        CallRedirectionManager callRedirectionManager = (CallRedirectionManager) SDKServices.get(CallRedirectionManager.class);
        if (callRedirectionManager.getState() == RedirectState.SourceAssigned) {
            callRedirectionManager.cancelRedirect();
        }
        triggerInCallScreen();
    }

    private void checkForDndAndAuto() {
        this.mDndAutoView.checkForDndAndAuto(Instance.Registration.getDefaultAccountId());
    }

    public void createTabs(TabOrder tabOrder) {
        this.mTabFragmentHandler.createTabs(tabOrder);
        if (tabOrder.tabForPosition(TabOrder.getMaxTabs()) != null) {
            invalidateOptionsMenu();
        }
    }

    public void showAccount() {
        if (sNewAccountDialogShown) {
            return;
        }
        int accountCount = Instance.Registration.getAccountCount();
        if (accountCount < 1 || (accountCount == 1 && Instance.Registration.getAccount(0).getType() == AccountType.GSM)) {
            if (SoftphoneApplication.instance().doResetIfNeeded(AndroidUtil.getContext())) {
                return;
            } else {
                createNewAccount();
            }
        } else {
            updateAccountStateDisplay();
        }
        this.mTabFragmentHandler.resetCurrentPosition();
        showTabs();
        sNewAccountDialogShown = true;
    }

    public static void createNewAccount() {
        Context context = AndroidUtil.getContext();
        context.startActivity(new Intent(context, (Class<?>) PreferencesActivity.class).putExtra(FormActivity.EXTRA_FORM_NAME, PreferencesActivity.ENTRY_FORM_NAME).putExtra(PreferencesActivity.INTENT_EXTRA_NEW_ACCOUNT, true).putExtra(cz.acrobits.forms.activity.Activity.EXTRA_LABEL, String.valueOf(R.string.settings)));
    }

    @Override
    protected void onResume() {
        super.onResume();
        if (LocationPermissionFragment.checkIfLocationPolicyRequired()) {
            if (!AndroidUtil.checkPermission(Permissions.LOCATION)) {
                handlePermissionDenied(Permissions.LOCATION.getPermissionStrings()[0]);
            } else {
                HashMap hashMap = new HashMap();
                for (String str : Permissions.LOCATION.getPermissionStrings()) {
                    hashMap.put(str, Permission.Status.Granted);
                }
                handlePermissionResult(AggregatePermissionResult.CC.of(hashMap));
            }
        }
        if (Instance.Registration.getAccountCount() <= 0) {
            showAccount();
        }
        String str2 = GuiContext.instance().incomingCallsMode.get();
        if (!"push".equals(this.mLastIncomingCallMode) && "push".equals(str2)) {
            SoftphoneApplication.instance().getPushHandler().register();
        }
        this.mLastIncomingCallMode = GuiContext.instance().incomingCallsMode.get();
        updateAccountStateDisplay();
        showTabs();
        updateTabTitles();
        checkForDndAndAuto();
        if (AccountExt.filterAccounts(AccountExt.AccountFilter.Enabled).findAny().isPresent() && Instance.Calls.getNonTerminalCount() <= 0 && BatteryOptimizationUtil.shouldShowDialogOnHomeScreen()) {
            startActivity(BatteryOptimizationUtil.getIgnoreIntent());
        }
    }

    @Override
    protected void onResumeFragments() {
        super.onResumeFragments();
        MeetingController.INSTANCE.getInstance().isInMeeting().observe(this, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                HomeActivity.this.isInMeetingLiveDataTriggered(((Boolean) obj).booleanValue());
            }
        });
        this.mBackToCallView.updateView();
    }

    @Override
    protected void onSaveInstanceState(Bundle bundle) {
        super.onSaveInstanceState(bundle);
        bundle.putInt(LAST_TAB_POSITION, this.mTabFragmentHandler.getCurrentPosition());
        bundle.putBoolean(NEW_ACCOUNT_SHOWN, sNewAccountDialogShown);
        bundle.putParcelable(CURRENT_TAB_ORDER, this.mCurrentTabOrder);
    }

    public void showTabs() {
        int rtlPosition;
        TabOrder build = TabOrder.build();
        boolean z = (this.mCurrentTabOrder == null || build.getInitialTab() == this.mCurrentTabOrder.getInitialTab()) ? false : true;
        if (!build.equals(this.mCurrentTabOrder)) {
            createTabs(build);
            this.mCurrentTabOrder = build;
            this.mViewPager.setAdapter(this.mPagerAdapter);
            this.mViewPagerTabs.setViewPager(this.mViewPager);
            this.mPagerAdapter.notifyDataSetChanged();
        }
        int currentPosition = this.mTabFragmentHandler.getCurrentPosition();
        if (z || currentPosition == -1) {
            rtlPosition = this.mPagerAdapter.getRtlPosition(build.getInitialTabPos());
        } else {
            int rtlPosition2 = this.mPagerAdapter.getRtlPosition(currentPosition);
            Tab tabForPosition = build.tabForPosition(rtlPosition2 == -1 ? this.mViewPager.getCurrentItem() : rtlPosition2);
            rtlPosition = build.getTabPosition(tabForPosition);
            if (tabForPosition == null || rtlPosition < 0) {
                rtlPosition = build.getInitialTabPos();
            }
            this.mTabFragmentHandler.updateCurrentPosition(rtlPosition2);
        }
        this.mViewPager.setCurrentItem(rtlPosition);
        this.mViewPager.setOffscreenPageLimit(this.mPagerAdapter.getCount());
        onPageSelected(rtlPosition);
    }

    @Override
    protected void onDestroy() {
        sInstanceCounter--;
        LocationSwitchStateReceiver locationSwitchStateReceiver = this.mLocationSwitchStateReceiver;
        if (locationSwitchStateReceiver != null) {
            unregisterReceiver(locationSwitchStateReceiver);
        }
        if (Instance.preferences != null && GuiContext.instance().isRegistered(this)) {
            GuiContext.instance().unregister(this);
        }
        if (sInstanceCounter == 0) {
            AcrobitsWebView.destroyAllWebViews();
        }
        super.onDestroy();
    }

    @Override
    public HomeActionBarAdapter getHomeActionBarAdapter() {
        return this.mHomeActionBarAdapter;
    }

    @Override
    public void onEditModeChange(boolean z) {
        cz.acrobits.widget.ViewPager viewPager = this.mViewPager;
        if (viewPager != null) {
            viewPager.setSwipingEnabled(!z);
        }
    }

    @Override
    public void updatedOrder(String str) {
        this.mTabSwiped = true;
        this.mTabFragmentHandler.updateFragmentsOrder(this.mCurrentTabOrder, str);
        this.mPagerAdapter.notifyDataSetChanged();
        SoftphoneGuiContext.instance().userTabOrder.set(str);
    }

    public T9ContactsControl getT9ContactsControl() {
        return this.mT9ContactsControl;
    }

    private void onPhoneNumber(final TelecomNumber telecomNumber, final DialAction dialAction) {
        Runnable runnable = new Runnable() {
            @Override
            public final void run() {
                HomeActivity.this.m756lambda$onPhoneNumber$6$czacrobitssoftphoneappHomeActivity(dialAction, telecomNumber);
            }
        };
        if (telecomNumber.isFromContacts()) {
            Runnable runnable2 = new Runnable() {
                @Override
                public final void run() {
                    HomeActivity.this.m757lambda$onPhoneNumber$7$czacrobitssoftphoneappHomeActivity(telecomNumber, dialAction);
                }
            };
            if (!AndroidUtil.checkPermission("android.permission.READ_CONTACTS")) {
                LOG.warning("Contacts permission missing.");
                showContactsPermissionDialog(runnable2);
                return;
            } else {
                runnable2.run();
                return;
            }
        }
        runnable.run();
    }

    public void m756lambda$onPhoneNumber$6$czacrobitssoftphoneappHomeActivity(DialAction dialAction, TelecomNumber telecomNumber) {
        if (dialAction != null) {
            dialViaIntent(telecomNumber, dialAction);
            hideActivityTaskIfApplicable();
        } else {
            showNumberOnDialPad(telecomNumber);
        }
    }

    public void m757lambda$onPhoneNumber$7$czacrobitssoftphoneappHomeActivity(TelecomNumber telecomNumber, DialAction dialAction) {
        onPhoneNumber(getContact(telecomNumber), dialAction);
    }

    @Override
    public ContactPicker getContactPicker() {
        return this.mContactPicker;
    }

    @Override
    public FileChooser getFileChooser() {
        return this.mFileChooser;
    }

    public class PagerAdapter extends FragmentStatePagerAdapter {
        public PagerAdapter() {
            super(HomeActivity.this.getSupportFragmentManager());
        }

        @Override
        public HomeFragment getItem(int i) {
            HomeFragment tabFragment = HomeActivity.this.mTabFragmentHandler.getTabFragment(getRtlPosition(i));
            Objects.requireNonNull(tabFragment);
            return tabFragment;
        }

        @Override
        public int getItemPosition(Object obj) {
            int fragmentPos = obj instanceof HomeFragment ? HomeActivity.this.mTabFragmentHandler.getFragmentPos((HomeFragment) obj) : -1;
            if (fragmentPos < 0) {
                return -2;
            }
            return fragmentPos;
        }

        @Override
        public int getCount() {
            return HomeActivity.this.mTabFragmentHandler.getTabFragmentsCount();
        }

        public Tab getTab(int i) {
            Tab tabForPosition = HomeActivity.this.mCurrentTabOrder.tabForPosition(i);
            if (tabForPosition != null) {
                return tabForPosition;
            }
            throw new IndexOutOfBoundsException(String.format(Locale.ROOT, "Wrong tab #%d of %d", Integer.valueOf(i), Integer.valueOf(HomeActivity.this.mTabFragmentHandler.getTabFragmentsCount())));
        }

        public int getTabPosition(Tab tab) {
            return HomeActivity.this.mCurrentTabOrder.getTabPosition(tab);
        }

        public void removeFragment(HomeFragment homeFragment) {
            HomeActivity.this.mTabFragmentHandler.removeTabFragment(homeFragment);
            notifyDataSetChanged();
        }

        public void addFragment(HomeFragment homeFragment) {
            addFragment(HomeActivity.this.mTabFragmentHandler.getTabFragmentsCount(), homeFragment);
        }

        public void addFragment(int i, HomeFragment homeFragment) {
            HomeActivity.this.mTabFragmentHandler.addTabFragment(i, homeFragment);
            notifyDataSetChanged();
        }

        public int getRtlPosition(int i) {
            return ViewUtil.API.isRtl() ? (HomeActivity.this.mTabFragmentHandler.getTabFragmentsCount() - 1) - i : i;
        }
    }

    public int getTabHeight() {
        return this.mViewPagerTabs.getBottom();
    }

    @Override
    public boolean onCreatePanelMenu(int i, Menu menu) {
        if (i != 0) {
            return super.onCreatePanelMenu(i, menu);
        }
        menu.clear();
        super.onCreatePanelMenu(i, menu);
        menu.add(0, 0, 0, R.string.settings);
        int maxTabs = TabOrder.getMaxTabs();
        while (true) {
            Tab tabForPosition = this.mCurrentTabOrder.tabForPosition(maxTabs);
            if (tabForPosition != null) {
                menu.add(1, maxTabs, 0, Tab.getTabNameRes(tabForPosition));
                maxTabs++;
            } else {
                ViewUtil.API.applyFontToMenu(menu, false);
                return menu.hasVisibleItems();
            }
        }
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        Tab tabForPosition;
        if (menuItem.getGroupId() == 1 && (tabForPosition = this.mCurrentTabOrder.tabForPosition(menuItem.getItemId())) != null) {
            startActivity(new Intent(this, (Class<?>) TabActivity.class).putExtra(TabActivity.INTENT_EXTRA_TAB, tabForPosition.tag));
            return true;
        }
        if (menuItem.getItemId() == 0) {
            startActivity(new Intent(this, (Class<?>) PreferencesActivity.class).putExtra(FormActivity.EXTRA_FORM_NAME, PreferencesActivity.ENTRY_FORM_NAME).putExtra(cz.acrobits.forms.activity.Activity.EXTRA_LABEL, String.valueOf(R.string.settings)));
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    @Override
    public boolean onKeyUp(int i, KeyEvent keyEvent) {
        KeypadFragment keypadFragment;
        if (i == 4) {
            int currentTab = this.mViewPagerTabs.getCurrentTab();
            HomeFragment tabFragment = this.mTabFragmentHandler.getTabFragment(currentTab);
            if (currentTab >= 0 && tabFragment != null && tabFragment.onBackPressed()) {
                return true;
            }
        }
        if (this.mViewPagerTabs.getCurrentTab() == this.mCurrentTabOrder.getTabPosition(Tab.KEYPAD) && (keypadFragment = (KeypadFragment) this.mTabFragmentHandler.findTabFragment(KeypadFragment.class)) != null && keypadFragment.onKeyUp(i, keyEvent)) {
            return true;
        }
        return super.onKeyUp(i, keyEvent);
    }

    public void setRegistrationState(final View view, final RegistrationState registrationState) {
        final List<Integer> registrationStateColorArray = Utils.getRegistrationStateColorArray(registrationState);
        if (registrationStateColorArray.size() == 1) {
            ValueAnimator valueAnimator = this.mValueAnimator;
            if (valueAnimator != null) {
                valueAnimator.end();
            }
            int intValue = ((Integer) AccountExt.findDefaultAccount().flatMap(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return HomeActivity.lambda$setRegistrationState$8(RegistrationState.this, (AccountExt.AccountInfo) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }).orElseGet(new Supplier() {
                @Override
                public final Object get() {
                    return HomeActivity.lambda$setRegistrationState$9(registrationStateColorArray);
                }
            })).intValue();
            ((GradientDrawable) view.getBackground()).setStroke(Units.dp(1.0f), intValue);
            this.mSelectAccountButton.setTextColor(intValue);
            return;
        }
        ValueAnimator valueAnimator2 = this.mValueAnimator;
        if (valueAnimator2 != null) {
            valueAnimator2.end();
        }
        ValueAnimator valueAnimator3 = new ValueAnimator();
        this.mValueAnimator = valueAnimator3;
        valueAnimator3.setIntValues(registrationStateColorArray.get(0).intValue(), registrationStateColorArray.get(1).intValue());
        this.mValueAnimator.setEvaluator(new ArgbEvaluator());
        this.mValueAnimator.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() {
            @Override
            public final void onAnimationUpdate(ValueAnimator valueAnimator4) {
                HomeActivity.this.m758xc70f4829(view, valueAnimator4);
            }
        });
        this.mValueAnimator.setRepeatMode(2);
        this.mValueAnimator.setRepeatCount(-1);
        this.mValueAnimator.setDuration(600L);
        this.mValueAnimator.start();
    }

    static Optional lambda$setRegistrationState$8(RegistrationState registrationState, AccountExt.AccountInfo accountInfo) {
        if (!SoftphoneGuiContext.instance().isCurrentWifiSSIDAllowed(accountInfo.getId()) || !SoftphoneGuiContext.instance().isCommunicationAllowed(accountInfo.getId())) {
            return Optional.of(Integer.valueOf(Theme.getColorInt("@status_error")));
        }
        if (registrationState == RegistrationState.Registered && AccountUtil.isAccountForwardingEnabled(accountInfo)) {
            return Optional.of(Integer.valueOf(Theme.getColorInt("@status_forwarding")));
        }
        return Optional.empty();
    }

    static Integer lambda$setRegistrationState$9(List list) {
        return (Integer) list.get(0);
    }

    public void m758xc70f4829(View view, ValueAnimator valueAnimator) {
        Integer num = (Integer) valueAnimator.getAnimatedValue();
        ((GradientDrawable) view.getBackground()).setStroke(Units.dp(1.0f), num.intValue());
        this.mSelectAccountButton.setTextColor(num.intValue());
    }

    private void updateAccountStateDisplay() {
        RegistrationState registrationState = RegistrationState.None;
        String defaultAccountId = Instance.Registration.getDefaultAccountId();
        HashMap hashMap = new HashMap();
        String string = getString(R.string.registration_state_no_account);
        if (defaultAccountId != null) {
            SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
            String orElse = AccountUtil.getAccountName(defaultAccountId).orElse(null);
            String str = Instance.Registration.getBalance(defaultAccountId).balanceString;
            boolean z = !TextUtils.isEmpty(str) && instance.showBalance.get().booleanValue();
            if (z) {
                hashMap.put(new ViewWeightHandler(this.mBalanceView, 0.5f, 0.3f), Float.valueOf(Float.intBitsToFloat(str.length())));
            }
            this.mLineAfterAccountButton.setVisibility(z ? 0 : 8);
            this.mBalanceView.setVisibility(z ? 0 : 8);
            this.mBalanceView.setText(str);
            if (Instance.Registration.isAccountEnabled(defaultAccountId)) {
                registrationState = Instance.Registration.getRegistrationState(defaultAccountId);
            }
            KeypadFragment keypadFragment = (KeypadFragment) this.mTabFragmentHandler.findTabFragment(KeypadFragment.class);
            if (keypadFragment != null) {
                keypadFragment.setupVoicemailButtonForAccount(defaultAccountId, Instance.Registration.getVoicemail(defaultAccountId));
            }
            string = orElse;
        } else {
            this.mLineAfterAccountButton.setVisibility(8);
            this.mBalanceView.setText((CharSequence) null);
        }
        this.mSelectAccountButton.setText(string);
        hashMap.put(new ViewWeightHandler(this.mSelectAccountButton, 0.7f, 0.5f), Float.valueOf(Float.intBitsToFloat(string != null ? string.length() : 0)));
        Utils.adjustViewWeights(hashMap);
        this.mAccountLayout.setContentDescription(AndroidUtil.getResources().getString(R.string.tb_account_status, this.mSelectAccountButton.getText(), registrationState.getLabel()));
        setRegistrationState(this.mAccountLayout.findViewById(R.id.account_oval), registrationState);
        checkForDndAndAuto();
    }

    @Override
    public void onBackPressed() {
        if (Instance.Calls.getNonTerminalCount() > 0) {
            triggerInCallScreen();
        } else if (this.mTabFragmentHandler.onBackPressed()) {
            super.onBackPressed();
        }
    }

    @Override
    public void onPageScrollStateChanged(int i) {
        if (i == 1 || i == 2) {
            this.mInputMethodManager.hideSoftInputFromWindow(getContentView().getWindowToken(), 0);
        }
    }

    @Override
    public void onPageSelected(int i) {
        int rtlPosition = this.mPagerAdapter.getRtlPosition(i);
        if (this.mTabFragmentHandler.isPositionSameAsCurrent(rtlPosition)) {
            return;
        }
        invalidateOptionsMenu();
        this.mTabFragmentHandler.onPageSelected(rtlPosition);
    }

    @Override
    public void onBalance(String str, Balance.Record record) {
        updateAccountStateDisplay();
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$data$Call$State;

        static {
            int[] iArr = new int[Call.State.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$data$Call$State = iArr;
            try {
                iArr[Call.State.IncomingRinging.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Trying.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @Override
    public void onCallStateChanged(CallEvent callEvent, Call.State state) {
        int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$data$Call$State[state.ordinal()];
        if (i == 1 || i == 2) {
            AndroidUtil.handler.postDelayed(new Runnable() {
                @Override
                public final void run() {
                    HomeActivity.this.m752x2f787312();
                }
            }, 100L);
        } else {
            this.mBackToCallView.updateView();
        }
    }

    public void m752x2f787312() {
        this.mBackToCallView.updateView();
    }

    @Override
    public void onControlledCallChanged(CallEvent callEvent, boolean z) {
        this.mBackToCallView.updateView();
    }

    @Override
    public void onCallHoldStateChanged(CallEvent callEvent, Call.HoldStates holdStates) {
        this.mBackToCallView.updateView();
    }

    @Override
    public void onCallRepositoryChanged() {
        this.mBackToCallView.updateView();
    }

    @Override
    public void onRegistrationStateChanged(String str, RegistrationState registrationState) {
        updateAccountStateDisplay();
    }

    @Override
    public void onNetworkChangeDetected(Network network) {
        updateAccountStateDisplay();
    }

    private void hideActivityTaskIfApplicable() {
        String uri = getReferrer() == null ? null : getReferrer().toString();
        if (uri == null || uri.contains(getPackageName())) {
            return;
        }
        moveTaskToBack(true);
    }

    private void updateTabTitles() {
        this.mViewPagerTabs.setTabTitles();
    }

    @Override
    public void onKeyChanged(Preferences.Key<?> key) {
        SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
        if (key.equals(instance.contactSources) || key.equals(instance.messageActivationState) || key.equals(instance.initialTab) || key.equals(instance.tabOrder)) {
            if (key.equals(instance.tabOrder) && !TextUtils.isEmpty(instance.userTabOrder.get())) {
                final ArrayList arrayList = new ArrayList(Arrays.asList(instance.tabOrder.get().split(",")));
                final ArrayList<String> arrayList2 = new ArrayList(Arrays.asList(instance.userTabOrder.get().split(",")));
                arrayList2.removeAll((Collection) Collection.EL.stream(arrayList2).filter(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        return HomeActivity.lambda$onKeyChanged$12(arrayList, (String) obj);
                    }
                }).collect(Collectors.toList()));
                arrayList2.addAll((java.util.Collection) Collection.EL.stream(arrayList).filter(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        return HomeActivity.lambda$onKeyChanged$13(arrayList2, (String) obj);
                    }
                }).collect(Collectors.toList()));
                StringBuilder sb = new StringBuilder();
                for (String str : arrayList2) {
                    if (!TextUtils.isEmpty(sb.toString())) {
                        sb.append(",");
                    }
                    sb.append(str);
                }
                instance.userTabOrder.set(sb.toString());
            }
            if (!this.mTabSwiped) {
                AndroidUtil.handler.post(new Runnable() {
                    @Override
                    public final void run() {
                        HomeActivity.this.showTabs();
                    }
                });
            }
            this.mTabSwiped = false;
            return;
        }
        if (!key.equals(instance.showTabTitles) || this.mViewPagerTabs == null) {
            return;
        }
        updateTabTitles();
    }

    static boolean lambda$onKeyChanged$12(List list, String str) {
        return !list.contains(str);
    }

    static boolean lambda$onKeyChanged$13(List list, String str) {
        return !list.contains(str);
    }

    public void clearDialedNumber() {
        KeypadFragment keypadFragment = (KeypadFragment) this.mTabFragmentHandler.findTabFragment(KeypadFragment.class);
        if (keypadFragment != null) {
            keypadFragment.clearDialedNumber();
        }
    }

    @Override
    public void onAttachFragment(Fragment fragment) {
        super.onAttachFragment(fragment);
        if (fragment instanceof SelectAccountFragment) {
            ((SelectAccountFragment) fragment).setOnAccountChangeListener(this);
        }
    }

    @Override
    public void onAccountChanged() {
        updateAccountStateDisplay();
    }

    @Override
    public void onAccountDndChanged() {
        checkForDndAndAuto();
    }

    public static void setNewAccountShown() {
        sNewAccountDialogShown = true;
    }

    private void handlePermissionDenied(String str) {
        String string;
        Runnable runnable;
        Snackbar snackbar = this.mDeniedSnack;
        if (snackbar != null && snackbar.isShownOrQueued()) {
            if (AndroidUtil.checkPermission(str)) {
                this.mDeniedSnack.dismiss();
                this.mDeniedSnack = null;
                return;
            }
            return;
        }
        if (!Permission.CC.shouldShowPermissionRationale(str, this)) {
            string = AndroidUtil.getResources().getString(R.string.settings);
            runnable = HomeActivity$$ExternalSyntheticLambda7.INSTANCE;
        } else {
            string = AndroidUtil.getResources().getString(R.string.grant);
            runnable = new Runnable() {
                @Override
                public final void run() {
                    HomeActivity.this.m751x1f1f2e1();
                }
            };
        }
        if (Permissions.shouldShowPermissionDeniedSnack(str)) {
            this.mDeniedSnack = new Permissions.PermissionDeniedSnackBarBuilder(this, getContentView()).withMessage(R.string.grant_location_permission_default_text).withAction(string, runnable).withCallback(TrackingNative.INSTANCE.permissionSnack((TrackingNative) getService(TrackingNative.class), str)).buildAndShow();
        } else {
            this.mDeniedSnack = null;
        }
    }

    public void m751x1f1f2e1() {
        Permissions.LOCATION.request(new OnPermissionResult() {
            @Override
            public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                HomeActivity.this.handlePermissionResult(aggregatePermissionResult);
            }
        });
    }

    public void handlePermissionResult(AggregatePermissionResult aggregatePermissionResult) {
        if (aggregatePermissionResult.allGranted()) {
            if (this.mLocationSwitchStateReceiver == null) {
                LocationSwitchStateReceiver locationSwitchStateReceiver = new LocationSwitchStateReceiver();
                this.mLocationSwitchStateReceiver = locationSwitchStateReceiver;
                ContextCompat.registerReceiver(this, locationSwitchStateReceiver, new IntentFilter("android.location.PROVIDERS_CHANGED"), 2);
            }
            if (!isLocationEnabled()) {
                showEnableGpsLocationDialog();
            } else {
                closeEnableGpsLocationDialog();
            }
        }
    }

    public boolean isLocationEnabled() {
        return LocationManagerCompat.isLocationEnabled((LocationManager) getSystemService(FirebaseAnalytics.Param.LOCATION));
    }

    public void showEnableGpsLocationDialog() {
        if (this.mEnableLocationDialog == null) {
            AlertDialog create = new AlertDialog.Builder(this).setTitle(R.string.form_permissions_location).setMessage(R.string.please_enable_location).setPositiveButton(R.string.settings, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    HomeActivity.this.m759x75a3be3b(dialogInterface, i);
                }
            }).setNegativeButton(android.R.string.cancel, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    dialogInterface.dismiss();
                }
            }).create();
            this.mEnableLocationDialog = create;
            ViewUtil.setDialogShowListener(create);
        }
        if (this.mEnableLocationDialog.isShowing()) {
            return;
        }
        this.mEnableLocationDialog.show();
    }

    public void m759x75a3be3b(DialogInterface dialogInterface, int i) {
        startActivity(new Intent("android.settings.LOCATION_SOURCE_SETTINGS"));
    }

    public void closeEnableGpsLocationDialog() {
        AlertDialog alertDialog = this.mEnableLocationDialog;
        if (alertDialog == null || !alertDialog.isShowing()) {
            return;
        }
        this.mEnableLocationDialog.dismiss();
    }

    public void isInMeetingLiveDataTriggered(boolean z) {
        if (z) {
            return;
        }
        this.mBackToCallView.updateView();
    }

    private void triggerInCallScreen() {
        if (((GuiCallHandler) getService(GuiCallHandler.class)).getControlledCall() != null) {
            CallActivity.startCallActivity(this);
        }
    }

    private void triggerMeeting() {
        Intent intent = new Intent(this, (Class<?>) MeetingActivity.class);
        intent.addFlags(268435456);
        startActivity(intent);
    }

    private class LocationSwitchStateReceiver extends BroadcastReceiver {
        private LocationSwitchStateReceiver() {
        }

        @Override
        public void onReceive(Context context, Intent intent) {
            if ("android.location.PROVIDERS_CHANGED".equals(intent.getAction())) {
                if (HomeActivity.this.isLocationEnabled()) {
                    HomeActivity.this.closeEnableGpsLocationDialog();
                } else if (AndroidUtil.checkPermission(Permissions.LOCATION)) {
                    HomeActivity.this.showEnableGpsLocationDialog();
                }
            }
        }
    }
}
