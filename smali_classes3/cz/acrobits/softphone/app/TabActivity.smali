.class public Lcz/acrobits/softphone/app/TabActivity;
.super Lcz/acrobits/app/Activity;
.source "TabActivity.java"

# interfaces
.implements Lcz/acrobits/softphone/app/IntentDispatchingActivity;


# static fields
.field public static final INTENT_EXTRA_TAB:Ljava/lang/String; = "INTENT_EXTRA_TAB"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

.field private final mFileChooser:Lcz/acrobits/util/FileChooser;

.field private mFragment:Lcz/acrobits/softphone/app/HomeFragment;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 36
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/app/TabActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/app/TabActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 31
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    .line 39
    new-instance v0, Lcz/acrobits/util/FileChooser;

    invoke-direct {v0, p0}, Lcz/acrobits/util/FileChooser;-><init>(Landroidx/activity/result/ActivityResultCaller;)V

    iput-object v0, p0, Lcz/acrobits/softphone/app/TabActivity;->mFileChooser:Lcz/acrobits/util/FileChooser;

    .line 40
    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/ContactPicker;-><init>(Landroidx/activity/result/ActivityResultCaller;)V

    iput-object v0, p0, Lcz/acrobits/softphone/app/TabActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    return-void
.end method

.method private createFragment(Lcz/acrobits/softphone/app/Tab;)Lcz/acrobits/softphone/app/HomeFragment;
    .locals 2

    .line 105
    sget-object v0, Lcz/acrobits/softphone/app/TabActivity$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    aget v0, v0, v1

    packed-switch v0, :pswitch_data_0

    const/4 p1, 0x0

    return-object p1

    .line 119
    :pswitch_0
    new-instance p1, Lcz/acrobits/softphone/browser/BrowserFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/browser/BrowserFragment;-><init>()V

    .line 120
    sget-object v0, Lcz/acrobits/softphone/app/Tab;->BROWSER:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/browser/BrowserFragment;->setManagedTab(Lcz/acrobits/softphone/app/Tab;)V

    return-object p1

    .line 116
    :pswitch_1
    new-instance p1, Lcz/acrobits/softphone/message/MessagesFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/message/MessagesFragment;-><init>()V

    return-object p1

    .line 110
    :pswitch_2
    new-instance p1, Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;-><init>()V

    return-object p1

    .line 114
    :pswitch_3
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactsTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/app/TabActivity;->createFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    return-object p1

    .line 112
    :pswitch_4
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->historyTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/app/TabActivity;->createFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    return-object p1

    .line 108
    :pswitch_5
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->quickdialTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/app/TabActivity;->createFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    return-object p1

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private createFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/app/HomeFragment;
    .locals 1

    .line 81
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 82
    sget-object p2, Lcz/acrobits/softphone/app/TabActivity$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result p1

    aget p1, p2, p1

    const/4 p2, 0x1

    if-eq p1, p2, :cond_2

    const/4 p2, 0x2

    if-eq p1, p2, :cond_1

    const/4 p2, 0x3

    if-eq p1, p2, :cond_0

    .line 92
    new-instance p1, Lcz/acrobits/softphone/browser/BrowserFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/browser/BrowserFragment;-><init>()V

    .line 93
    sget-object p2, Lcz/acrobits/softphone/app/Tab;->BROWSER:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/browser/BrowserFragment;->setManagedTab(Lcz/acrobits/softphone/app/Tab;)V

    return-object p1

    .line 89
    :cond_0
    new-instance p1, Lcz/acrobits/softphone/contact/ContactsFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/contact/ContactsFragment;-><init>()V

    return-object p1

    .line 87
    :cond_1
    new-instance p1, Lcz/acrobits/softphone/history/fragment/HistoryFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;-><init>()V

    return-object p1

    .line 85
    :cond_2
    new-instance p1, Lcz/acrobits/softphone/quickdial/QuickDialFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;-><init>()V

    return-object p1

    .line 98
    :cond_3
    invoke-static {p1, p2}, Lcz/acrobits/softphone/util/Utils;->createBrowserFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/browser/BrowserFragment;

    move-result-object p1

    return-object p1
.end method

