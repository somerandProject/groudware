package cz.acrobits.softphone.browser;

import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.webkit.CookieManager;
import cz.acrobits.ali.Log;
import cz.acrobits.browser.UrlCommandService;
import cz.acrobits.browser.WebViewLogProvider;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.badge.BadgeChannel;
import cz.acrobits.libsoftphone.badge.BadgeService;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.softphone.app.HomeFragment;
import cz.acrobits.softphone.app.Tab;
import cz.acrobits.softphone.app.TabFragmentHandler;
import cz.acrobits.softphone.browser.BrowserView;
import cz.acrobits.softphone.browser.ipc.data.ManagerUsecase;
import cz.acrobits.softphone.browser.ipc.mediator.DefaultDeviceInfo;
import cz.acrobits.softphone.browser.ipc.mediator.DefaultUrlHandling;
import cz.acrobits.softphone.browser.ipc.mediator.IPCMediatorScope;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.util.FileChooserOwner;
import j$.util.function.Consumer;
import java.util.Map;

public class BrowserFragment extends HomeFragment implements BrowserView.Listener {
    private static final Log LOG = WebViewLogProvider.createLog(BrowserFragment.class);
    private final BadgeService mBadgeService = (BadgeService) SDKServices.get(BadgeService.class);
    private BrowserView mBrowserView;
    private Tab mTab;
    private String mUrl;

    @Override
    protected int getSoftInputMode() {
        return 16;
    }

    public void setManagedTab(Tab tab) {
        this.mTab = tab;
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setHasOptionsMenu(true);
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        BrowserView browserView = (BrowserView) layoutInflater.inflate(R.layout.fragment_browser, viewGroup, false);
        this.mBrowserView = browserView;
        browserView.attachContext(this, (FileChooserOwner) requireActivity());
        this.mBrowserView.setListener(this);
        if (GuiContext.instance().allowIPCInCustomTab.get().booleanValue()) {
            Context requireContext = requireContext();
            this.mBrowserView.withIPC(new IPCMediatorScope.Builder(requireContext).withManagerUsecase(ManagerUsecase.General).withIPCCapability(new DefaultDeviceInfo(requireContext)).withIPCCapability(new DefaultUrlHandling(requireContext)).build());
        }
        if (TextUtils.isEmpty(TabFragmentHandler.getTabUrl(getTab()))) {
            disposeWhenViewDestroyed(this.mBrowserView.onBadgeUpdated(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    BrowserFragment.this.m792xe08e351e((Integer) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            }));
        }
        updateWebViewState();
        loadBaseURL();
        getUrlCommand().ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                BrowserFragment.this.processUrlCommand((UrlCommandService.URLCommand) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        return this.mBrowserView;
    }

    public void m792xe08e351e(final Integer num) {
        getTab().toChannel().ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                BrowserFragment.this.m791x6b140edd(num, (BadgeChannel) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m791x6b140edd(Integer num, BadgeChannel badgeChannel) {
        this.mBadgeService.setBadgeCount(badgeChannel.getAddress(), num.intValue());
    }

    private String getTabUrl() {
        return TextUtils.isEmpty(this.mUrl) ? Utils.getTabUrl() : this.mUrl;
    }

    public Tab getTab() {
        return this.mTab;
    }

    protected void loadBaseURL() {
        loadUrl(getTabUrl());
    }

    private void loadUrl(String str) {
        BrowserView browserView = this.mBrowserView;
        if (browserView != null) {
            browserView.loadUrl(str);
        }
    }

    private void updateWebViewState() {
        if (this.mBrowserView == null) {
            return;
        }
        if (isSelected()) {
            this.mBrowserView.getWebViewLifecycle().onResume();
        } else {
            this.mBrowserView.getWebViewLifecycle().onPause();
        }
    }

    @Override
    protected void onSelected() {
        super.onSelected();
        updateWebViewState();
    }

    @Override
    protected void onDeselected() {
        super.onDeselected();
        updateWebViewState();
    }

    @Override
    public void onStop() {
        super.onStop();
        CookieManager.getInstance().flush();
    }

    @Override
    public boolean onBackPressed() {
        if (this.mBrowserView.handleBackPressed()) {
            return true;
        }
        return super.onBackPressed();
    }

    protected void onMenuHome() {
        loadBaseURL();
    }

    @Override
    public void onCreateOptionsMenu(Menu menu, MenuInflater menuInflater) {
        menuInflater.inflate(R.menu.browser_menu, menu);
        super.onCreateOptionsMenu(menu, menuInflater);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == R.id.menu_browser_home) {
            onMenuHome();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    @Override
    public void onLoadBaseURL() {
        loadBaseURL();
    }

    @Override
    public boolean isContainerAvailable() {
        return (isAdded() && isSelected()) ? false : true;
    }

    public void setUrl(String str) {
        LOG.debug("setUrl: %s", str);
        this.mUrl = str;
    }

    @Override
    public void onDestroy() {
        super.onDestroy();
        BrowserView browserView = this.mBrowserView;
        if (browserView != null) {
            browserView.onDestroy();
        }
    }

    public void processUrlCommand(UrlCommandService.URLCommand uRLCommand) {
        try {
            Map<String, String> query = uRLCommand.getQuery();
            if (query.containsKey("js")) {
                String str = query.get("js");
                if (str != null) {
                    this.mBrowserView.evaluateJavascript(str);
                    return;
                }
                return;
            }
            String uri = uRLCommand.mergeWithBaseline(Uri.parse(getTabUrl())).toString();
            LOG.debug("onUrlCommand: %s", uri);
            loadUrl(uri);
        } catch (Throwable th) {
            LOG.error("Error processing url command %s %s", uRLCommand, th);
        }
    }

    @Override
    public void onUrlCommand(UrlCommandService.URLCommand uRLCommand) {
        processUrlCommand(uRLCommand);
    }
}
