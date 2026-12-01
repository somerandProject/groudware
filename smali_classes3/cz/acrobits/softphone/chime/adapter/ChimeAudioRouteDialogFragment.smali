.class public final Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;
.super Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;
.source "ChimeAudioRouteDialogFragment.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Companion;,
        Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;,
        Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeAudioRouteDialogFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeAudioRouteDialogFragment.kt\ncz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,167:1\n1851#2,2:168\n1851#2,2:170\n*S KotlinDebug\n*F\n+ 1 ChimeAudioRouteDialogFragment.kt\ncz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment\n*L\n64#1:168,2\n98#1:170,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\t\n\u0002\u0008\u0008\u0018\u0000 \'2\u00020\u00012\u00020\u00022\u0008\u0012\u0004\u0012\u00020\u00040\u0003:\u0003&\'(B\u0005\u00a2\u0006\u0002\u0010\u0005J\u0008\u0010\r\u001a\u00020\u0007H\u0014J\n\u0010\u000e\u001a\u0004\u0018\u00010\u0004H\u0016J\u0008\u0010\u000f\u001a\u00020\u0010H\u0014J\u0016\u0010\u0011\u001a\u00020\u00122\u000c\u0010\u0013\u001a\u0008\u0012\u0004\u0012\u00020\u00150\u0014H\u0016J\u0012\u0010\u0016\u001a\u00020\u00122\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0016J\u0008\u0010\u0019\u001a\u00020\u0012H\u0016J0\u0010\u001a\u001a\u00020\u00122\u000c\u0010\u001b\u001a\u0008\u0012\u0002\u0008\u0003\u0018\u00010\u001c2\u0008\u0010\u001d\u001a\u0004\u0018\u00010\u001e2\u0006\u0010\u001f\u001a\u00020\u00102\u0006\u0010 \u001a\u00020!H\u0014J\u001a\u0010\"\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u001e2\u0008\u0010#\u001a\u0004\u0018\u00010\u0018H\u0016J\u000e\u0010$\u001a\u00020\u00122\u0006\u0010%\u001a\u00020\tR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082.\u00a2\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006)"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;",
        "Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;",
        "()V",
        "audioRouteAdapter",
        "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;",
        "audioRouteController",
        "Lcz/acrobits/softphone/chime/controller/AudioRouteController;",
        "routes",
        "",
        "Landroid/text/SpannableString;",
        "getAdapter",
        "getParentInterface",
        "getViewBgColor",
        "",
        "onAudioDeviceChanged",
        "",
        "freshAudioDeviceList",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "onCreate",
        "savedInstance",
        "Landroid/os/Bundle;",
        "onDestroy",
        "onItemClick",
        "parent",
        "Landroid/widget/AdapterView;",
        "view",
        "Landroid/view/View;",
        "position",
        "id",
        "",
        "onViewCreated",
        "savedInstanceState",
        "setAudioRouteController",
        "controller",
        "ChimeAudioRouteAdapter",
        "Companion",
        "Listener",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Companion;

.field public static final TAG:Ljava/lang/String; = "ChimeAudioRouteDialogFragment"


# instance fields
.field private audioRouteAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

.field private audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