.method private getTabNameRes(Lcz/acrobits/softphone/app/Tab;)I
    .locals 1

    .line 164
    sget-object v0, Lcz/acrobits/softphone/app/TabActivity$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result p1

    aget p1, v0, p1

    packed-switch p1, :pswitch_data_0

    const/4 p1, 0x0

    return p1

    .line 177
    :pswitch_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->tab_browser:I

    return p1

    .line 175
    :pswitch_1
    sget p1, Lcz/acrobits/gui/softphone/R$string;->tab_messages:I

    return p1

    .line 169
    :pswitch_2
    sget p1, Lcz/acrobits/gui/softphone/R$string;->tab_keypad:I

    return p1

    .line 173
    :pswitch_3
    sget p1, Lcz/acrobits/gui/softphone/R$string;->tab_contacts:I

    return p1

    .line 171
    :pswitch_4
    sget p1, Lcz/acrobits/gui/softphone/R$string;->tab_history:I

    return p1

    .line 167
    :pswitch_5
    sget p1, Lcz/acrobits/gui/softphone/R$string;->tab_quick_dial:I

    return p1

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method


# virtual methods
.method public getContactPicker()Lcz/acrobits/softphone/contact/ContactPicker;
    .locals 1

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    return-object v0
.end method

.method public getFileChooser()Lcz/acrobits/util/FileChooser;
    .locals 1

    .line 224
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabActivity;->mFileChooser:Lcz/acrobits/util/FileChooser;

    return-object v0
.end method

.method public onBackPressed()V
    .locals 1

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabActivity;->mFragment:Lcz/acrobits/softphone/app/HomeFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/HomeFragment;->onBackPressed()Z

    move-result v0

    if-nez v0, :cond_0

    .line 154
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onBackPressed()V

    .line 155
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/TabActivity;->finish()V

    :cond_0
    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 6

    .line 50
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/TabActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "INTENT_EXTRA_TAB"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 54
    invoke-static {}, Lcz/acrobits/softphone/app/Tab;->values()[Lcz/acrobits/softphone/app/Tab;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v1, :cond_1

    aget-object v4, v0, v3

    .line 56
    iget-object v5, v4, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    invoke-virtual {v5, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_0

    move-object v2, v4

    :cond_0
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    if-nez v2, :cond_2

    .line 61
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/TabActivity;->finish()V

    return-void

    .line 64
    :cond_2
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->tab_activity:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/TabActivity;->setContentView(I)V

    .line 66
    invoke-direct {p0, v2}, Lcz/acrobits/softphone/app/TabActivity;->createFragment(Lcz/acrobits/softphone/app/Tab;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/TabActivity;->mFragment:Lcz/acrobits/softphone/app/HomeFragment;

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/TabActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object p1

    .line 68
    sget v0, Lcz/acrobits/gui/softphone/R$id;->fragment_container:I

    iget-object v1, p0, Lcz/acrobits/softphone/app/TabActivity;->mFragment:Lcz/acrobits/softphone/app/HomeFragment;

    iget-object v3, v2, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    invoke-virtual {p1, v0, v1, v3}, Landroidx/fragment/app/FragmentTransaction;->add(ILandroidx/fragment/app/Fragment;Ljava/lang/String;)Landroidx/fragment/app/FragmentTransaction;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    .line 70
    sget p1, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/TabActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/Toolbar;

    .line 71
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-direct {p0, v2}, Lcz/acrobits/softphone/app/TabActivity;->getTabNameRes(Lcz/acrobits/softphone/app/Tab;)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/Toolbar;->setTitle(Ljava/lang/CharSequence;)V

    .line 73
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/TabActivity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 74
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/TabActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/ActionBar;->setDisplayHomeAsUpEnabled(Z)V

    return-void
.end method

.method protected onDestroy()V
    .locals 1

    .line 204
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onDestroy()V

    .line 205
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabActivity;->mFragment:Lcz/acrobits/softphone/app/HomeFragment;

    if-eqz v0, :cond_0

    .line 206
    invoke-virtual {v0}, Lcz/acrobits/softphone/app/HomeFragment;->onDestroy()V

    :cond_0
    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 188
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-eq v0, v1, :cond_0

    .line 196
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 193
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/TabActivity;->onBackPressed()V

    const/4 p1, 0x1

    return p1
.end method

.method protected onPause()V
    .locals 1

    .line 142
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onPause()V

    .line 143
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabActivity;->mFragment:Lcz/acrobits/softphone/app/HomeFragment;

    if-eqz v0, :cond_0

    .line 144
    invoke-virtual {v0}, Lcz/acrobits/softphone/app/HomeFragment;->onDeselected()V

    :cond_0
    return-void
.end method

.method protected onResume()V
    .locals 1

    .line 132
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onResume()V

    .line 133
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabActivity;->mFragment:Lcz/acrobits/softphone/app/HomeFragment;

    if-eqz v0, :cond_0

    .line 134
    invoke-virtual {v0}, Lcz/acrobits/softphone/app/HomeFragment;->onSelected()V

    :cond_0
    return-void
.end method
