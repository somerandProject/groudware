.class final Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$onViewCreated$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeAudioRouteDialogFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;


# direct methods
.method public static synthetic $r8$lambda$YOP5WzQKzjrLFcC7joxjbtzcw_E(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$onViewCreated$1;->invoke$lambda$0(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)V

    return-void
.end method

.method constructor <init>(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$onViewCreated$1;->this$0:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method

.method private static final invoke$lambda$0(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)V
    .locals 4

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 79
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->access$getAudioRouteAdapter$p(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

    move-result-object v0

    const-string v1, "audioRouteAdapter"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->access$getAudioRouteController$p(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    move-result-object v3

    if-nez v3, :cond_1

    const-string v3, "audioRouteController"

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v2

    :cond_1
    invoke-interface {v3}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->getActiveAudioRouteIndex()I

    move-result v3

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->setActivePosition(I)V

    .line 80
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->access$getAudioRouteAdapter$p(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;

    move-result-object p0

    if-nez p0, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object v2, p0

    :goto_0
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->notifyDataSetChanged()V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 77
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$onViewCreated$1;->invoke(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V
    .locals 4

    .line 78
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$onViewCreated$1;->this$0:Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;

    new-instance v1, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$onViewCreated$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$onViewCreated$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;)V

    const-wide/16 v2, 0x384

    invoke-virtual {p1, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method
