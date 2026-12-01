.class public interface abstract Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;
.super Ljava/lang/Object;
.source "BaseHistoryFragmentViewMvx.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Listener"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\u0008H&J\u0010\u0010\t\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\u0008H&J\u0018\u0010\u000b\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\u00082\u0006\u0010\u000c\u001a\u00020\rH&J\u0008\u0010\u000e\u001a\u00020\u0003H&\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;",
        "",
        "onCheckedChanged",
        "",
        "checked",
        "",
        "onFilterChanged",
        "filter",
        "",
        "onInfoClicked",
        "position",
        "onInitiateCall",
        "das",
        "Lcz/acrobits/libsoftphone/data/DialActionSet;",
        "onReloadHistoryClicked",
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
.method public abstract onCheckedChanged(Z)V
.end method

.method public abstract onFilterChanged(I)V
.end method

.method public abstract onInfoClicked(I)V
.end method

.method public abstract onInitiateCall(ILcz/acrobits/libsoftphone/data/DialActionSet;)V
.end method

.method public abstract onReloadHistoryClicked()V
.end method
