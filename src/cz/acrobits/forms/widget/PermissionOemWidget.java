package cz.acrobits.forms.widget;

import android.app.Activity;
import android.app.Application;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.provider.Settings;
import android.view.View;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.widget.KeyedWidget;
import cz.acrobits.forms.widget.PermissionOemWidget;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.internal.OEMUtil;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Types;
import cz.acrobits.util.ViewUtil;
import java.util.ArrayList;
import java.util.List;

public class PermissionOemWidget extends ButtonWidget {
    private static final Log LOG = Widget.createLog((Class<?>) PermissionOemWidget.class);
    public static final String XIAOMI_PERMISSION_DRAW_OVER_OTHER_APPS = "permission.draw_overlay_xiaomi";
    private Button mButton;
    private final Application.ActivityLifecycleCallbacks mLifecycleCallback;
    private final List<String> mPermissions;
    private boolean mShowIfGranted;

    public static class Attributes extends KeyedWidget.Attributes {
        public static final String PERMISSION = "permission";
        public static final String SHOW_IF_GRANTED = "showIfGranted";
    }

    class AnonymousClass1 implements Application.ActivityLifecycleCallbacks {
        @Override
        public void onActivityCreated(Activity activity, Bundle bundle) {
        }

        @Override
        public void onActivityDestroyed(Activity activity) {
        }

        @Override
        public void onActivityPaused(Activity activity) {
        }

        @Override
        public void onActivitySaveInstanceState(Activity activity, Bundle bundle) {
        }

        @Override
        public void onActivityStarted(Activity activity) {
        }

        @Override
        public void onActivityStopped(Activity activity) {
        }

        AnonymousClass1() {
        }

        public void m481x926e2c4c() {
            PermissionOemWidget.this.valueChanged(new Object());
        }

        @Override
        public void onActivityResumed(Activity activity) {
            AndroidUtil.handler.postDelayed(new Runnable() {
                @Override
                public final void run() {
                    PermissionOemWidget.AnonymousClass1.this.m481x926e2c4c();
                }
            }, 500L);
            cz.acrobits.app.Application.instance().unregisterActivityLifecycleCallbacks(this);
        }
    }

    public PermissionOemWidget(Json.Dict dict) {
        super(dict);
        ArrayList arrayList = new ArrayList();
        this.mPermissions = arrayList;
        this.mLifecycleCallback = new AnonymousClass1();
        if (dict.containsKey("permission")) {
            Json json = dict.get("permission");
            if (json.isString()) {
                arrayList.add(Types.getString(dict.get("permission")));
            } else if (json.isArray()) {
                ArrayList arrayList2 = new ArrayList();
                Json.Array.Iterator it = json.asArray().iterator();
                while (it.hasNext()) {
                    arrayList2.add(Types.getString(it.next()));
                }
                this.mPermissions.addAll(arrayList2);
            } else {
                LOG.fail("Unsupported permission json %s", json);
            }
        }
        this.mShowIfGranted = dict != null && dict.containsKey("showIfGranted") && Types.getBool(dict.get("showIfGranted")).booleanValue();
    }

