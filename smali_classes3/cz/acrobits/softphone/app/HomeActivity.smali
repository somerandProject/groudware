.class public Lcz/acrobits/softphone/app/HomeActivity;
.super Lcz/acrobits/softphone/app/SoftphoneActivity;
.source "HomeActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnBalance;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallHoldStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;
.implements Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;
.implements Landroidx/viewpager/widget/ViewPager$OnPageChangeListener;
.implements Lcz/acrobits/softphone/widget/HomeActionBarAdapter$HomeActionBarActivity;
.implements Lcz/acrobits/content/GuiContext$OnKeyChanged;
.implements Lcz/acrobits/softphone/app/EditModeFragment$EditModeActivity;
.implements Lcz/acrobits/softphone/call/GuiCallHandler$Listener;
.implements Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;
.implements Lcz/acrobits/softphone/app/IntentDispatchingActivity;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;,
        Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;
    }
.end annotation


# static fields
.field public static final ACTION_MESSAGE:Ljava/lang/String; = "cz.acrobits.softphone.MESSAGE"

.field public static final ACTION_MISSED_CALL:Ljava/lang/String; = "cz.acrobits.softphone.MISSED_CALL"

.field public static final ACTION_SHOW_TAB:Ljava/lang/String; = "cz.acrobits.softphone.SHOW_TAB"

.field private static final CURRENT_TAB_ORDER:Ljava/lang/String; = "CURRENT_TAB_ORDER"

.field public static final EXTRA_INTENT_PROCESSED:Ljava/lang/String; = "cz.acrobits.softphone.INTENT_PROCESSED"

.field public static final EXTRA_TAB_ID:Ljava/lang/String; = "cz.acrobits.softphone.TAB_ID"

.field public static final EXTRA_TAB_QUERY_PARAMS:Ljava/lang/String; = "cz.acrobits.softphone.TAB_QUERY_PARAMS"

.field private static final LAST_TAB_POSITION:Ljava/lang/String; = "LAST_TAB_POSITION"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MENU_GROUP_TABS:I = 0x1

.field public static final MENU_SETTINGS:I = 0x0

.field private static final NEW_ACCOUNT_SHOWN:Ljava/lang/String; = "NEW_ACCOUNT_SHOWN"

.field private static sInstanceCounter:I

.field protected static sNewAccountDialogShown:Z


# instance fields
.field private mAccountLayout:Landroid/widget/FrameLayout;

.field private mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

.field private mBalanceView:Landroidx/appcompat/widget/AppCompatTextView;

.field private mBrowserButton:Landroid/widget/ImageView;

.field private final mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

.field private mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

.field private mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

.field private mDndAutoView:Lcz/acrobits/softphone/widget/DndAutoView;

.field private mEnableLocationDialog:Landroidx/appcompat/app/AlertDialog;

.field private final mFileChooser:Lcz/acrobits/util/FileChooser;

.field private mHomeActionBarAdapter:Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

.field private mInputMethodManager:Landroid/view/inputmethod/InputMethodManager;

.field private mLastIncomingCallMode:Ljava/lang/String;

.field private mLineAfterAccountButton:Landroid/view/View;

.field private mLocationSwitchStateReceiver:Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;

.field private mPagerAdapter:Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

.field private mSelectAccountButton:Lcz/acrobits/widget/NoThemeAppCompatTextView;

.field private mT9ContactsControl:Lcz/acrobits/softphone/keypad/T9ContactsControl;

.field private mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

.field private mTabSwiped:Z

.field private mToolbar:Landroidx/appcompat/widget/Toolbar;

.field private mValueAnimator:Landroid/animation/ValueAnimator;

.field private mViewPager:Lcz/acrobits/widget/ViewPager;

.field private mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;


