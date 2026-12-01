.class public final Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;
.super Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;
.source "BroadsoftHistoryFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl<",
        "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nBroadsoftHistoryFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 BroadsoftHistoryFragmentViewMvxImpl.kt\ncz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,83:1\n1#2:84\n1851#3,2:85\n1851#3,2:87\n1851#3,2:89\n*S KotlinDebug\n*F\n+ 1 BroadsoftHistoryFragmentViewMvxImpl.kt\ncz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl\n*L\n28#1:85,2\n52#1:87,2\n39#1:89,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B)\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0008\u0010\u0008\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u00a2\u0006\u0002\u0010\u000cJ\u0008\u0010\r\u001a\u00020\u000eH\u0016J\u0008\u0010\u000f\u001a\u00020\u0010H\u0016J\u0010\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u0013H\u0016R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;",
        "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "filterTextView",
        "Landroid/widget/TextView;",
        "callLogModel",
        "Lcz/acrobits/softphone/history/model/CallLogModel;",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/widget/TextView;Lcz/acrobits/softphone/history/model/CallLogModel;)V",
        "createAdapter",
        "Lcz/acrobits/softphone/history/HistoryAdapter;",
        "refreshData",
        "",
        "showLoadInProgress",
        "inProgress",
        "",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final callLogModel:Lcz/acrobits/softphone/history/model/CallLogModel;

.field private final inflater:Landroid/view/LayoutInflater;