.field private final routes:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Landroid/text/SpannableString;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$E61NIW70Iws4m0iL2uCHqxucAvc(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->onViewCreated$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->Companion:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 23
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;-><init>()V

    .line 33
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->routes:Ljava/util/List;

    return-void
.end method

.method public static final synthetic access$getAudioRouteAdapter$p(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;
    .locals 0

    .line 23
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

    return-object p0
.end method

.method public static final synthetic access$getAudioRouteController$p(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)Lcz/acrobits/softphone/chime/controller/AudioRouteController;
    .locals 0

    .line 23
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    return-object p0
.end method

.method private static final onViewCreated$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 77
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public bridge synthetic getAdapter()Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->getAdapter()Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;

    return-object v0
.end method

.method protected getAdapter()Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;
    .locals 7

    .line 98
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    const-string v1, "audioRouteController"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->getAudioRoutes()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 170
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    .line 98
    iget-object v4, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->routes:Ljava/util/List;

    invoke-static {v3}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getAudioDeviceName(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)Ljava/lang/String;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v3

    const-string v5, "getFontSpannableString(getAudioDeviceName(it))"

    invoke-static {v3, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v4, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 99
    :cond_1
    new-instance v0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v3

    check-cast v3, Landroid/content/Context;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    if-nez v4, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v4, v2

    :cond_2
    iget-object v5, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->routes:Ljava/util/List;

    iget-object v6, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    if-nez v6, :cond_3

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v6, v2

    :cond_3
    invoke-interface {v6}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->getActiveAudioRouteIndex()I

    move-result v1

    invoke-direct {v0, v3, v4, v5, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/controller/AudioRouteController;Ljava/util/List;I)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

    .line 100
    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->routes:Ljava/util/List;

    check-cast v1, Ljava/util/Collection;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->refreshData(Ljava/util/Collection;)V

    .line 101
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

    if-nez v0, :cond_4

    const-string v0, "audioRouteAdapter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_4
    move-object v2, v0

    :goto_1
    return-object v2
.end method

.method public getParentInterface()Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;
    .locals 2

    .line 54
    const-class v0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;"
        }
    .end annotation

    .line 23
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->getParentInterface()Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 23
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;

    move-result-object p1

    return-object p1
.end method

.method protected getViewBgColor()I
    .locals 1

    .line 112
    sget v0, Lcz/acrobits/gui/softphone/R$color;->chime_meeting_leave_meeting_btn_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    return v0
.end method

.method public onAudioDeviceChanged(Ljava/util/List;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
            ">;)V"
        }
    .end annotation

    const-string v0, "freshAudioDeviceList"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    const-string v0, "audioRouteController"

    const/4 v1, 0x0

    if-nez p1, :cond_0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->getAudioRoutes()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    const/4 v2, 0x2

    if-le p1, v2, :cond_6

    .line 63
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->routes:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->clear()V

    .line 64
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    if-nez p1, :cond_1

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_1
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->getAudioRoutes()Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 168
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    .line 64
    iget-object v3, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->routes:Ljava/util/List;

    invoke-static {v2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getAudioDeviceName(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v2

    const-string v4, "getFontSpannableString(getAudioDeviceName(it))"

    invoke-static {v2, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v3, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 65
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

    const-string v2, "audioRouteAdapter"

    if-nez p1, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_3
    iget-object v3, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    if-nez v3, :cond_4

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v1

    :cond_4
    invoke-interface {v3}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->getActiveAudioRouteIndex()I

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->setActivePosition(I)V

    .line 66
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

    if-nez p1, :cond_5

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_5
    move-object v1, p1

    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->routes:Ljava/util/List;

    check-cast p1, Ljava/util/Collection;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->refreshData(Ljava/util/Collection;)V

    goto :goto_2

    .line 69
    :cond_6
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->dismiss()V

    :goto_2
    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 46
    invoke-super {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;->onCreate(Landroid/os/Bundle;)V

    .line 47
    sget p1, Lcz/acrobits/gui/softphone/R$style;->ChimeLeaveMeetingBottomSheetDialogTheme:I

    const/4 v0, 0x0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->setStyle(II)V

    return-void
.end method

.method public onDestroy()V
    .locals 2

    .line 90
    invoke-super {p0}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;->onDestroy()V

    .line 91
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    if-nez v0, :cond_0

    const-string v0, "audioRouteController"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    move-object v1, p0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->removeDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V

    return-void
.end method

.method protected onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/widget/AdapterView<",
            "*>;",
            "Landroid/view/View;",
            "IJ)V"
        }
    .end annotation

    .line 108
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->getParentInterface()Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;

    move-result-object p1

    if-eqz p1, :cond_0

    invoke-interface {p1, p3}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;->onAudioRouteChangeRequest(I)V

    :cond_0
    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 4

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 76
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 77
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    const/4 p2, 0x0

    const-string v0, "audioRouteController"

    if-nez p1, :cond_0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p2

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->getMediaDeviceType()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$onViewCreated$1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$onViewCreated$1;-><init>(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance v3, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$$ExternalSyntheticLambda0;

    invoke-direct {v3, v2}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v1, v3}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 83
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    if-nez p1, :cond_1

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object p2, p1

    :goto_0
    move-object p1, p0

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->addDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V

    return-void
.end method

.method public final setAudioRouteController(Lcz/acrobits/softphone/chime/controller/AudioRouteController;)V
    .locals 1

    const-string v0, "controller"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    return-void
.end method
