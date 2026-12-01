.class public interface abstract Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;
.super Ljava/lang/Object;
.source "ContextMenuListener.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0005\n\u0002\u0010\u000b\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0008\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u001a\u0010\t\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\n\u001a\u00020\u000bH&J\u0010\u0010\u000c\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;",
        "",
        "onAssignModeratorClicked",
        "",
        "attendeeId",
        "",
        "onDisableCameraClicked",
        "onKickUserClicked",
        "onMuteMicClicked",
        "onPinAttendeeClicked",
        "pin",
        "",
        "onUnAssignModeratorClicked",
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
.method public abstract onAssignModeratorClicked(Ljava/lang/String;)V
.end method

.method public abstract onDisableCameraClicked(Ljava/lang/String;)V
.end method

.method public abstract onKickUserClicked(Ljava/lang/String;)V
.end method

.method public abstract onMuteMicClicked(Ljava/lang/String;)V
.end method

.method public abstract onPinAttendeeClicked(Ljava/lang/String;Z)V
.end method

.method public abstract onUnAssignModeratorClicked(Ljava/lang/String;)V
.end method
