.class public Lcz/acrobits/forms/activity/DndRulesActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "DndRulesActivity.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;
    }
.end annotation


# static fields
.field public static final GMT_OFFSET_IN_MINUTES:Ljava/lang/String; = "gmtOffsetInMinutes"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final OFFICE_HOURS:Ljava/lang/String; = "doNotDisturb"


# instance fields
.field private mAccountId:Ljava/lang/String;

.field private final mAdapterDataObserver:Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;

.field private mCreateEditRuleLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;",
            ">;"
        }
    .end annotation
.end field

.field private mDeleteRule:Lcz/acrobits/data/dnd/DndRule;

.field private mDeleteView:Landroid/view/View;

.field mDeletedRulePosition:I

.field private mDndRuleSwipeController:Lcz/acrobits/forms/activity/DndRuleSwipeController;

.field private final mDndRules:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/data/dnd/DndRule;",
            ">;"
        }
    .end annotation
.end field

.field private mEmptyView:Landroid/widget/TextView;

.field private mFab:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field private mItemTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

.field private mNumSelectedContacts:I

.field private mRulesAdapter:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

.field private mRulesList:Landroidx/recyclerview/widget/RecyclerView;


# direct methods
.method public static synthetic $r8$lambda$a6HRmS1wZdIJB7shGm0QzMux8So(Lcz/acrobits/forms/activity/DndRulesActivity;Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->onDndRuleChanged(Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmCreateEditRuleLauncher(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/activity/result/ActivityResultLauncher;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mCreateEditRuleLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmDndRules(Lcz/acrobits/forms/activity/DndRulesActivity;)Ljava/util/ArrayList;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmEmptyView(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroid/widget/TextView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mEmptyView:Landroid/widget/TextView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmItemTouchHelper(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/recyclerview/widget/ItemTouchHelper;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mItemTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmNumSelectedContacts(Lcz/acrobits/forms/activity/DndRulesActivity;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mNumSelectedContacts:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmRulesAdapter(Lcz/acrobits/forms/activity/DndRulesActivity;)Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesAdapter:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmRulesList(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/recyclerview/widget/RecyclerView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesList:Landroidx/recyclerview/widget/RecyclerView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmDeleteRule(Lcz/acrobits/forms/activity/DndRulesActivity;Lcz/acrobits/data/dnd/DndRule;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeleteRule:Lcz/acrobits/data/dnd/DndRule;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmNumSelectedContacts(Lcz/acrobits/forms/activity/DndRulesActivity;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mNumSelectedContacts:I

    return-void
.end method

.method static bridge synthetic -$$Nest$mcheckDeleteIconVisibility(Lcz/acrobits/forms/activity/DndRulesActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->checkDeleteIconVisibility()V

    return-void
.end method

.method static bridge synthetic -$$Nest$msave(Lcz/acrobits/forms/activity/DndRulesActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->save()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mshowUndoDelete(Lcz/acrobits/forms/activity/DndRulesActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->showUndoDelete()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mundoDeleteItem(Lcz/acrobits/forms/activity/DndRulesActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->undoDeleteItem()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 40
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/DndRulesActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 36
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    const/4 v0, 0x0

    .line 47
    iput v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mNumSelectedContacts:I

    .line 52
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    .line 57
    new-instance v0, Lcz/acrobits/forms/activity/DndRulesActivity$1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/DndRulesActivity$1;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mAdapterDataObserver:Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;

    return-void
.end method

.method private checkDeleteIconVisibility()V
    .locals 2

    .line 274
    iget v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mNumSelectedContacts:I

    if-lez v0, :cond_0

    .line 275
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeleteView:Landroid/view/View;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    .line 277
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeleteView:Landroid/view/View;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private createDndRule()V
    .locals 3

    const/4 v0, 0x0

    move v1, v0

    .line 211
    :goto_0
    iget-object v2, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_0

    .line 213
    iget-object v2, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/dnd/DndRule;

    iput-boolean v0, v2, Lcz/acrobits/data/dnd/DndRule;->isSelected:Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 215
    :cond_0
    iput v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mNumSelectedContacts:I

    .line 216
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeleteView:Landroid/view/View;

    const/16 v2, 0x8

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    .line 217
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesAdapter:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    invoke-virtual {v1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->notifyDataSetChanged()V

    .line 218
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesAdapter:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    invoke-virtual {v1, v0}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->setEditMode(Z)V

    .line 220
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mCreateEditRuleLauncher:Landroidx/activity/result/ActivityResultLauncher;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method private getGmtOffset()I
    .locals 3

    .line 266
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/Calendar;->getTimeZone()Ljava/util/TimeZone;

    move-result-object v0

    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v1

    invoke-virtual {v0, v1, v2}, Ljava/util/TimeZone;->getOffset(J)I

    move-result v0

    const v1, 0xea60

    div-int/2addr v0, v1

    return v0
.end method

.method static synthetic lambda$showUndoDelete$1(Landroid/view/View;)V
    .locals 0

    return-void
.end method

.method private onDndRuleChanged(Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;)V
    .locals 2

    if-nez p1, :cond_0

    return-void

    .line 198
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;->isNewEntry()Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_0

    .line 201
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    iget v1, p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;->mPosition:I

    iget-object p1, p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;->mRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v0, v1, p1}, Ljava/util/ArrayList;->set(ILjava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 199
    :cond_2
    :goto_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    iget-object p1, p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;->mRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 203
    :goto_1
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesAdapter:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->notifyDataSetChanged()V

    .line 204
    invoke-direct {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->save()V

    return-void
.end method

.method private save()V
    .locals 5

    .line 227
    new-instance v0, Lcz/acrobits/ali/Xml;

    const-string v1, "doNotDisturb"

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    .line 228
    invoke-direct {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->getGmtOffset()I

    move-result v1

    invoke-static {v1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "gmtOffsetInMinutes"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 230
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/dnd/DndRule;

    .line 231
    invoke-virtual {v2}, Lcz/acrobits/data/dnd/DndRule;->toXml()Lcz/acrobits/ali/Xml;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    goto :goto_0

    .line 233
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mAccountId:Ljava/lang/String;

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 234
    sget-object v1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/Preferences;->doNotDisturb:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    goto :goto_1

    .line 237
    :cond_1
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mAccountId:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    .line 238
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v2

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->mergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    const/4 v0, -0x1

    .line 239
    new-instance v2, Landroid/content/Intent;

    invoke-direct {v2}, Landroid/content/Intent;-><init>()V

    const/4 v3, 0x1

    const-string v4, "DIRTY"

    .line 240
    invoke-virtual {v2, v4, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object v2

    .line 241
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v3, "ACCOUNT_XML"

    invoke-virtual {v2, v3, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    .line 239
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/forms/activity/DndRulesActivity;->setResult(ILandroid/content/Intent;)V

    :goto_1
    return-void
.end method

.method private showUndoDelete()V
    .locals 3

    .line 152
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->getContentView()Landroid/view/View;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->dnd_rule_deleted:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const/4 v2, -0x2

    invoke-static {v0, v1, v2}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;Ljava/lang/CharSequence;I)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    .line 153
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->undo:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    sget-object v2, Lcz/acrobits/forms/activity/DndRulesActivity$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/activity/DndRulesActivity$$ExternalSyntheticLambda1;

    invoke-virtual {v0, v1, v2}, Lcom/google/android/material/snackbar/Snackbar;->setAction(Ljava/lang/CharSequence;Landroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/activity/DndRulesActivity$3;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/DndRulesActivity$3;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    .line 154
    invoke-virtual {v0, v1}, Lcom/google/android/material/snackbar/Snackbar;->addCallback(Lcom/google/android/material/snackbar/BaseTransientBottomBar$BaseCallback;)Lcom/google/android/material/snackbar/BaseTransientBottomBar;

    move-result-object v0

    check-cast v0, Lcom/google/android/material/snackbar/Snackbar;

    .line 166
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    .line 167
    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    return-void
.end method

.method private undoDeleteItem()V
    .locals 3

    .line 174
    iget v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeletedRulePosition:I

    if-ltz v0, :cond_1

    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v1

    if-lt v0, v1, :cond_0

    goto :goto_0

    .line 177
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    iget v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeletedRulePosition:I

    iget-object v2, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeleteRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v0, v1, v2}, Ljava/util/ArrayList;->add(ILjava/lang/Object;)V

    goto :goto_1

    .line 175
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeleteRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 178
    :goto_1
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesAdapter:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    invoke-virtual {v0}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->notifyDataSetChanged()V

    .line 179
    invoke-direct {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->save()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-forms-activity-DndRulesActivity(Landroid/view/View;)V
    .locals 0

    .line 108
    invoke-direct {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->createDndRule()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 5

    .line 76
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 77
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->dnd_rules:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->setContentView(I)V

    .line 78
    sget p1, Lcz/acrobits/gui/softphone/R$id;->fab:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mFab:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 79
    sget p1, Lcz/acrobits/gui/softphone/R$id;->empty_rules_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mEmptyView:Landroid/widget/TextView;

    .line 80
    sget p1, Lcz/acrobits/gui/softphone/R$id;->delete_rules:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeleteView:Landroid/view/View;

    .line 81
    sget p1, Lcz/acrobits/gui/softphone/R$id;->dnd_rules_list:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesList:Landroidx/recyclerview/widget/RecyclerView;

    .line 82
    new-instance p1, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-direct {p1, v0}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    .line 83
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesList:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0, p1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "ACCOUNT_ID"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mAccountId:Ljava/lang/String;

    .line 89
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    .line 90
    sget-object p1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/Preferences;->doNotDisturb:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/ali/Xml;

    goto :goto_0

    .line 93
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mAccountId:Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 95
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object p1

    const-string v1, "doNotDisturb"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Xml;->getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    goto :goto_0

    :cond_1
    move-object p1, v0

    :goto_0
    if-eqz p1, :cond_2

    .line 100
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object p1

    array-length v1, p1

    const/4 v2, 0x0

    :goto_1
    if-ge v2, v1, :cond_2

    aget-object v3, p1, v2

    .line 101
    iget-object v4, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-static {v3}, Lcz/acrobits/data/dnd/DndRule;->createFromXml(Lcz/acrobits/ali/Xml;)Lcz/acrobits/data/dnd/DndRule;

    move-result-object v3

    invoke-virtual {v4, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_1

    .line 104
    :cond_2
    new-instance p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    invoke-direct {p1, p0, v0}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity;Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter-IA;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesAdapter:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    .line 105
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesList:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0, p1}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 106
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesAdapter:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mAdapterDataObserver:Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->registerAdapterDataObserver(Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;)V

    .line 107
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mAdapterDataObserver:Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;

    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;->onChanged()V

    .line 108
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mFab:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    new-instance v0, Lcz/acrobits/forms/activity/DndRulesActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/DndRulesActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    invoke-virtual {p1, v0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 110
    new-instance p1, Lcz/acrobits/forms/activity/DndRuleSwipeController;

    new-instance v0, Lcz/acrobits/forms/activity/DndRulesActivity$2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/DndRulesActivity$2;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    invoke-direct {p1, v0}, Lcz/acrobits/forms/activity/DndRuleSwipeController;-><init>(Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRuleSwipeController:Lcz/acrobits/forms/activity/DndRuleSwipeController;

    .line 140
    new-instance p1, Landroidx/recyclerview/widget/ItemTouchHelper;

    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRuleSwipeController:Lcz/acrobits/forms/activity/DndRuleSwipeController;

    invoke-direct {p1, v0}, Landroidx/recyclerview/widget/ItemTouchHelper;-><init>(Landroidx/recyclerview/widget/ItemTouchHelper$Callback;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mItemTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    .line 141
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesList:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/ItemTouchHelper;->attachToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V

    .line 143
    new-instance p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract;

    invoke-direct {p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract;-><init>()V

    new-instance v0, Lcz/acrobits/forms/activity/DndRulesActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/DndRulesActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mCreateEditRuleLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onDeleteRuleClicked(Landroid/view/View;)V
    .locals 3

    .line 249
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    const/4 v0, 0x0

    move v1, v0

    .line 250
    :goto_0
    iget-object v2, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 252
    iget-object v2, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/dnd/DndRule;

    iget-boolean v2, v2, Lcz/acrobits/data/dnd/DndRule;->isSelected:Z

    if-eqz v2, :cond_0

    .line 253
    iget-object v2, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {p1, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 255
    :cond_1
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDndRules:Ljava/util/ArrayList;

    invoke-virtual {v1, p1}, Ljava/util/ArrayList;->removeAll(Ljava/util/Collection;)Z

    .line 256
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mRulesAdapter:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->notifyDataSetChanged()V

    .line 257
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeleteView:Landroid/view/View;

    const/16 v1, 0x8

    invoke-virtual {p1, v1}, Landroid/view/View;->setVisibility(I)V

    .line 258
    iput v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity;->mNumSelectedContacts:I

    .line 259
    invoke-direct {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->save()V

    return-void
.end method

.method public onSupportNavigateUp()Z
    .locals 1

    .line 187
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/DndRulesActivity;->onBackPressed()V

    const/4 v0, 0x1

    return v0
.end method
