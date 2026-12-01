.class public interface abstract Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;
.super Ljava/lang/Object;
.source "ProviderListViewMvx.kt"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;,
        Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008f\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0002\u000b\u000cJ\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0016\u0010\u0007\u001a\u00020\u00042\u000c\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\tH&\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx;",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;",
        "showLoadingProviders",
        "",
        "show",
        "",
        "showProviders",
        "providers",
        "",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
        "Listener",
        "ProviderItem",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# virtual methods
.method public abstract showLoadingProviders(Z)V
.end method

.method public abstract showProviders(Ljava/util/Collection;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            ">;)V"
        }
    .end annotation
.end method
