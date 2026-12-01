.class final Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$3;
.super Lkotlin/jvm/internal/Lambda;
.source "ProviderListViewMvxImpl.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;-><init>(Landroid/view/LayoutInflater;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nProviderListViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ProviderListViewMvxImpl.kt\ncz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$3\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,101:1\n1851#2,2:102\n*S KotlinDebug\n*F\n+ 1 ProviderListViewMvxImpl.kt\ncz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$3\n*L\n29#1:102,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "provider",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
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
.field final synthetic this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$3;->this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 29
    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$3;->invoke(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;)V
    .locals 2

    const-string v0, "provider"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$3;->this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->access$getListeners(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 102
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;

    .line 29
    invoke-interface {v1, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;->onProviderSelected(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;)V

    goto :goto_0

    :cond_0
    return-void
.end method
