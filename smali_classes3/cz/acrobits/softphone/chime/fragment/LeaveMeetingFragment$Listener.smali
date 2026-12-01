.class public interface abstract Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;
.super Ljava/lang/Object;
.source "LeaveMeetingFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Listener"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H&J\u0008\u0010\u0004\u001a\u00020\u0003H&\u00a8\u0006\u0005"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;",
        "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;",
        "onEndMeetingForAllClicked",
        "",
        "onLeaveMeetingClicked",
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
.method public abstract onEndMeetingForAllClicked()V
.end method

.method public abstract onLeaveMeetingClicked()V
.end method