    @Override
    protected View createView(cz.acrobits.app.Activity activity) {
        if (this.mPermissions.isEmpty()) {
            LOG.error("No permission provided");
            return null;
        }
        FrameLayout frameLayout = new FrameLayout(activity);
        LinearLayout createParentLayout = createParentLayout(activity);
        if (checkPermission() && !this.mShowIfGranted) {
            createParentLayout.setVisibility(8);
            return createParentLayout;
        }
        createParentLayout.setOrientation(1);
        RelativeLayout relativeLayout = new RelativeLayout(activity);
        int dimension = AndroidUtil.getDimension(R.dimen.parent_layout_top_padding);
        relativeLayout.setPadding(0, dimension, 0, dimension);
        relativeLayout.setLayoutParams(new RelativeLayout.LayoutParams(-1, -2));
        Button createButton = ViewUtil.API.createButton(activity, R.attr.settingsPermissionButtonStyle);
        this.mButton = createButton;
        createButton.setId(R.id.permission_widget_button);
        this.mButton.setText(AndroidUtil.getResources().getString(R.string.grant));
        this.mButton.setTag(this);
        this.mButton.setElevation(AndroidUtil.getDimension(R.dimen.permission_button_elevation));
        this.mButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                PermissionOemWidget.this.m479lambda$createView$0$czacrobitsformswidgetPermissionOemWidget(view);
            }
        });
        setupButton();
        RelativeLayout.LayoutParams layoutParams = new RelativeLayout.LayoutParams(-2, -2);
        layoutParams.addRule(21);
        layoutParams.addRule(4);
        layoutParams.addRule(21);
        relativeLayout.addView(this.mButton, layoutParams);
        View createTitleView = createTitleView(activity);
        if (createTitleView != null) {
            RelativeLayout.LayoutParams layoutParams2 = new RelativeLayout.LayoutParams(-2, -2);
            layoutParams2.addRule(20);
            layoutParams2.addRule(4);
            layoutParams2.addRule(0, this.mButton.getId());
            relativeLayout.addView(createTitleView, layoutParams2);
        }
        createParentLayout.addView(relativeLayout);
        View createDescriptionView = createDescriptionView(activity);
        if (createDescriptionView != null) {
            RelativeLayout.LayoutParams layoutParams3 = new RelativeLayout.LayoutParams(-2, -2);
            layoutParams3.addRule(20);
            layoutParams3.addRule(3, createTitleView.getId());
            createParentLayout.addView(createDescriptionView, layoutParams3);
        }
        frameLayout.addView(createParentLayout);
        return frameLayout;
    }

    public void m479lambda$createView$0$czacrobitsformswidgetPermissionOemWidget(View view) {
        onButtonClick();
    }

    @Override
    protected void valueChanged(Object obj) {
        super.valueChanged(obj);
        setupButton();
        if (checkPermission() && !this.mShowIfGranted) {
            showView(false);
        } else if (viewCreated()) {
            getView(null).setVisibility(0);
        }
    }

    public void setupButton() {
        Button button;
        if (this.mPermissions.isEmpty() || (button = this.mButton) == null) {
            return;
        }
        button.setText(R.string.grant);
    }

    private void onButtonClick() {
        if (checkPermission()) {
            showManagePermissionScreen();
        } else {
            requestPermission();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x003b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private void showManagePermissionScreen() {
        Intent intent;
        if (this.mPermissions.isEmpty()) {
            return;
        }
        if (this.mPermissions.contains(XIAOMI_PERMISSION_DRAW_OVER_OTHER_APPS) && checkOEMMod(OEMUtil.XIAOMI)) {
            try {
                intent = new Intent("miui.intent.action.APP_PERM_EDITOR");
                try {
                    intent.setClassName("com.miui.securitycenter", "com.miui.permcenter.permissions.PermissionsEditorActivity");
                    intent.putExtra("extra_pkgname", AndroidUtil.getApplication().getPackageName());
                } catch (Exception unused) {
                }
            } catch (Exception unused2) {
            }
            if (intent == null) {
                intent = new Intent("android.settings.APPLICATION_DETAILS_SETTINGS");
                intent.setData(Uri.fromParts("package", AndroidUtil.getContext().getPackageName(), null));
            }
            launchActivityIntent(intent, null);
        }
        intent = null;
        if (intent == null) {
        }
        launchActivityIntent(intent, null);
    }

    private void requestPermission() {
        Intent intent;
        if (this.mPermissions.isEmpty()) {
            return;
        }
        if (this.mPermissions.contains(XIAOMI_PERMISSION_DRAW_OVER_OTHER_APPS) && checkOEMMod(OEMUtil.XIAOMI)) {
            try {
                intent = new Intent("miui.intent.action.APP_PERM_EDITOR");
                intent.setClassName("com.miui.securitycenter", "com.miui.permcenter.permissions.PermissionsEditorActivity");
                intent.putExtra("extra_pkgname", AndroidUtil.getApplication().getPackageName());
            } catch (Exception unused) {
                intent = new Intent("android.settings.APPLICATION_DETAILS_SETTINGS");
                intent.setData(Uri.fromParts("package", AndroidUtil.getContext().getPackageName(), null));
            }
            launchActivityIntent(intent, null);
            return;
        }
        Permission.CC.fromStrings(this.mPermissions).request(new OnPermissionResult() {
            @Override
            public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                PermissionOemWidget.this.m480xcffaea9(aggregatePermissionResult);
            }
        });
    }

    public void m480xcffaea9(AggregatePermissionResult aggregatePermissionResult) {
        if (aggregatePermissionResult.allGranted()) {
            valueChanged(true);
        }
    }

    private void launchPermissionRequest(Intent intent, int i) {
        launchActivityIntent(intent, AndroidUtil.getResources().getString(i, AndroidUtil.getApplicationName()));
    }

    private void launchActivityIntent(Intent intent, String str) {
        cz.acrobits.app.Activity last = cz.acrobits.app.Activity.getLast();
        if (last == null || !last.isActivityResumed()) {
            return;
        }
        registerAppLifecycleCallback();
        last.startActivity(intent);
        if (str != null) {
            ToastUtil.longToast(str);
        }
    }

    private boolean checkPermission() {
        if (!this.mPermissions.isEmpty() && this.mPermissions.contains(XIAOMI_PERMISSION_DRAW_OVER_OTHER_APPS) && checkOEMMod(OEMUtil.XIAOMI)) {
            return Settings.canDrawOverlays(AndroidUtil.getApplicationContext());
        }
        return true;
    }

    private boolean checkOEMMod(String str) {
        return OEMUtil.hasPlatformModOEM(str) && OEMUtil.isDeviceWithModifications();
    }

    private void registerAppLifecycleCallback() {
        cz.acrobits.app.Application.instance().registerActivityLifecycleCallbacks(this.mLifecycleCallback);
    }

    @Override
    public void refreshWidget() {
        setupButton();
        if (!checkPermission() || this.mShowIfGranted) {
            return;
        }
        showView(false);
    }

    class FrameLayout extends android.widget.FrameLayout {
        public FrameLayout(Context context) {
            super(context);
        }

        @Override
        protected void onVisibilityChanged(View view, int i) {
            super.onVisibilityChanged(view, i);
            if (i == 0) {
                PermissionOemWidget.this.setupButton();
            }
        }

        @Override
        protected void onWindowVisibilityChanged(int i) {
            super.onWindowVisibilityChanged(i);
            if (i == 0) {
                PermissionOemWidget.this.setupButton();
            }
        }
    }
}
