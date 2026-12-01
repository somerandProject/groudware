.class public interface abstract Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;
.super Ljava/lang/Object;
.source "SipLogViewMvx.kt"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\nJ\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0008\u001a\u00020\tH&\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx;",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;",
        "showLoadingProgress",
        "",
        "show",
        "",
        "showLogs",
        "log",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
        "Listener",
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
.method public abstract showLoadingProgress(Z)V
.end method

.method public abstract showLogs(Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;)V
.end method
