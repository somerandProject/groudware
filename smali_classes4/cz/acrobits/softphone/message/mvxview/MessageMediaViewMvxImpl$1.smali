.class public final Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1;
.super Ljava/lang/Object;
.source "MessageMediaViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMessageMediaViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MessageMediaViewMvxImpl.kt\ncz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,145:1\n1851#2,2:146\n1851#2,2:148\n*S KotlinDebug\n*F\n+ 1 MessageMediaViewMvxImpl.kt\ncz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1\n*L\n32#1:146,2\n33#1:148,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0019\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016\u00a8\u0006\u0007"
    }
    d2 = {
        "cz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;",
        "onItemClick",
        "",
        "item",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
        "onItemDeleteClick",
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
.field final synthetic this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onItemClick(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;)V
    .locals 2

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 32
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->access$isDisabled$p(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;)Z

    move-result v0

    if-nez v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->access$getListeners(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;)Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 146
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx$Listener;

    .line 32
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx$Listener;->onMediaItemClick(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onItemDeleteClick(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;)V
    .locals 2

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->access$isDisabled$p(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;)Z

    move-result v0

    if-nez v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->access$getListeners(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;)Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 148
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx$Listener;

    .line 33
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx$Listener;->onMediaItemDeleteClick(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;)V

    goto :goto_0

    :cond_0
    return-void
.end method
