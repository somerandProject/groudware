package cz.acrobits.softphone.app;

import android.content.Intent;
import android.os.Bundle;
import android.view.ContextMenu;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.View;
import android.view.Window;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.core.view.KeyEventDispatcher;
import androidx.core.view.WindowCompat;
import androidx.core.view.WindowInsetsControllerCompat;
import com.google.android.material.snackbar.Snackbar;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Fragment;
import cz.acrobits.browser.UrlCommandService;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.softphone.tracking.TrackingNative;
import cz.acrobits.softphone.widget.HomeActionBarAdapter;
import cz.acrobits.softphone.widget.SearchView;
import cz.acrobits.util.Permissions;
import cz.acrobits.util.ViewUtil;
import j$.util.Collection;
import j$.util.Optional;
import java.util.ArrayList;
import java.util.List;

public abstract class HomeFragment extends Fragment implements SearchView.Listener, OnPermissionResult {
    private static final Log LOG = new Log(HomeFragment.class);
    private Snackbar mDeniedSnack;
    private String mFragmentTag;
    private UrlCommandService.URLCommand mLastUrlCommand;
    private boolean mSelected;
    private ActivityResultLauncher<Intent> mVoiceSearchLauncher;

    protected abstract int getSoftInputMode();

    protected void onUrlCommand(UrlCommandService.URLCommand uRLCommand) {
    }

    @Override
    public void updateQueryString(String str) {
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mVoiceSearchLauncher = registerForActivityResult(new ActivityResultContracts.StartActivityForResult(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                HomeFragment.this.m761lambda$onCreate$0$czacrobitssoftphoneappHomeFragment((ActivityResult) obj);
            }
        });
    }

    public void m761lambda$onCreate$0$czacrobitssoftphoneappHomeFragment(ActivityResult activityResult) {
        String voiceSearchResult = getVoiceSearchResult(activityResult);
        if (voiceSearchResult == null) {
            LOG.debug("Recognition failed, result code %d", Integer.valueOf(activityResult.getResultCode()));
        } else {
            getHomeActionBarAdapter().getSearchView().setText(voiceSearchResult);
        }
    }

    @Override
    public void onViewCreated(View view, Bundle bundle) {
        HomeActionBarAdapter homeActionBarAdapter;
        super.onViewCreated(view, bundle);
        if (!this.mSelected || (homeActionBarAdapter = getHomeActionBarAdapter()) == null) {
            return;
        }
        homeActionBarAdapter.onFragmentSelected(this);
    }

    protected void onSelected() {
        Window window;
        Activity last = Activity.getLast();
        if (last != null && (window = last.getWindow()) != null) {
            WindowInsetsControllerCompat insetsController = WindowCompat.getInsetsController(window, last.getContentView());
            boolean isAppearanceLightStatusBars = insetsController.isAppearanceLightStatusBars();
            window.setSoftInputMode(getSoftInputMode());
            insetsController.setAppearanceLightStatusBars(isAppearanceLightStatusBars);
        }
        this.mSelected = true;
        if (getHomeActionBarAdapter() != null) {
            getHomeActionBarAdapter().onFragmentSelected(this);
        }
        if (isAdded()) {
            handlePermissionState();
        }
    }

    protected void onDeselected() {
        this.mSelected = false;
        if (isAdded()) {
            hidePermissionDeniedSnack();
        }
    }

    @Override
    public void onStart() {
        super.onStart();
        if (isAdded() && this.mSelected) {
            handlePermissionState();
        }
    }

    @Override
    public boolean onBackPressed() {
        if (getHomeActionBarAdapter() == null || !getHomeActionBarAdapter().isSearchViewShowing()) {
            return false;
        }
        getHomeActionBarAdapter().showSearchView(false);
        return true;
    }

    protected void handlePermissionState() {
        Permission merge = Permission.CC.merge(getNeededPermissions());
        if (merge.checkCurrentStatus().isGranted()) {
            hidePermissionDeniedSnack();
        } else {
            showPermissionDeniedSnack(merge);
        }
    }

    @Override
    public void onPermission(AggregatePermissionResult aggregatePermissionResult) {
        handlePermissionState();
    }

    private void showPermissionDeniedSnack(Permission permission) {
        if (this.mDeniedSnack == null) {
            this.mDeniedSnack = new Permissions.PermissionDeniedSnackBarBuilder(requireContext(), requireView()).withMessageAndActionForPermission(permission, this).withCallback(TrackingNative.INSTANCE.permissionSnack((TrackingNative) getService(TrackingNative.class), permission)).build();
        }
        this.mDeniedSnack.show();
    }

    private void hidePermissionDeniedSnack() {
        Snackbar snackbar = this.mDeniedSnack;
        if (snackbar != null && snackbar.isShownOrQueued()) {
            this.mDeniedSnack.dismiss();
        }
        this.mDeniedSnack = null;
    }

    protected HomeActionBarAdapter getHomeActionBarAdapter() {
        KeyEventDispatcher.Component activity = getActivity();
        if (activity instanceof HomeActionBarAdapter.HomeActionBarActivity) {
            return ((HomeActionBarAdapter.HomeActionBarActivity) activity).getHomeActionBarAdapter();
        }
        LOG.warning("Could not obtain HomeActionBarAdapter.");
        return null;
    }

    private String getVoiceSearchResult(ActivityResult activityResult) {
        Intent data;
        ArrayList<String> stringArrayListExtra;
        if (activityResult.getResultCode() != -1 || (data = activityResult.getData()) == null || (stringArrayListExtra = data.getStringArrayListExtra("android.speech.extra.RESULTS")) == null) {
            return null;
        }
        return (String) Collection.EL.stream(stringArrayListExtra).findFirst().orElse(null);
    }

    @Override
    public void startVoiceSearch() {
        Intent intent = new Intent("android.speech.action.RECOGNIZE_SPEECH");
        if (intent.resolveActivity(AndroidUtil.getApplicationContext().getPackageManager()) == null) {
            LOG.debug("Voice search intent not available.");
            return;
        }
        intent.putExtra("android.speech.extra.LANGUAGE_MODEL", "free_form");
        intent.putExtra("android.speech.extra.MAX_RESULTS", 1);
        this.mVoiceSearchLauncher.launch(intent);
    }

    @Override
    public void onCreateOptionsMenu(Menu menu, MenuInflater menuInflater) {
        ViewUtil.API.applyFontToMenu(menu, false);
        super.onCreateOptionsMenu(menu, menuInflater);
    }

    @Override
    public void onCreateContextMenu(ContextMenu contextMenu, View view, ContextMenu.ContextMenuInfo contextMenuInfo) {
        super.onCreateContextMenu(contextMenu, view, contextMenuInfo);
        ViewUtil.API.applyFontToMenu(contextMenu, true);
    }

    public boolean isSelected() {
        return this.mSelected;
    }

    public String getFragmentTag() {
        return this.mFragmentTag;
    }

    public void setFragmentTag(String str) {
        this.mFragmentTag = str;
    }

    protected List<Permission> getNeededPermissions() {
        return new ArrayList();
    }

    public final void handleUrlCommand(UrlCommandService.URLCommand uRLCommand) {
        this.mLastUrlCommand = uRLCommand;
        if (uRLCommand == null) {
            return;
        }
        onUrlCommand(uRLCommand);
    }

    protected final Optional<UrlCommandService.URLCommand> getUrlCommand() {
        return Optional.ofNullable(this.mLastUrlCommand);
    }
}
