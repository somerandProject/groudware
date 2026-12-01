.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;
.super Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;
.source "ChimeFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;
.implements Landroid/view/ViewGroup$OnHierarchyChangeListener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;",
        "Landroid/view/ViewGroup$OnHierarchyChangeListener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,66:1\n1#2:67\n1851#3,2:68\n*S KotlinDebug\n*F\n+ 1 ChimeFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl\n*L\n53#1:68,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0017\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0008\u0010\u0007\u001a\u0004\u0018\u00010\u0008\u00a2\u0006\u0002\u0010\tJ\u0008\u0010\u000c\u001a\u00020\rH\u0002J\u001c\u0010\u000e\u001a\u00020\u000f2\u0008\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u0011H\u0016J\u001c\u0010\u0013\u001a\u00020\u000f2\u0008\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u0011H\u0016J\u0010\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0017H\u0002J\u0012\u0010\u0018\u001a\u00020\u000f2\u0008\u0010\u0019\u001a\u0004\u0018\u00010\u0002H\u0016R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;",
        "Landroid/view/ViewGroup$OnHierarchyChangeListener;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V",
        "chimeFragmentBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;",
        "getItemBackground",
        "Landroid/graphics/drawable/Drawable;",
        "onChildViewAdded",
        "",
        "parent",
        "Landroid/view/View;",
        "child",
        "onChildViewRemoved",
        "onNavigationItemChanged",
        "",
        "itemId",
        "",
        "registerListener",
        "listener",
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
.field private final chimeFragmentBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;


# direct methods
.method public static synthetic $r8$lambda$osjbbn-tZ-yPe2T804_z8X_1OcA(Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;Landroid/view/MenuItem;)Z
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->_init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;Landroid/view/MenuItem;)Z

    move-result p0

    return p0
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
    .locals 1

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 18
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;-><init>(Landroidx/viewbinding/ViewBinding;)V

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->getViewBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    const-string p2, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.ChimeFragmentBinding"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->chimeFragmentBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;

    .line 26
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->navigationView:Lcom/google/android/material/bottomnavigation/BottomNavigationView;

    const-string v0, "chimeFragmentBinding.navigationView"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;)V

    invoke-virtual {p2, v0}, Lcom/google/android/material/bottomnavigation/BottomNavigationView;->setOnNavigationItemSelectedListener(Lcom/google/android/material/bottomnavigation/BottomNavigationView$OnNavigationItemSelectedListener;)V

    .line 29
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->getItemBackground()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcom/google/android/material/bottomnavigation/BottomNavigationView;->setItemBackground(Landroid/graphics/drawable/Drawable;)V

    .line 30
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->fragmentView:Landroid/widget/FrameLayout;

    move-object p2, p0

    check-cast p2, Landroid/view/ViewGroup$OnHierarchyChangeListener;

    invoke-virtual {p1, p2}, Landroid/widget/FrameLayout;->setOnHierarchyChangeListener(Landroid/view/ViewGroup$OnHierarchyChangeListener;)V

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;Landroid/view/MenuItem;)Z
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->onNavigationItemChanged(I)Z

    move-result p0

    return p0
.end method

.method private final getItemBackground()Landroid/graphics/drawable/Drawable;
    .locals 5

    .line 61
    new-instance v0, Landroid/graphics/drawable/StateListDrawable;

    invoke-direct {v0}, Landroid/graphics/drawable/StateListDrawable;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [I

    const v2, 0x10100a0

    const/4 v3, 0x0

    aput v2, v1, v3

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v2

    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_chime_home_item_bg:I

    invoke-static {v2, v4}, Landroidx/appcompat/content/res/AppCompatResources;->getDrawable(Landroid/content/Context;I)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Landroid/graphics/drawable/StateListDrawable;->addState([ILandroid/graphics/drawable/Drawable;)V

    new-array v1, v3, [I

    .line 63
    new-instance v2, Landroid/graphics/drawable/ColorDrawable;

    invoke-direct {v2, v3}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    check-cast v2, Landroid/graphics/drawable/Drawable;

    invoke-virtual {v0, v1, v2}, Landroid/graphics/drawable/StateListDrawable;->addState([ILandroid/graphics/drawable/Drawable;)V

    .line 64
    check-cast v0, Landroid/graphics/drawable/Drawable;

    return-object v0
.end method

.method private final onNavigationItemChanged(I)Z
    .locals 2

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 68
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;

    .line 53
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;->onNavigationItemSelected(I)V

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    return p1
.end method


# virtual methods
.method public onChildViewAdded(Landroid/view/View;Landroid/view/View;)V
    .locals 0

    .line 42
    move-object p1, p0

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->chimeFragmentBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->fragmentView:Landroid/widget/FrameLayout;

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-void
.end method

.method public onChildViewRemoved(Landroid/view/View;Landroid/view/View;)V
    .locals 0

    .line 46
    move-object p1, p0

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->chimeFragmentBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->fragmentView:Landroid/widget/FrameLayout;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-void
.end method

.method public registerListener(Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;)V
    .locals 0

    .line 37
    invoke-super {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->registerListener(Ljava/lang/Object;)V

    .line 38
    sget p1, Lcz/acrobits/gui/softphone/R$id;->home:I

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->onNavigationItemChanged(I)Z

    return-void
.end method

.method public bridge synthetic registerListener(Ljava/lang/Object;)V
    .locals 0

    .line 17
    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;->registerListener(Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;)V

    return-void
.end method