# direct methods
.method public static synthetic $r8$lambda$CinSmdvrwV_lUGtGBFG58lKp39k(Lcz/acrobits/softphone/app/HomeActivity;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->isInMeetingLiveDataTriggered(Z)V

    return-void
.end method

.method public static synthetic $r8$lambda$XGuM_JR3kUehEuMMuzESZpQgzVo(Lcz/acrobits/softphone/app/HomeActivity;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->handlePermissionResult(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method

.method public static synthetic $r8$lambda$fGmNaFLOf3V1rXX3BWNBadRsxMg(Lcz/acrobits/softphone/app/HomeActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->showTabs()V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmCurrentTabOrder(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabOrder;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmTabFragmentHandler(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabFragmentHandler;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mcloseEnableGpsLocationDialog(Lcz/acrobits/softphone/app/HomeActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->closeEnableGpsLocationDialog()V

    return-void
.end method

.method static bridge synthetic -$$Nest$misLocationEnabled(Lcz/acrobits/softphone/app/HomeActivity;)Z
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->isLocationEnabled()Z

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$mshowEnableGpsLocationDialog(Lcz/acrobits/softphone/app/HomeActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->showEnableGpsLocationDialog()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 138
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/app/HomeActivity;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    .line 186
    sput v0, Lcz/acrobits/softphone/app/HomeActivity;->sInstanceCounter:I

    .line 211
    sput-boolean v0, Lcz/acrobits/softphone/app/HomeActivity;->sNewAccountDialogShown:Z

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 119
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;-><init>()V

    .line 219
    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/ContactPicker;-><init>(Landroidx/activity/result/ActivityResultCaller;)V

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    .line 220
    new-instance v0, Lcz/acrobits/util/FileChooser;

    invoke-direct {v0, p0}, Lcz/acrobits/util/FileChooser;-><init>(Landroidx/activity/result/ActivityResultCaller;)V

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mFileChooser:Lcz/acrobits/util/FileChooser;

    return-void
.end method

.method private checkForDndAndAuto()V
    .locals 2

    .line 507
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mDndAutoView:Lcz/acrobits/softphone/widget/DndAutoView;

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/DndAutoView;->checkForDndAndAuto(Ljava/lang/String;)V

    return-void
.end method

.method private closeEnableGpsLocationDialog()V
    .locals 1

    .line 1358
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mEnableLocationDialog:Landroidx/appcompat/app/AlertDialog;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 1359
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mEnableLocationDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    :cond_0
    return-void
.end method

.method public static createNewAccount()V
    .locals 4

    .line 545
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 546
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/forms/activity/PreferencesActivity;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v2, "FORM_NAME"

    const-string v3, "settings"

    .line 547
    invoke-virtual {v1, v2, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    const-string v2, "INTENT_EXTRA_NEW_ACCOUNT"

    const/4 v3, 0x1

    .line 549
    invoke-virtual {v1, v2, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->settings:I

    .line 551
    invoke-static {v2}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v2

    const-string v3, "LABEL"

    .line 550
    invoke-virtual {v1, v3, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    .line 546
    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private dialViaIntent(Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V
    .locals 2

    .line 226
    invoke-virtual {p1}, Lcz/acrobits/deeplink/entity/TelecomNumber;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p2}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDialAction(Lcz/acrobits/libsoftphone/data/DialAction;)Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object p2

    const-string v0, "dialer"

    const/4 v1, 0x0

    invoke-static {p1, p2, v0, v1}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    return-void
.end method

.method private getContact(Lcz/acrobits/deeplink/entity/TelecomNumber;)Lcz/acrobits/deeplink/entity/TelecomNumber;
    .locals 6

    .line 350
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/deeplink/entity/TelecomNumber;->getContactUri()Landroid/net/Uri;

    move-result-object v1

    const-string p1, "data1"

    filled-new-array {p1}, [Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    invoke-virtual/range {v0 .. v5}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 354
    :try_start_0
    invoke-interface {p1}, Landroid/database/Cursor;->moveToFirst()Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x0

    .line 355
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_1

    :catchall_0
    move-exception v0

    if-eqz p1, :cond_0

    .line 350
    :try_start_1
    invoke-interface {p1}, Landroid/database/Cursor;->close()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    invoke-virtual {v0, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_0
    :goto_0
    throw v0

    :cond_1
    const-string v0, ""

    :goto_1
    if-eqz p1, :cond_2

    .line 356
    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    .line 357
    :cond_2
    invoke-static {v0}, Lcz/acrobits/deeplink/entity/TelecomNumber;->parse(Ljava/lang/String;)Lcz/acrobits/deeplink/entity/TelecomNumber;

    move-result-object p1

    return-object p1
.end method

.method private handlePermissionDenied(Ljava/lang/String;)V
    .locals 4

    .line 1272
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->isShownOrQueued()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 1274
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 1276
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {p1}, Lcom/google/android/material/snackbar/Snackbar;->dismiss()V

    .line 1277
    iput-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    goto :goto_1

    .line 1284
    :cond_0
    invoke-static {p1, p0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->shouldShowPermissionRationale(Ljava/lang/String;Landroid/app/Activity;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 1287
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$string;->settings:I

    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 1288
    sget-object v2, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;

    goto :goto_0

    .line 1292
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$string;->grant:I

    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 1293
    new-instance v2, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda2;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    .line 1296
    :goto_0
    invoke-static {p1}, Lcz/acrobits/util/Permissions;->shouldShowPermissionDeniedSnack(Ljava/lang/String;)Z

    move-result v3

    if-eqz v3, :cond_2

    .line 1297
    new-instance v1, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getContentView()Landroid/view/View;

    move-result-object v3

    invoke-direct {v1, p0, v3}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;-><init>(Landroid/content/Context;Landroid/view/View;)V

    sget v3, Lcz/acrobits/gui/softphone/R$string;->grant_location_permission_default_text:I

    .line 1298
    invoke-virtual {v1, v3}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withMessage(I)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object v1

    .line 1299
    invoke-virtual {v1, v0, v2}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withAction(Ljava/lang/String;Ljava/lang/Runnable;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/tracking/TrackingNative;->Factory:Lcz/acrobits/softphone/tracking/TrackingNative$Factory;

    const-class v2, Lcz/acrobits/softphone/tracking/TrackingNative;

    .line 1300
    invoke-static {v2}, Lcz/acrobits/softphone/app/HomeActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-virtual {v1, v2, p1}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;->permissionSnack(Lcz/acrobits/softphone/tracking/TrackingNative;Ljava/lang/String;)Lcom/google/android/material/snackbar/Snackbar$Callback;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withCallback(Lcom/google/android/material/snackbar/Snackbar$Callback;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    .line 1301
    invoke-virtual {p1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->buildAndShow()Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    goto :goto_1

    .line 1303
    :cond_2
    iput-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    :cond_3
    :goto_1
    return-void
.end method

.method private handlePermissionResult(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 2

    .line 1311
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 1313
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mLocationSwitchStateReceiver:Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;

    if-nez p1, :cond_0

    .line 1315
    new-instance p1, Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;

    const/4 v0, 0x0

    invoke-direct {p1, p0, v0}, Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;-><init>(Lcz/acrobits/softphone/app/HomeActivity;Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver-IA;)V

    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mLocationSwitchStateReceiver:Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;

    .line 1316
    new-instance v0, Landroid/content/IntentFilter;

    const-string v1, "android.location.PROVIDERS_CHANGED"

    invoke-direct {v0, v1}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    const/4 v1, 0x2

    invoke-static {p0, p1, v0, v1}, Landroidx/core/content/ContextCompat;->registerReceiver(Landroid/content/Context;Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;I)Landroid/content/Intent;

    .line 1319
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->isLocationEnabled()Z

    move-result p1

    if-nez p1, :cond_1

    .line 1320
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->showEnableGpsLocationDialog()V

    goto :goto_0

    .line 1322
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->closeEnableGpsLocationDialog()V

    :cond_2
    :goto_0
    return-void
.end method

.method private hideActivityTaskIfApplicable()V
    .locals 2

    .line 1174
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getReferrer()Landroid/net/Uri;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getReferrer()Landroid/net/Uri;

    move-result-object v0

    invoke-virtual {v0}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v0

    :goto_0
    if-eqz v0, :cond_2

    .line 1175
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getPackageName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_1

    :cond_1
    const/4 v0, 0x1

    .line 1177
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->moveTaskToBack(Z)Z

    :cond_2
    :goto_1
    return-void
.end method

.method private isInMeetingLiveDataTriggered(Z)V
    .locals 0

    if-nez p1, :cond_0

    .line 1367
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BackToCallView;->updateView()V

    :cond_0
    return-void
.end method

.method private isLocationEnabled()Z
    .locals 1

    const-string v0, "location"

    .line 1330
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/location/LocationManager;

    .line 1331
    invoke-static {v0}, Landroidx/core/location/LocationManagerCompat;->isLocationEnabled(Landroid/location/LocationManager;)Z

    move-result v0

    return v0
.end method

.method static synthetic lambda$onKeyChanged$12(Ljava/util/List;Ljava/lang/String;)Z
    .locals 0

    .line 1201
    invoke-interface {p0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$onKeyChanged$13(Ljava/util/List;Ljava/lang/String;)Z
    .locals 0

    .line 1203
    invoke-interface {p0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$setRegistrationState$8(Lcz/acrobits/libsoftphone/data/RegistrationState;Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 2

    .line 958
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/util/AccountExt$AccountInfo;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isCurrentWifiSSIDAllowed(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 959
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/util/AccountExt$AccountInfo;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isCommunicationAllowed(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 963
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->Registered:Lcz/acrobits/libsoftphone/data/RegistrationState;

    if-ne p0, v0, :cond_1

    invoke-static {p1}, Lcz/acrobits/util/AccountUtil;->isAccountForwardingEnabled(Lcz/acrobits/util/AccountExt$AccountInfo;)Z

    move-result p0

    if-eqz p0, :cond_1

    const-string p0, "@status_forwarding"

    .line 964
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    invoke-static {p0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    .line 966
    :cond_1
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p0

    return-object p0

    :cond_2
    :goto_0
    const-string p0, "@status_error"

    .line 961
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    invoke-static {p0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$setRegistrationState$9(Ljava/util/List;)Ljava/lang/Integer;
    .locals 1

    const/4 v0, 0x0

    .line 968
    invoke-interface {p0, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    return-object p0
.end method

.method static synthetic lambda$showContactsPermissionDialog$0(Ljava/lang/Runnable;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    .line 333
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 335
    sget-object p1, Lcz/acrobits/softphone/app/HomeActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Contact permission granted"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 336
    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    :cond_0
    return-void
.end method

.method static synthetic lambda$showContactsPermissionDialog$1(Ljava/lang/Runnable;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 332
    sget-object p1, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance p2, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda1;-><init>(Ljava/lang/Runnable;)V

    invoke-interface {p1, p2}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method static synthetic lambda$showContactsPermissionDialog$2(Landroid/content/DialogInterface;I)V
    .locals 0

    return-void
.end method

.method static synthetic lambda$showEnableGpsLocationDialog$16(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 1345
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method private onPhoneNumber(Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V
    .locals 2

    .line 712
    new-instance v0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0, p2, p1}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/app/HomeActivity;Lcz/acrobits/libsoftphone/data/DialAction;Lcz/acrobits/deeplink/entity/TelecomNumber;)V

    .line 726
    invoke-virtual {p1}, Lcz/acrobits/deeplink/entity/TelecomNumber;->isFromContacts()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 728
    new-instance v0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/app/HomeActivity;Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V

    const-string p1, "android.permission.READ_CONTACTS"

    .line 729
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 731
    sget-object p1, Lcz/acrobits/softphone/app/HomeActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Contacts permission missing."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 732
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->showContactsPermissionDialog(Ljava/lang/Runnable;)V

    goto :goto_0

    .line 735
    :cond_0
    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    goto :goto_0

    .line 738
    :cond_1
    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    :goto_0
    return-void
.end method

.method public static setNewAccountShown()V
    .locals 1

    const/4 v0, 0x1

    .line 1265
    sput-boolean v0, Lcz/acrobits/softphone/app/HomeActivity;->sNewAccountDialogShown:Z

    return-void
.end method

.method private showContactsPermissionDialog(Ljava/lang/Runnable;)V
    .locals 3

    .line 327
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 328
    sget v1, Lcz/acrobits/gui/softphone/R$string;->contacts_intent_permissions_message:I

    .line 329
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/app/HomeActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 328
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 331
    sget v1, Lcz/acrobits/gui/softphone/R$string;->grant:I

    new-instance v2, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda13;

    invoke-direct {v2, p1}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda13;-><init>(Ljava/lang/Runnable;)V

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 340
    sget p1, Lcz/acrobits/gui/softphone/R$string;->dismiss:I

    sget-object v1, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda14;->INSTANCE:Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda14;

    invoke-virtual {v0, p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 342
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->show()Landroidx/appcompat/app/AlertDialog;

    return-void
.end method

.method private showEnableGpsLocationDialog()V
    .locals 3

    .line 1338
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mEnableLocationDialog:Landroidx/appcompat/app/AlertDialog;

    if-nez v0, :cond_0

    .line 1340
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v1, Lcz/acrobits/gui/softphone/R$string;->form_permissions_location:I

    .line 1341
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->please_enable_location:I

    .line 1342
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->settings:I

    new-instance v2, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda11;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    .line 1343
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/high16 v1, 0x1040000

    sget-object v2, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda15;->INSTANCE:Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda15;

    .line 1345
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 1346
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mEnableLocationDialog:Landroidx/appcompat/app/AlertDialog;

    .line 1347
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 1350
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mEnableLocationDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->isShowing()Z

    move-result v0

    if-nez v0, :cond_1

    .line 1351
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mEnableLocationDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    :cond_1
    return-void
.end method

.method private showNumberOnDialPad(Lcz/acrobits/deeplink/entity/TelecomNumber;)V
    .locals 2

    .line 364
    sget-object v0, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    const/4 v1, 0x0

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/app/HomeActivity;->tryChangeTabTo(Lcz/acrobits/softphone/app/Tab;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    .line 366
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    const-class v1, Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->findTabFragment(Ljava/lang/Class;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/keypad/KeypadFragment;

    if-eqz v0, :cond_0

    .line 368
    invoke-virtual {p1}, Lcz/acrobits/deeplink/entity/TelecomNumber;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->fillNumber(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private showTabs()V
    .locals 4

    .line 622
    invoke-static {}, Lcz/acrobits/softphone/app/TabOrder;->build()Lcz/acrobits/softphone/app/TabOrder;

    move-result-object v0

    .line 623
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    if-eqz v1, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/TabOrder;->getInitialTab()Lcz/acrobits/softphone/app/Tab;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    invoke-virtual {v2}, Lcz/acrobits/softphone/app/TabOrder;->getInitialTab()Lcz/acrobits/softphone/app/Tab;

    move-result-object v2

    if-eq v1, v2, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    .line 624
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/app/TabOrder;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_1

    .line 626
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->createTabs(Lcz/acrobits/softphone/app/TabOrder;)V

    .line 627
    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    .line 628
    iget-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    iget-object v3, p0, Lcz/acrobits/softphone/app/HomeActivity;->mPagerAdapter:Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-virtual {v2, v3}, Lcz/acrobits/widget/ViewPager;->setAdapter(Landroidx/viewpager/widget/PagerAdapter;)V

    .line 629
    iget-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    iget-object v3, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->setViewPager(Landroidx/viewpager/widget/ViewPager;)V

    .line 630
    iget-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mPagerAdapter:Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-virtual {v2}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->notifyDataSetChanged()V

    .line 634
    :cond_1
    iget-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v2}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getCurrentPosition()I

    move-result v2

    if-nez v1, :cond_6

    const/4 v1, -0x1

    if-ne v2, v1, :cond_2

    goto :goto_2

    .line 642
    :cond_2
    iget-object v3, p0, Lcz/acrobits/softphone/app/HomeActivity;->mPagerAdapter:Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-static {v3, v2}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->-$$Nest$mgetRtlPosition(Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;I)I

    move-result v2

    if-ne v2, v1, :cond_3

    .line 643
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    invoke-virtual {v1}, Lcz/acrobits/widget/ViewPager;->getCurrentItem()I

    move-result v1

    goto :goto_1

    :cond_3
    move v1, v2

    :goto_1
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/TabOrder;->tabForPosition(I)Lcz/acrobits/softphone/app/Tab;

    move-result-object v1

    .line 644
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/TabOrder;->getTabPosition(Lcz/acrobits/softphone/app/Tab;)I

    move-result v3

    if-eqz v1, :cond_4

    if-gez v3, :cond_5

    .line 646
    :cond_4
    invoke-virtual {v0}, Lcz/acrobits/softphone/app/TabOrder;->getInitialTabPos()I

    move-result v3

    .line 648
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/app/TabFragmentHandler;->updateCurrentPosition(I)V

    goto :goto_3

    .line 638
    :cond_6
    :goto_2
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mPagerAdapter:Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/TabOrder;->getInitialTabPos()I

    move-result v0

    invoke-static {v1, v0}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->-$$Nest$mgetRtlPosition(Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;I)I

    move-result v3

    .line 651
    :goto_3
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    invoke-virtual {v0, v3}, Lcz/acrobits/widget/ViewPager;->setCurrentItem(I)V

    .line 652
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mPagerAdapter:Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->getCount()I

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/ViewPager;->setOffscreenPageLimit(I)V

    .line 653
    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/app/HomeActivity;->onPageSelected(I)V

    return-void
.end method

.method private triggerInCallScreen()V
    .locals 1

    .line 1374
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 1376
    invoke-static {p0}, Lcz/acrobits/softphone/call/CallActivity;->startCallActivity(Landroid/content/Context;)V

    :cond_0
    return-void
.end method

.method private triggerMeeting()V
    .locals 2

    .line 1383
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/chime/MeetingActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 1384
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    .line 1385
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private tryChangeTabTo(Lcz/acrobits/softphone/app/Tab;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
    .locals 3

    .line 299
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    .line 300
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    if-eqz v0, :cond_0

    if-eqz v1, :cond_0

    .line 303
    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/app/TabOrder;->getTabPosition(Lcz/acrobits/softphone/app/Tab;)I

    move-result v1

    const/4 v2, 0x1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/widget/ViewPager;->setCurrentItem(IZ)V

    .line 304
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getFragment(Lcz/acrobits/softphone/app/Tab;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/app/HomeFragment;->handleUrlCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    :cond_0
    return-void
.end method

.method private tryChangeTabTo(Ljava/lang/String;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
    .locals 1

    .line 312
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    if-eqz v0, :cond_0

    .line 314
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabOrder;->findTabByTag(Ljava/lang/String;)Lcz/acrobits/softphone/app/Tab;

    move-result-object p1

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/app/HomeActivity;->tryChangeTabTo(Lcz/acrobits/softphone/app/Tab;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    :cond_0
    return-void
.end method

.method private updateAccountStateDisplay()V
    .locals 13

    .line 1004
    sget-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->None:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 1005
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    .line 1006
    new-instance v2, Ljava/util/HashMap;

    invoke-direct {v2}, Ljava/util/HashMap;-><init>()V

    .line 1007
    sget v3, Lcz/acrobits/gui/softphone/R$string;->registration_state_no_account:I

    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/app/HomeActivity;->getString(I)Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x1

    const/high16 v5, 0x3f000000    # 0.5f

    const/4 v6, 0x0

    const/16 v7, 0x8

    const/4 v8, 0x0

    if-eqz v1, :cond_6

    .line 1010
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v3

    .line 1011
    invoke-static {v1}, Lcz/acrobits/util/AccountUtil;->getAccountName(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v9

    invoke-virtual {v9, v6}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Ljava/lang/String;

    .line 1013
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getBalance(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Balance$Record;

    move-result-object v9

    iget-object v9, v9, Lcz/acrobits/libsoftphone/data/Balance$Record;->balanceString:Ljava/lang/String;

    .line 1015
    invoke-static {v9}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v10

    if-nez v10, :cond_0

    iget-object v3, v3, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showBalance:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Boolean;

    invoke-virtual {v3}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v3

    if-eqz v3, :cond_0

    move v3, v4

    goto :goto_0

    :cond_0
    move v3, v8

    :goto_0
    if-eqz v3, :cond_1

    .line 1018
    new-instance v10, Lcz/acrobits/softphone/util/ViewWeightHandler;

    iget-object v11, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBalanceView:Landroidx/appcompat/widget/AppCompatTextView;

    const v12, 0x3e99999a    # 0.3f

    invoke-direct {v10, v11, v5, v12}, Lcz/acrobits/softphone/util/ViewWeightHandler;-><init>(Landroid/view/View;FF)V

    .line 1019
    invoke-virtual {v9}, Ljava/lang/String;->length()I

    move-result v11

    invoke-static {v11}, Ljava/lang/Float;->intBitsToFloat(I)F

    move-result v11

    invoke-static {v11}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object v11

    invoke-virtual {v2, v10, v11}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 1021
    :cond_1
    iget-object v10, p0, Lcz/acrobits/softphone/app/HomeActivity;->mLineAfterAccountButton:Landroid/view/View;

    if-eqz v3, :cond_2

    move v11, v8

    goto :goto_1

    :cond_2
    move v11, v7

    :goto_1
    invoke-virtual {v10, v11}, Landroid/view/View;->setVisibility(I)V

    .line 1022
    iget-object v10, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBalanceView:Landroidx/appcompat/widget/AppCompatTextView;

    if-eqz v3, :cond_3

    move v7, v8

    :cond_3
    invoke-virtual {v10, v7}, Landroidx/appcompat/widget/AppCompatTextView;->setVisibility(I)V

    .line 1023
    iget-object v3, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBalanceView:Landroidx/appcompat/widget/AppCompatTextView;

    invoke-virtual {v3, v9}, Landroidx/appcompat/widget/AppCompatTextView;->setText(Ljava/lang/CharSequence;)V

    .line 1025
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->isAccountEnabled(Ljava/lang/String;)Z

    move-result v3

    if-eqz v3, :cond_4

    .line 1026
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getRegistrationState(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/RegistrationState;

    move-result-object v0

    .line 1028
    :cond_4
    iget-object v3, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    const-class v7, Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-virtual {v3, v7}, Lcz/acrobits/softphone/app/TabFragmentHandler;->findTabFragment(Ljava/lang/Class;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/keypad/KeypadFragment;

    if-eqz v3, :cond_5

    .line 1031
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getVoicemail(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Voicemail$Record;

    move-result-object v7

    .line 1032
    invoke-virtual {v3, v1, v7}, Lcz/acrobits/softphone/keypad/KeypadFragment;->setupVoicemailButtonForAccount(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V

    :cond_5
    move-object v3, v6

    goto :goto_2

    .line 1037
    :cond_6
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mLineAfterAccountButton:Landroid/view/View;

    invoke-virtual {v1, v7}, Landroid/view/View;->setVisibility(I)V

    .line 1038
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBalanceView:Landroidx/appcompat/widget/AppCompatTextView;

    invoke-virtual {v1, v6}, Landroidx/appcompat/widget/AppCompatTextView;->setText(Ljava/lang/CharSequence;)V

    .line 1041
    :goto_2
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mSelectAccountButton:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    invoke-virtual {v1, v3}, Lcz/acrobits/widget/NoThemeAppCompatTextView;->setText(Ljava/lang/CharSequence;)V

    .line 1042
    new-instance v1, Lcz/acrobits/softphone/util/ViewWeightHandler;

    iget-object v6, p0, Lcz/acrobits/softphone/app/HomeActivity;->mSelectAccountButton:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    const v7, 0x3f333333    # 0.7f

    invoke-direct {v1, v6, v7, v5}, Lcz/acrobits/softphone/util/ViewWeightHandler;-><init>(Landroid/view/View;FF)V

    if-eqz v3, :cond_7

    .line 1044
    invoke-virtual {v3}, Ljava/lang/String;->length()I

    move-result v3

    goto :goto_3

    :cond_7
    move v3, v8

    :goto_3
    invoke-static {v3}, Ljava/lang/Float;->intBitsToFloat(I)F

    move-result v3

    invoke-static {v3}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object v3

    invoke-virtual {v2, v1, v3}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 1045
    invoke-static {v2}, Lcz/acrobits/softphone/util/Utils;->adjustViewWeights(Ljava/util/HashMap;)V

    .line 1047
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mAccountLayout:Landroid/widget/FrameLayout;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->tb_account_status:I

    const/4 v5, 0x2

    new-array v5, v5, [Ljava/lang/Object;

    iget-object v6, p0, Lcz/acrobits/softphone/app/HomeActivity;->mSelectAccountButton:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    invoke-virtual {v6}, Lcz/acrobits/widget/NoThemeAppCompatTextView;->getText()Ljava/lang/CharSequence;

    move-result-object v6

    aput-object v6, v5, v8

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/RegistrationState;->getLabel()Ljava/lang/String;

    move-result-object v6

    aput-object v6, v5, v4

    invoke-virtual {v2, v3, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/FrameLayout;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 1048
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mAccountLayout:Landroid/widget/FrameLayout;

    sget v2, Lcz/acrobits/gui/softphone/R$id;->account_oval:I

    invoke-virtual {v1, v2}, Landroid/widget/FrameLayout;->findViewById(I)Landroid/view/View;

    move-result-object v1

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/softphone/app/HomeActivity;->setRegistrationState(Landroid/view/View;Lcz/acrobits/libsoftphone/data/RegistrationState;)V

    .line 1049
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->checkForDndAndAuto()V

    return-void
.end method

.method private updateTabTitles()V
    .locals 1

    .line 1184
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->setTabTitles()V

    return-void
.end method


# virtual methods
.method public clearDialedNumber()V
    .locals 2

    .line 1226
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    const-class v1, Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->findTabFragment(Ljava/lang/Class;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/keypad/KeypadFragment;

    if-eqz v0, :cond_0

    .line 1228
    invoke-virtual {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->clearDialedNumber()V

    :cond_0
    return-void
.end method

.method public createTabs(Lcz/acrobits/softphone/app/TabOrder;)V
    .locals 1

    .line 514
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->createTabs(Lcz/acrobits/softphone/app/TabOrder;)V

    .line 515
    invoke-static {}, Lcz/acrobits/softphone/app/TabOrder;->getMaxTabs()I

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/app/TabOrder;->tabForPosition(I)Lcz/acrobits/softphone/app/Tab;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 516
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->invalidateOptionsMenu()V

    :cond_0
    return-void
.end method

.method public getContactPicker()Lcz/acrobits/softphone/contact/ContactPicker;
    .locals 1

    .line 747
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    return-object v0
.end method

.method public getFileChooser()Lcz/acrobits/util/FileChooser;
    .locals 1

    .line 756
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mFileChooser:Lcz/acrobits/util/FileChooser;

    return-object v0
.end method

.method public getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;
    .locals 1

    .line 678
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mHomeActionBarAdapter:Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    return-object v0
.end method

.method public getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;
    .locals 1

    .line 705
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mT9ContactsControl:Lcz/acrobits/softphone/keypad/T9ContactsControl;

    return-object v0
.end method

.method public getTabHeight()I
    .locals 1

    .line 855
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->getBottom()I

    move-result v0

    return v0
.end method

.method public synthetic lambda$handlePermissionDenied$14$cz-acrobits-softphone-app-HomeActivity()V
    .locals 2

    .line 1293
    sget-object v0, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance v1, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda20;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda20;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method public synthetic lambda$onCallStateChanged$11$cz-acrobits-softphone-app-HomeActivity()V
    .locals 1

    .line 1120
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/BackToCallView;->updateView()V

    return-void
.end method

.method public synthetic lambda$onCreate$3$cz-acrobits-softphone-app-HomeActivity(Landroid/view/View;)V
    .locals 2

    .line 461
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->getTabUrl()Ljava/lang/String;

    move-result-object p1

    .line 462
    new-instance v0, Landroid/content/Intent;

    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    const-string v1, "android.intent.action.VIEW"

    invoke-direct {v0, v1, p1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 463
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object p1

    const/high16 v1, 0x20000

    invoke-virtual {p1, v0, v1}, Landroid/content/pm/PackageManager;->resolveActivity(Landroid/content/Intent;I)Landroid/content/pm/ResolveInfo;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 464
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 466
    :cond_0
    sget-object p1, Lcz/acrobits/softphone/app/HomeActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Could not find activity for browser button intent."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$onCreate$4$cz-acrobits-softphone-app-HomeActivity(Landroid/view/View;)V
    .locals 2

    .line 471
    invoke-static {}, Lcz/acrobits/softphone/app/SelectAccountFragment;->newInstance()Lcz/acrobits/softphone/app/SelectAccountFragment;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/app/SelectAccountFragment;

    const-string v1, "SelectAccountFragment"

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/app/SelectAccountFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public synthetic lambda$onCreate$5$cz-acrobits-softphone-app-HomeActivity(Landroid/view/View;)V
    .locals 2

    .line 485
    sget-object p1, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;->getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isInMeeting()Landroidx/lifecycle/LiveData;

    move-result-object p1

    .line 486
    invoke-virtual {p1}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 488
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->triggerMeeting()V

    goto :goto_0

    .line 491
    :cond_0
    const-class p1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    .line 492
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getState()Lcz/acrobits/libsoftphone/call/RedirectState;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectState;->SourceAssigned:Lcz/acrobits/libsoftphone/call/RedirectState;

    if-ne v0, v1, :cond_1

    .line 496
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->cancelRedirect()V

    .line 498
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->triggerInCallScreen()V

    :goto_0
    return-void
.end method

.method public synthetic lambda$onPhoneNumber$6$cz-acrobits-softphone-app-HomeActivity(Lcz/acrobits/libsoftphone/data/DialAction;Lcz/acrobits/deeplink/entity/TelecomNumber;)V
    .locals 0

    if-eqz p1, :cond_0

    .line 715
    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/app/HomeActivity;->dialViaIntent(Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V

    .line 720
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->hideActivityTaskIfApplicable()V

    goto :goto_0

    .line 723
    :cond_0
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/app/HomeActivity;->showNumberOnDialPad(Lcz/acrobits/deeplink/entity/TelecomNumber;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$onPhoneNumber$7$cz-acrobits-softphone-app-HomeActivity(Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V
    .locals 0

    .line 728
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->getContact(Lcz/acrobits/deeplink/entity/TelecomNumber;)Lcz/acrobits/deeplink/entity/TelecomNumber;

    move-result-object p1

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/app/HomeActivity;->onPhoneNumber(Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V

    return-void
.end method

.method public synthetic lambda$setRegistrationState$10$cz-acrobits-softphone-app-HomeActivity(Landroid/view/View;Landroid/animation/ValueAnimator;)V
    .locals 2

    .line 987
    invoke-virtual {p2}, Landroid/animation/ValueAnimator;->getAnimatedValue()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/Integer;

    .line 988
    invoke-virtual {p1}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    check-cast p1, Landroid/graphics/drawable/GradientDrawable;

    const/high16 v0, 0x3f800000    # 1.0f

    .line 989
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {p1, v0, v1}, Landroid/graphics/drawable/GradientDrawable;->setStroke(II)V

    .line 990
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mSelectAccountButton:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/NoThemeAppCompatTextView;->setTextColor(I)V

    return-void
.end method

.method public synthetic lambda$showEnableGpsLocationDialog$15$cz-acrobits-softphone-app-HomeActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 1344
    new-instance p1, Landroid/content/Intent;

    const-string p2, "android.settings.LOCATION_SOURCE_SETTINGS"

    invoke-direct {p1, p2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public onAccountChanged()V
    .locals 0

    .line 1250
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->updateAccountStateDisplay()V

    return-void
.end method

.method public onAccountDndChanged()V
    .locals 0

    .line 1258
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->checkForDndAndAuto()V

    return-void
.end method

.method public onAttachFragment(Landroidx/fragment/app/Fragment;)V
    .locals 1

    .line 1236
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onAttachFragment(Landroidx/fragment/app/Fragment;)V

    .line 1237
    instance-of v0, p1, Lcz/acrobits/softphone/app/SelectAccountFragment;

    if-eqz v0, :cond_0

    .line 1239
    check-cast p1, Lcz/acrobits/softphone/app/SelectAccountFragment;

    .line 1240
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/app/SelectAccountFragment;->setOnAccountChangeListener(Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;)V

    :cond_0
    return-void
.end method

.method public onBackPressed()V
    .locals 1

    .line 1057
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-lez v0, :cond_0

    .line 1058
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->triggerInCallScreen()V

    goto :goto_0

    .line 1061
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->onBackPressed()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 1062
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onBackPressed()V

    :cond_1
    :goto_0
    return-void
.end method

.method public onBalance(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Balance$Record;)V
    .locals 0

    .line 1107
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->updateAccountStateDisplay()V

    return-void
.end method

.method public onCallHoldStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$HoldStates;)V
    .locals 0

    .line 1142
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BackToCallView;->updateView()V

    return-void
.end method

.method public onCallRepositoryChanged()V
    .locals 1

    .line 1150
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/BackToCallView;->updateView()V

    return-void
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 2

    .line 1116
    sget-object p1, Lcz/acrobits/softphone/app/HomeActivity$1;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result p2

    aget p1, p1, p2

    const/4 p2, 0x1

    if-eq p1, p2, :cond_0

    const/4 p2, 0x2

    if-eq p1, p2, :cond_0

    .line 1123
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BackToCallView;->updateView()V

    goto :goto_0

    .line 1120
    :cond_0
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p2, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda3;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    const-wide/16 v0, 0x64

    invoke-virtual {p1, p2, v0, v1}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :goto_0
    return-void
.end method

.method public onControlledCallChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 0

    .line 1133
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BackToCallView;->updateView()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 4

    .line 376
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreate(Landroid/os/Bundle;)V

    .line 378
    sget v0, Lcz/acrobits/softphone/app/HomeActivity;->sInstanceCounter:I

    const/4 v1, 0x1

    add-int/2addr v0, v1

    sput v0, Lcz/acrobits/softphone/app/HomeActivity;->sInstanceCounter:I

    .line 380
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->isTerminating()Z

    move-result v0

    if-nez v0, :cond_8

    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->instance()Lcz/acrobits/softphone/app/SoftphoneApplication;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->isProvisioned()Z

    move-result v0

    if-nez v0, :cond_0

    goto/16 :goto_1

    .line 387
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->home:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->setContentView(I)V

    const-string v0, "input_method"

    .line 388
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/inputmethod/InputMethodManager;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mInputMethodManager:Landroid/view/inputmethod/InputMethodManager;

    .line 390
    sget v0, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/appcompat/widget/Toolbar;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 391
    new-instance v2, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    invoke-direct {v2, p0, v0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;-><init>(Landroid/content/Context;Landroidx/appcompat/widget/Toolbar;)V

    iput-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mHomeActionBarAdapter:Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    .line 392
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 393
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object v0

    const/4 v2, 0x0

    invoke-virtual {v0, v2}, Landroidx/appcompat/app/ActionBar;->setDisplayShowTitleEnabled(Z)V

    .line 394
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {v0, v2, v2}, Landroidx/appcompat/widget/Toolbar;->setContentInsetsAbsolute(II)V

    .line 395
    sget v0, Lcz/acrobits/gui/softphone/R$id;->pager:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/widget/ViewPager;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    .line 396
    sget v0, Lcz/acrobits/gui/softphone/R$id;->tabs:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/ViewPagerTabs;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    .line 397
    sget v0, Lcz/acrobits/gui/softphone/R$id;->tvSelectAccountView:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/widget/NoThemeAppCompatTextView;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mSelectAccountButton:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    .line 398
    invoke-static {v0}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 399
    sget v0, Lcz/acrobits/gui/softphone/R$id;->tv_account_balance:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/appcompat/widget/AppCompatTextView;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBalanceView:Landroidx/appcompat/widget/AppCompatTextView;

    .line 400
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account_layout:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/FrameLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mAccountLayout:Landroid/widget/FrameLayout;

    .line 401
    invoke-static {v0}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 402
    sget v0, Lcz/acrobits/gui/softphone/R$id;->line_after_account_button:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mLineAfterAccountButton:Landroid/view/View;

    .line 403
    sget v0, Lcz/acrobits/gui/softphone/R$id;->back_to_call:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/BackToCallView;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

    .line 404
    sget v0, Lcz/acrobits/gui/softphone/R$id;->browser_btn:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBrowserButton:Landroid/widget/ImageView;

    .line 405
    sget v0, Lcz/acrobits/gui/softphone/R$id;->dnd_auto_view:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/DndAutoView;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mDndAutoView:Lcz/acrobits/softphone/widget/DndAutoView;

    .line 407
    sget v0, Lcz/acrobits/gui/softphone/R$id;->t9_contacts_control:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/keypad/T9ContactsControl;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mT9ContactsControl:Lcz/acrobits/softphone/keypad/T9ContactsControl;

    .line 409
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    if-eqz v0, :cond_1

    if-nez p1, :cond_2

    .line 410
    :cond_1
    new-instance v0, Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/TabFragmentHandler;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    :cond_2
    if-eqz p1, :cond_3

    .line 414
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    const-string v3, "LAST_TAB_POSITION"

    invoke-virtual {p1, v3}, Landroid/os/Bundle;->getInt(Ljava/lang/String;)I

    move-result v3

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/app/TabFragmentHandler;->updateCurrentPosition(I)V

    const-string v0, "CURRENT_TAB_ORDER"

    .line 415
    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/app/TabOrder;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    .line 416
    sget-boolean v0, Lcz/acrobits/softphone/app/HomeActivity;->sNewAccountDialogShown:Z

    const-string v3, "NEW_ACCOUNT_SHOWN"

    invoke-virtual {p1, v3, v2}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;Z)Z

    move-result p1

    or-int/2addr p1, v0

    sput-boolean p1, Lcz/acrobits/softphone/app/HomeActivity;->sNewAccountDialogShown:Z

    .line 418
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragmentsCount()I

    move-result p1

    if-gtz p1, :cond_3

    .line 419
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->createTabs(Lcz/acrobits/softphone/app/TabOrder;)V

    .line 428
    :cond_3
    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->instance()Lcz/acrobits/softphone/app/SoftphoneApplication;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/SoftphoneApplication;->isTestProvisioning()Z

    move-result p1

    if-eqz p1, :cond_4

    .line 430
    sget p1, Lcz/acrobits/gui/softphone/R$id;->editable_label:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    .line 431
    invoke-virtual {p1, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 434
    :cond_4
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/fragment/app/FragmentManager;->getFragments()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_5
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_6

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroidx/fragment/app/Fragment;

    if-eqz v0, :cond_5

    .line 440
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v3

    .line 441
    invoke-virtual {v3}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v3

    .line 442
    invoke-virtual {v3, v0}, Landroidx/fragment/app/FragmentTransaction;->remove(Landroidx/fragment/app/Fragment;)Landroidx/fragment/app/FragmentTransaction;

    .line 443
    invoke-virtual {v3}, Landroidx/fragment/app/FragmentTransaction;->commitNow()V

    goto :goto_0

    .line 447
    :cond_6
    new-instance p1, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mPagerAdapter:Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    .line 448
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/ViewPager;->setAdapter(Landroidx/viewpager/widget/PagerAdapter;)V

    .line 449
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->setViewPager(Landroidx/viewpager/widget/ViewPager;)V

    .line 450
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->setTabOrderListener(Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;)V

    .line 451
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    invoke-virtual {p1, v2}, Lcz/acrobits/widget/ViewPager;->setSaveEnabled(Z)V

    .line 452
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    invoke-virtual {p1, v2}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->setSaveEnabled(Z)V

    .line 453
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    invoke-virtual {p1, p0}, Lcz/acrobits/widget/ViewPager;->addOnPageChangeListener(Landroidx/viewpager/widget/ViewPager$OnPageChangeListener;)V

    .line 454
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    invoke-virtual {p1}, Lcz/acrobits/widget/ViewPager;->getAdapter()Landroidx/viewpager/widget/PagerAdapter;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/viewpager/widget/PagerAdapter;->notifyDataSetChanged()V

    .line 456
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->externalBrowserTab:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_7

    .line 458
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBrowserButton:Landroid/widget/ImageView;

    invoke-virtual {p1, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 459
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBrowserButton:Landroid/widget/ImageView;

    new-instance v0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda16;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda16;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 470
    :cond_7
    new-instance p1, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda17;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda17;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    .line 474
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mAccountLayout:Landroid/widget/FrameLayout;

    invoke-virtual {v0, p1}, Landroid/widget/FrameLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 475
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBalanceView:Landroidx/appcompat/widget/AppCompatTextView;

    invoke-virtual {v0, p1}, Landroidx/appcompat/widget/AppCompatTextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 476
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mSelectAccountButton:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/NoThemeAppCompatTextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 478
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 479
    iget-object v3, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactSources:Lcz/acrobits/libsoftphone/Preferences$Key;

    aput-object v3, v0, v2

    iget-object v2, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->messageActivationState:Lcz/acrobits/libsoftphone/Preferences$Key;

    aput-object v2, v0, v1

    const/4 v1, 0x2

    iget-object v2, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->tabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    aput-object v2, v0, v1

    const/4 v1, 0x3

    iget-object v2, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->initialTab:Lcz/acrobits/libsoftphone/Preferences$Key;

    aput-object v2, v0, v1

    invoke-virtual {p1, p0, v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->register(Lcz/acrobits/content/GuiContext$OnKeyChanged;[Lcz/acrobits/libsoftphone/Preferences$Key;)V

    .line 481
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->checkForDndAndAuto()V

    .line 483
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

    new-instance v0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda18;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda18;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/BackToCallView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void

    .line 382
    :cond_8
    :goto_1
    invoke-static {}, Lcz/acrobits/util/ExitActivity;->invoke()V

    .line 383
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->finish()V

    return-void
.end method

.method public onCreatePanelMenu(ILandroid/view/Menu;)Z
    .locals 3

    if-eqz p1, :cond_0

    .line 868
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreatePanelMenu(ILandroid/view/Menu;)Z

    move-result p1

    return p1

    .line 871
    :cond_0
    invoke-interface {p2}, Landroid/view/Menu;->clear()V

    .line 873
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreatePanelMenu(ILandroid/view/Menu;)Z

    .line 874
    sget p1, Lcz/acrobits/gui/softphone/R$string;->settings:I

    const/4 v0, 0x0

    invoke-interface {p2, v0, v0, v0, p1}, Landroid/view/Menu;->add(IIII)Landroid/view/MenuItem;

    .line 877
    invoke-static {}, Lcz/acrobits/softphone/app/TabOrder;->getMaxTabs()I

    move-result p1

    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/app/TabOrder;->tabForPosition(I)Lcz/acrobits/softphone/app/Tab;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 878
    invoke-static {v1}, Lcz/acrobits/softphone/app/Tab;->getTabNameRes(Lcz/acrobits/softphone/app/Tab;)I

    move-result v1

    const/4 v2, 0x1

    invoke-interface {p2, v2, p1, v0, v1}, Landroid/view/Menu;->add(IIII)Landroid/view/MenuItem;

    add-int/lit8 p1, p1, 0x1

    goto :goto_0

    .line 880
    :cond_1
    sget-object p1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 882
    invoke-interface {p2}, Landroid/view/Menu;->hasVisibleItems()Z

    move-result p1

    return p1
.end method

.method protected onDestroy()V
    .locals 1

    .line 661
    sget v0, Lcz/acrobits/softphone/app/HomeActivity;->sInstanceCounter:I

    add-int/lit8 v0, v0, -0x1

    sput v0, Lcz/acrobits/softphone/app/HomeActivity;->sInstanceCounter:I

    .line 662
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mLocationSwitchStateReceiver:Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;

    if-eqz v0, :cond_0

    .line 663
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V

    .line 665
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_1

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/content/GuiContext;->isRegistered(Lcz/acrobits/content/GuiContext$OnKeyChanged;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 666
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/content/GuiContext;->unregister(Lcz/acrobits/content/GuiContext$OnKeyChanged;)V

    .line 668
    :cond_1
    sget v0, Lcz/acrobits/softphone/app/HomeActivity;->sInstanceCounter:I

    if-nez v0, :cond_2

    .line 669
    invoke-static {}, Lcz/acrobits/widget/AcrobitsWebView;->destroyAllWebViews()V

    .line 670
    :cond_2
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onDestroy()V

    return-void
.end method

.method public onEditModeChange(Z)V
    .locals 1

    .line 686
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPager:Lcz/acrobits/widget/ViewPager;

    if-eqz v0, :cond_0

    xor-int/lit8 p1, p1, 0x1

    .line 687
    invoke-virtual {v0, p1}, Lcz/acrobits/widget/ViewPager;->setSwipingEnabled(Z)V

    :cond_0
    return-void
.end method

.method public onKeyChanged(Lcz/acrobits/libsoftphone/Preferences$Key;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;)V"
        }
    .end annotation

    .line 1192
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    .line 1193
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactSources:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->messageActivationState:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->initialTab:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 1194
    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->tabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 1218
    :cond_0
    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showTabTitles:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_6

    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    if-eqz p1, :cond_6

    .line 1219
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->updateTabTitles()V

    goto/16 :goto_2

    .line 1196
    :cond_1
    :goto_0
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->tabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_4

    iget-object p1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->userTabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_4

    .line 1198
    new-instance p1, Ljava/util/ArrayList;

    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->tabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    const-string v2, ","

    invoke-virtual {v1, v2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v1

    invoke-direct {p1, v1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    .line 1199
    new-instance v1, Ljava/util/ArrayList;

    iget-object v3, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->userTabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    invoke-virtual {v3, v2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v3

    invoke-static {v3}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v3

    invoke-direct {v1, v3}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    .line 1201
    invoke-static {v1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v3

    new-instance v4, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda9;

    invoke-direct {v4, p1}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda9;-><init>(Ljava/util/List;)V

    invoke-interface {v3, v4}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v3

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v4

    invoke-interface {v3, v4}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Collection;

    invoke-interface {v1, v3}, Ljava/util/List;->removeAll(Ljava/util/Collection;)Z

    .line 1203
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v3, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda10;

    invoke-direct {v3, v1}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda10;-><init>(Ljava/util/List;)V

    invoke-interface {p1, v3}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v3

    invoke-interface {p1, v3}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    invoke-interface {v1, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 1204
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    .line 1205
    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    .line 1207
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_2

    .line 1208
    invoke-virtual {p1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 1209
    :cond_2
    invoke-virtual {p1, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_1

    .line 1211
    :cond_3
    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->userTabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 1214
    :cond_4
    iget-boolean p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabSwiped:Z

    if-nez p1, :cond_5

    .line 1215
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_5
    const/4 p1, 0x0

    .line 1216
    iput-boolean p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabSwiped:Z

    :cond_6
    :goto_2
    return-void
.end method

.method public onKeyUp(ILandroid/view/KeyEvent;)Z
    .locals 3

    const/4 v0, 0x1

    const/4 v1, 0x4

    if-eq p1, v1, :cond_0

    goto :goto_0

    .line 923
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    invoke-virtual {v1}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->getCurrentTab()I

    move-result v1

    .line 924
    iget-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragment(I)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object v2

    if-ltz v1, :cond_1

    if-eqz v2, :cond_1

    .line 925
    invoke-virtual {v2}, Lcz/acrobits/softphone/app/HomeFragment;->onBackPressed()Z

    move-result v1

    if-eqz v1, :cond_1

    return v0

    .line 931
    :cond_1
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    sget-object v2, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/app/TabOrder;->getTabPosition(Lcz/acrobits/softphone/app/Tab;)I

    move-result v1

    .line 932
    iget-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mViewPagerTabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    invoke-virtual {v2}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->getCurrentTab()I

    move-result v2

    if-ne v2, v1, :cond_2

    .line 934
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    const-class v2, Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/app/TabFragmentHandler;->findTabFragment(Ljava/lang/Class;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/keypad/KeypadFragment;

    if-eqz v1, :cond_2

    .line 935
    invoke-virtual {v1, p1, p2}, Lcz/acrobits/softphone/keypad/KeypadFragment;->onKeyUp(ILandroid/view/KeyEvent;)Z

    move-result v1

    if-eqz v1, :cond_2

    return v0

    .line 939
    :cond_2
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onKeyUp(ILandroid/view/KeyEvent;)Z

    move-result p1

    return p1
.end method

.method public onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 0

    .line 1167
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->updateAccountStateDisplay()V

    return-void
.end method

.method protected onNewIntent(Landroid/content/Intent;)V
    .locals 6

    .line 239
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onNewIntent(Landroid/content/Intent;)V

    const-string v0, "cz.acrobits.softphone.INTENT_PROCESSED"

    const/4 v1, 0x0

    .line 242
    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v2

    if-eqz v2, :cond_0

    return-void

    :cond_0
    const/4 v2, 0x1

    .line 247
    invoke-virtual {p1, v0, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 249
    invoke-virtual {p1}, Landroid/content/Intent;->getFlags()I

    move-result v0

    const/high16 v3, 0x100000

    and-int/2addr v0, v3

    if-eqz v0, :cond_1

    return-void

    .line 252
    :cond_1
    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_2

    return-void

    .line 256
    :cond_2
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    const/4 v3, -0x1

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v4

    const-string v5, "cz.acrobits.softphone.ROUTER_PHONE"

    sparse-switch v4, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v4, "cz.acrobits.softphone.MESSAGE"

    invoke-virtual {v0, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_3

    goto :goto_0

    :cond_3
    const/4 v3, 0x4

    goto :goto_0

    :sswitch_1
    const-string v4, "cz.acrobits.softphone.SHOW_TAB"

    invoke-virtual {v0, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_4

    goto :goto_0

    :cond_4
    const/4 v3, 0x3

    goto :goto_0

    :sswitch_2
    const-string v4, "android.intent.action.MAIN"

    invoke-virtual {v0, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_5

    goto :goto_0

    :cond_5
    const/4 v3, 0x2

    goto :goto_0

    :sswitch_3
    const-string v4, "cz.acrobits.softphone.MISSED_CALL"

    invoke-virtual {v0, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_6

    goto :goto_0

    :cond_6
    move v3, v2

    goto :goto_0

    :sswitch_4
    invoke-virtual {v0, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_7

    goto :goto_0

    :cond_7
    move v3, v1

    :goto_0
    const/4 v4, 0x0

    packed-switch v3, :pswitch_data_0

    .line 291
    sget-object p1, Lcz/acrobits/softphone/app/HomeActivity;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unhandled action: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    goto :goto_1

    .line 262
    :pswitch_0
    sget-object v0, Lcz/acrobits/softphone/app/Tab;->MESSAGES:Lcz/acrobits/softphone/app/Tab;

    invoke-direct {p0, v0, v4}, Lcz/acrobits/softphone/app/HomeActivity;->tryChangeTabTo(Lcz/acrobits/softphone/app/Tab;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    const-string v0, "streamKey"

    .line 263
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_9

    .line 266
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 267
    invoke-virtual {p1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/content/Intent;->putExtras(Landroid/os/Bundle;)Landroid/content/Intent;

    .line 268
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->startActivity(Landroid/content/Intent;)V

    goto :goto_1

    :pswitch_1
    const-string v0, "cz.acrobits.softphone.TAB_ID"

    .line 280
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_9

    const-string v1, "cz.acrobits.softphone.TAB_QUERY_PARAMS"

    .line 282
    invoke-virtual {p1, v1}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Landroid/net/Uri;

    invoke-static {p1}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->fromUri(Landroid/net/Uri;)Lcz/acrobits/browser/UrlCommandService$URLCommand;

    move-result-object p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->tryChangeTabTo(Ljava/lang/String;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    goto :goto_1

    .line 273
    :pswitch_2
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    const-class v0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->findTabFragment(Ljava/lang/Class;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/history/fragment/HistoryFragment;

    if-eqz p1, :cond_8

    .line 275
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->setStreamLastSeenTimestamp()V

    .line 276
    :cond_8
    sget-object p1, Lcz/acrobits/softphone/app/Tab;->HISTORY:Lcz/acrobits/softphone/app/Tab;

    invoke-direct {p0, p1, v4}, Lcz/acrobits/softphone/app/HomeActivity;->tryChangeTabTo(Lcz/acrobits/softphone/app/Tab;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    goto :goto_1

    .line 286
    :pswitch_3
    invoke-virtual {p1, v5}, Landroid/content/Intent;->getParcelableArrayExtra(Ljava/lang/String;)[Landroid/os/Parcelable;

    move-result-object p1

    .line 287
    aget-object v0, p1, v1

    check-cast v0, Lcz/acrobits/deeplink/entity/TelecomNumber;

    aget-object p1, p1, v2

    check-cast p1, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->onPhoneNumber(Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V

    :cond_9
    :goto_1
    :pswitch_4
    return-void

    nop

    :sswitch_data_0
    .sparse-switch
        -0x7d7d3dcc -> :sswitch_4
        -0x464e475a -> :sswitch_3
        -0x45f16402 -> :sswitch_2
        0x19e6768f -> :sswitch_1
        0x532d390b -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_3
        :pswitch_2
        :pswitch_4
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 3

    .line 890
    invoke-interface {p1}, Landroid/view/MenuItem;->getGroupId()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    .line 892
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/app/TabOrder;->tabForPosition(I)Lcz/acrobits/softphone/app/Tab;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 896
    new-instance p1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/softphone/app/TabActivity;

    invoke-direct {p1, p0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    iget-object v0, v0, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    const-string v2, "INTENT_EXTRA_TAB"

    .line 897
    invoke-virtual {p1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p1

    .line 896
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->startActivity(Landroid/content/Intent;)V

    return v1

    .line 902
    :cond_0
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    if-eqz v0, :cond_1

    .line 911
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 905
    :cond_1
    new-instance p1, Landroid/content/Intent;

    const-class v0, Lcz/acrobits/forms/activity/PreferencesActivity;

    invoke-direct {p1, p0, v0}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v0, "FORM_NAME"

    const-string v2, "settings"

    .line 906
    invoke-virtual {p1, v0, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->settings:I

    .line 907
    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v0

    const-string v2, "LABEL"

    invoke-virtual {p1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p1

    .line 905
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->startActivity(Landroid/content/Intent;)V

    return v1
.end method

.method public onPageScrollStateChanged(I)V
    .locals 2

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    goto :goto_0

    .line 1076
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mInputMethodManager:Landroid/view/inputmethod/InputMethodManager;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->getContentView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/View;->getWindowToken()Landroid/os/IBinder;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Landroid/view/inputmethod/InputMethodManager;->hideSoftInputFromWindow(Landroid/os/IBinder;I)Z

    :goto_0
    return-void
.end method

.method public onPageScrolled(IFI)V
    .locals 0

    return-void
.end method

.method public onPageSelected(I)V
    .locals 1

    .line 1093
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mPagerAdapter:Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->-$$Nest$mgetRtlPosition(Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;I)I

    move-result p1

    .line 1094
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->isPositionSameAsCurrent(I)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 1097
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->invalidateOptionsMenu()V

    .line 1098
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->onPageSelected(I)V

    return-void
.end method

.method public onRegistrationStateChanged(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/RegistrationState;)V
    .locals 0

    .line 1159
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->updateAccountStateDisplay()V

    return-void
.end method

.method protected onResume()V
    .locals 6

    .line 559
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onResume()V

    .line 561
    invoke-static {}, Lcz/acrobits/wizard/fragment/LocationPermissionFragment;->checkIfLocationPolicyRequired()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 563
    sget-object v0, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    .line 564
    sget-object v0, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v0

    aget-object v0, v0, v1

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->handlePermissionDenied(Ljava/lang/String;)V

    goto :goto_1

    .line 567
    :cond_0
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    .line 568
    sget-object v2, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v2}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v2

    array-length v3, v2

    :goto_0
    if-ge v1, v3, :cond_1

    aget-object v4, v2, v1

    .line 569
    sget-object v5, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-interface {v0, v4, v5}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 570
    :cond_1
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$-CC;->of(Ljava/util/Map;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->handlePermissionResult(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    .line 574
    :cond_2
    :goto_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result v0

    if-gtz v0, :cond_3

    .line 575
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity;->showAccount()V

    .line 577
    :cond_3
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 578
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mLastIncomingCallMode:Ljava/lang/String;

    const-string v2, "push"

    invoke-virtual {v2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_4

    invoke-virtual {v2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 579
    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->instance()Lcz/acrobits/softphone/app/SoftphoneApplication;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getPushHandler()Lcz/acrobits/push/PushHandler;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/push/PushHandler;->register()V

    .line 581
    :cond_4
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mLastIncomingCallMode:Ljava/lang/String;

    .line 582
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->updateAccountStateDisplay()V

    .line 583
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->showTabs()V

    .line 584
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->updateTabTitles()V

    .line 585
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->checkForDndAndAuto()V

    .line 587
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->Enabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-interface {v0}, Lj$/util/stream/Stream;->findAny()Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_5

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-gtz v0, :cond_5

    .line 589
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->shouldShowDialogOnHomeScreen()Z

    move-result v0

    if-eqz v0, :cond_5

    .line 590
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getIgnoreIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/HomeActivity;->startActivity(Landroid/content/Intent;)V

    :cond_5
    return-void
.end method

.method protected onResumeFragments()V
    .locals 2

    .line 599
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onResumeFragments()V

    .line 601
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;->getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isInMeeting()Landroidx/lifecycle/LiveData;

    move-result-object v0

    .line 602
    new-instance v1, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda19;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda19;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    invoke-virtual {v0, p0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 604
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mBackToCallView:Lcz/acrobits/softphone/widget/BackToCallView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/BackToCallView;->updateView()V

    return-void
.end method

.method protected onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 2

    .line 612
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onSaveInstanceState(Landroid/os/Bundle;)V

    .line 613
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getCurrentPosition()I

    move-result v0

    const-string v1, "LAST_TAB_POSITION"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 614
    sget-boolean v0, Lcz/acrobits/softphone/app/HomeActivity;->sNewAccountDialogShown:Z

    const-string v1, "NEW_ACCOUNT_SHOWN"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    .line 615
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    const-string v1, "CURRENT_TAB_ORDER"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    return-void
.end method

.method public setRegistrationState(Landroid/view/View;Lcz/acrobits/libsoftphone/data/RegistrationState;)V
    .locals 6

    .line 948
    invoke-static {p2}, Lcz/acrobits/softphone/util/Utils;->getRegistrationStateColorArray(Lcz/acrobits/libsoftphone/data/RegistrationState;)Ljava/util/List;

    move-result-object v0

    .line 949
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    const/4 v2, 0x1

    if-ne v1, v2, :cond_1

    .line 951
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mValueAnimator:Landroid/animation/ValueAnimator;

    if-eqz v1, :cond_0

    .line 952
    invoke-virtual {v1}, Landroid/animation/ValueAnimator;->end()V

    .line 955
    :cond_0
    invoke-static {}, Lcz/acrobits/util/AccountExt;->findDefaultAccount()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda8;

    invoke-direct {v2, p2}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/libsoftphone/data/RegistrationState;)V

    .line 956
    invoke-virtual {v1, v2}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p2

    new-instance v1, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda12;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda12;-><init>(Ljava/util/List;)V

    .line 968
    invoke-virtual {p2, v1}, Lj$/util/Optional;->orElseGet(Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/Integer;

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    .line 970
    invoke-virtual {p1}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    check-cast p1, Landroid/graphics/drawable/GradientDrawable;

    const/high16 v0, 0x3f800000    # 1.0f

    .line 971
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    invoke-virtual {p1, v0, p2}, Landroid/graphics/drawable/GradientDrawable;->setStroke(II)V

    .line 972
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mSelectAccountButton:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/NoThemeAppCompatTextView;->setTextColor(I)V

    goto :goto_0

    .line 979
    :cond_1
    iget-object p2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mValueAnimator:Landroid/animation/ValueAnimator;

    if-eqz p2, :cond_2

    .line 980
    invoke-virtual {p2}, Landroid/animation/ValueAnimator;->end()V

    .line 981
    :cond_2
    new-instance p2, Landroid/animation/ValueAnimator;

    invoke-direct {p2}, Landroid/animation/ValueAnimator;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mValueAnimator:Landroid/animation/ValueAnimator;

    const/4 v1, 0x2

    new-array v3, v1, [I

    const/4 v4, 0x0

    .line 982
    invoke-interface {v0, v4}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/Integer;

    invoke-virtual {v5}, Ljava/lang/Integer;->intValue()I

    move-result v5

    aput v5, v3, v4

    .line 983
    invoke-interface {v0, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    aput v0, v3, v2

    .line 982
    invoke-virtual {p2, v3}, Landroid/animation/ValueAnimator;->setIntValues([I)V

    .line 984
    iget-object p2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mValueAnimator:Landroid/animation/ValueAnimator;

    new-instance v0, Landroid/animation/ArgbEvaluator;

    invoke-direct {v0}, Landroid/animation/ArgbEvaluator;-><init>()V

    invoke-virtual {p2, v0}, Landroid/animation/ValueAnimator;->setEvaluator(Landroid/animation/TypeEvaluator;)V

    .line 985
    iget-object p2, p0, Lcz/acrobits/softphone/app/HomeActivity;->mValueAnimator:Landroid/animation/ValueAnimator;

    new-instance v0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/HomeActivity;Landroid/view/View;)V

    invoke-virtual {p2, v0}, Landroid/animation/ValueAnimator;->addUpdateListener(Landroid/animation/ValueAnimator$AnimatorUpdateListener;)V

    .line 993
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mValueAnimator:Landroid/animation/ValueAnimator;

    invoke-virtual {p1, v1}, Landroid/animation/ValueAnimator;->setRepeatMode(I)V

    .line 994
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mValueAnimator:Landroid/animation/ValueAnimator;

    const/4 p2, -0x1

    invoke-virtual {p1, p2}, Landroid/animation/ValueAnimator;->setRepeatCount(I)V

    .line 995
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mValueAnimator:Landroid/animation/ValueAnimator;

    const-wide/16 v0, 0x258

    invoke-virtual {p1, v0, v1}, Landroid/animation/ValueAnimator;->setDuration(J)Landroid/animation/ValueAnimator;

    .line 996
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mValueAnimator:Landroid/animation/ValueAnimator;

    invoke-virtual {p1}, Landroid/animation/ValueAnimator;->start()V

    :goto_0
    return-void
.end method

.method public showAccount()V
    .locals 3

    .line 523
    sget-boolean v0, Lcz/acrobits/softphone/app/HomeActivity;->sNewAccountDialogShown:Z

    if-nez v0, :cond_3

    .line 525
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result v0

    const/4 v1, 0x1

    if-lt v0, v1, :cond_1

    if-ne v0, v1, :cond_0

    const/4 v0, 0x0

    .line 526
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(I)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getType()Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object v0

    sget-object v2, Lcz/acrobits/libsoftphone/account/AccountType;->GSM:Lcz/acrobits/libsoftphone/account/AccountType;

    if-ne v0, v2, :cond_0

    goto :goto_0

    .line 533
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->updateAccountStateDisplay()V

    goto :goto_1

    .line 528
    :cond_1
    :goto_0
    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->instance()Lcz/acrobits/softphone/app/SoftphoneApplication;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/app/SoftphoneApplication;->doResetIfNeeded(Landroid/content/Context;)Z

    move-result v0

    if-eqz v0, :cond_2

    return-void

    .line 530
    :cond_2
    invoke-static {}, Lcz/acrobits/softphone/app/HomeActivity;->createNewAccount()V

    .line 535
    :goto_1
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->resetCurrentPosition()V

    .line 536
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeActivity;->showTabs()V

    .line 537
    sput-boolean v1, Lcz/acrobits/softphone/app/HomeActivity;->sNewAccountDialogShown:Z

    :cond_3
    return-void
.end method

.method public updatedOrder(Ljava/lang/String;)V
    .locals 2

    const/4 v0, 0x1

    .line 695
    iput-boolean v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabSwiped:Z

    .line 696
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mTabFragmentHandler:Lcz/acrobits/softphone/app/TabFragmentHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity;->mCurrentTabOrder:Lcz/acrobits/softphone/app/TabOrder;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->updateFragmentsOrder(Lcz/acrobits/softphone/app/TabOrder;Ljava/lang/String;)V

    .line 697
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity;->mPagerAdapter:Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->notifyDataSetChanged()V

    .line 698
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->userTabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method