# direct methods
.method public static synthetic $r8$lambda$2mKgp_GyzGzeCMBU_DONa5khs80(Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->_init_$lambda$1(Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/widget/TextView;Lcz/acrobits/softphone/history/model/CallLogModel;)V
    .locals 2

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callLogModel"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 21
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p2

    const-string v1, "inflate(inflater, container, false)"

    invoke-static {p2, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p0, p2, p3}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;-><init>(Landroidx/viewbinding/ViewBinding;Landroid/widget/TextView;)V

    .line 18
    iput-object p1, p0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->inflater:Landroid/view/LayoutInflater;

    .line 20
    iput-object p4, p0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->callLogModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->initialize()V

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    new-instance p2, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl$$ExternalSyntheticLambda2;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;)V

    invoke-virtual {p1, p2}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setOnRefreshListener(Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout$OnRefreshListener;)V

    if-eqz p3, :cond_2

    .line 31
    sget-object p1, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ALL:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->getFilter()Ljava/lang/String;

    move-result-object p1

    move-object p2, p1

    check-cast p2, Ljava/lang/CharSequence;

    invoke-interface {p2}, Ljava/lang/CharSequence;->length()I

    move-result p2

    const/4 p4, 0x1

    if-lez p2, :cond_0

    move p2, p4

    goto :goto_0

    :cond_0
    move p2, v0

    :goto_0
    if-eqz p2, :cond_1

    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p1, v0}, Ljava/lang/String;->charAt(I)C

    move-result v1

    invoke-static {v1}, Lkotlin/text/CharsKt;->titlecase(C)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, p4}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object p1

    const-string v1, "this as java.lang.String).substring(startIndex)"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    :cond_1
    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {p3, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 32
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->histroy_filter_tb:I

    new-array p4, p4, [Ljava/lang/Object;

    invoke-virtual {p3}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v1

    aput-object v1, p4, v0

    invoke-virtual {p1, p2, p4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {p3, p1}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 33
    new-instance p1, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0, p3}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;Landroid/widget/TextView;)V

    invoke-virtual {p3, p1}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    :cond_2
    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string v0, "listeners"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 85
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx$Listener;

    .line 28
    invoke-interface {v0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx$Listener;->onSwipeRefresh()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method static final lambda$10$lambda$9(Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;Landroid/widget/TextView;Landroid/view/View;)V
    .locals 10

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$tv"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryAdapter;->isEditMode()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 37
    :cond_0
    new-instance v0, Landroid/widget/PopupMenu;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1, p2}, Landroid/widget/PopupMenu;-><init>(Landroid/content/Context;Landroid/view/View;)V

    .line 38
    invoke-static {}, Lcz/acrobits/softphone/history/HistoryUtil;->getHistorySources()Ljava/lang/String;

    move-result-object p2

    const-string v1, "source"

    .line 39
    invoke-static {p2, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v2, p2

    check-cast v2, Ljava/lang/CharSequence;

    const-string p2, ","

    filled-new-array {p2}, [Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x6

    const/4 v7, 0x0

    invoke-static/range {v2 .. v7}, Lkotlin/text/StringsKt;->split$default(Ljava/lang/CharSequence;[Ljava/lang/String;ZIILjava/lang/Object;)Ljava/util/List;

    move-result-object p2

    check-cast p2, Ljava/lang/Iterable;

    .line 89
    invoke-interface {p2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x1

    if-eqz v1, :cond_d

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 40
    sget-object v3, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;

    move-object v4, v1

    check-cast v4, Ljava/lang/CharSequence;

    const-string v1, ":"

    filled-new-array {v1}, [Ljava/lang/String;

    move-result-object v5

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x6

    const/4 v9, 0x0

    invoke-static/range {v4 .. v9}, Lkotlin/text/StringsKt;->split$default(Ljava/lang/CharSequence;[Ljava/lang/String;ZIILjava/lang/Object;)Ljava/util/List;

    move-result-object v1

    invoke-interface {v1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    move-result-object v1

    sget-object v3, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ordinal()I

    move-result v4

    aget v3, v3, v4

    const-string v4, "this as java.lang.String).substring(startIndex)"

    const/4 v5, 0x0

    if-eq v3, v2, :cond_a

    const/4 v6, 0x2

    if-eq v3, v6, :cond_7

    const/4 v6, 0x3

    if-eq v3, v6, :cond_4

    const/4 v6, 0x4

    if-eq v3, v6, :cond_1

    goto :goto_0

    .line 45
    :cond_1
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v3

    sget-object v6, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;

    invoke-virtual {v6, v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;->getId(Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;)I

    move-result v6

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->getFilter()Ljava/lang/String;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Ljava/lang/CharSequence;

    invoke-interface {v7}, Ljava/lang/CharSequence;->length()I

    move-result v7

    if-lez v7, :cond_2

    move v7, v2

    goto :goto_1

    :cond_2
    move v7, v5

    :goto_1
    if-eqz v7, :cond_3

    new-instance v7, Ljava/lang/StringBuilder;

    invoke-direct {v7}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v5}, Ljava/lang/String;->charAt(I)C

    move-result v8

    invoke-static {v8}, Lkotlin/text/CharsKt;->titlecase(C)Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v2}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v7, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    :cond_3
    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v3, v5, v6, v5, v1}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto/16 :goto_0

    .line 44
    :cond_4
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v3

    sget-object v6, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;

    invoke-virtual {v6, v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;->getId(Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;)I

    move-result v6

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->getFilter()Ljava/lang/String;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Ljava/lang/CharSequence;

    invoke-interface {v7}, Ljava/lang/CharSequence;->length()I

    move-result v7

    if-lez v7, :cond_5

    move v7, v2

    goto :goto_2

    :cond_5
    move v7, v5

    :goto_2
    if-eqz v7, :cond_6

    new-instance v7, Ljava/lang/StringBuilder;

    invoke-direct {v7}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v5}, Ljava/lang/String;->charAt(I)C

    move-result v8

    invoke-static {v8}, Lkotlin/text/CharsKt;->titlecase(C)Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v2}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v7, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    :cond_6
    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v3, v5, v6, v5, v1}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto/16 :goto_0

    .line 43
    :cond_7
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v3

    sget-object v6, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;

    invoke-virtual {v6, v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;->getId(Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;)I

    move-result v6

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->getFilter()Ljava/lang/String;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Ljava/lang/CharSequence;

    invoke-interface {v7}, Ljava/lang/CharSequence;->length()I

    move-result v7

    if-lez v7, :cond_8

    move v7, v2

    goto :goto_3

    :cond_8
    move v7, v5

    :goto_3
    if-eqz v7, :cond_9

    new-instance v7, Ljava/lang/StringBuilder;

    invoke-direct {v7}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v5}, Ljava/lang/String;->charAt(I)C

    move-result v8

    invoke-static {v8}, Lkotlin/text/CharsKt;->titlecase(C)Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v2}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v7, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    :cond_9
    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v3, v5, v6, v5, v1}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto/16 :goto_0

    .line 42
    :cond_a
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v3

    sget-object v6, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;

    invoke-virtual {v6, v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;->getId(Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;)I

    move-result v6

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->getFilter()Ljava/lang/String;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Ljava/lang/CharSequence;

    invoke-interface {v7}, Ljava/lang/CharSequence;->length()I

    move-result v7

    if-lez v7, :cond_b

    move v7, v2

    goto :goto_4

    :cond_b
    move v7, v5

    :goto_4
    if-eqz v7, :cond_c

    new-instance v7, Ljava/lang/StringBuilder;

    invoke-direct {v7}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v5}, Ljava/lang/String;->charAt(I)C

    move-result v8

    invoke-static {v8}, Lkotlin/text/CharsKt;->titlecase(C)Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v2}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v7, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    :cond_c
    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v3, v5, v6, v5, v1}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto/16 :goto_0

    .line 50
    :cond_d
    new-instance p2, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {p2, p1, p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Landroid/widget/TextView;Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;)V

    invoke-virtual {v0, p2}, Landroid/widget/PopupMenu;->setOnMenuItemClickListener(Landroid/widget/PopupMenu$OnMenuItemClickListener;)V

    .line 56
    sget-object p0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object p1

    invoke-virtual {p0, p1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 57
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->show()V

    return-void
.end method

.method static final lambda$10$lambda$9$lambda$8(Landroid/widget/TextView;Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;Landroid/view/MenuItem;)Z
    .locals 4

    const-string v0, "$tv"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "this$0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 51
    invoke-interface {p2}, Landroid/view/MenuItem;->getTitle()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-virtual {p0, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 52
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    const-string v0, "listeners"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 87
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx$Listener;

    .line 52
    invoke-interface {p2}, Landroid/view/MenuItem;->getItemId()I

    move-result v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx$Listener;->onFilterChanged(I)V

    goto :goto_0

    .line 53
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->histroy_filter_tb:I

    const/4 v0, 0x1

    new-array v1, v0, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p0}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v3

    aput-object v3, v1, v2

    invoke-virtual {p1, p2, v1}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {p0, p1}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    return v0
.end method


# virtual methods
.method public createAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;
    .locals 8

    .line 72
    new-instance v7, Lcz/acrobits/softphone/history/HistoryAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->inflater:Landroid/view/LayoutInflater;

    iget-object v3, p0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->callLogModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    move-object v4, p0

    check-cast v4, Lcz/acrobits/softphone/history/HistoryAdapter$Listener;

    const/4 v5, 0x1

    const/4 v6, 0x0

    move-object v0, v7

    invoke-direct/range {v0 .. v6}, Lcz/acrobits/softphone/history/HistoryAdapter;-><init>(Landroid/content/Context;Landroid/view/LayoutInflater;Lcz/acrobits/softphone/history/model/CallLogModel;Lcz/acrobits/softphone/history/HistoryAdapter$Listener;ZZ)V

    return-object v7
.end method

.method public refreshData()V
    .locals 2

    .line 66
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    invoke-virtual {v0}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->isRefreshing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setRefreshing(Z)V

    .line 68
    :cond_0
    invoke-super {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->refreshData()V

    return-void
.end method

.method public showLoadInProgress(Z)V
    .locals 1

    .line 79
    invoke-super {p0, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->showLoadInProgress(Z)V

    .line 80
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    invoke-virtual {v0, p1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setRefreshing(Z)V

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    if-eqz p1, :cond_0

    const/4 p1, 0x4

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/HistoryListView;->setVisibility(I)V

    return-void
.end method
