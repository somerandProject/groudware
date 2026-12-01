.class public interface abstract Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;
.super Ljava/lang/Object;
.source "HistoryFragmentViewMvx.kt"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0004\u0008f\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\tJ\u0012\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0008\u0010\u0007\u001a\u00020\u0006H&J\u0008\u0010\u0008\u001a\u00020\u0006H&\u00a8\u0006\n"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx;",
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;",
        "getAdapterItem",
        "",
        "position",
        "",
        "getFirstVisibleItem",
        "getVisibleItemCount",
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


# virtual methods
.method public abstract getAdapterItem(I)Ljava/lang/Object;
.end method

.method public abstract getFirstVisibleItem()I
.end method

.method public abstract getVisibleItemCount()I
.end method
