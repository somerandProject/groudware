.class public interface abstract Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;
.super Ljava/lang/Object;
.source "ChimeMeetingSetupFragmentViewMvx.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Listener"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0002\u0008\u0003\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\u000c\u0008f\u0018\u00002\u00020\u0001J\u0017\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&\u00a2\u0006\u0002\u0010\u0006J\u0017\u0010\u0007\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0008\u001a\u00020\tH&\u00a2\u0006\u0002\u0010\nJ\u0016\u0010\u000b\u001a\u00020\u00032\u000c\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u000e0\rH&J\u0010\u0010\u000f\u001a\u00020\u00032\u0006\u0010\u0010\u001a\u00020\u0005H&J\u0008\u0010\u0011\u001a\u00020\u0003H&J\u0017\u0010\u0012\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0008\u001a\u00020\tH&\u00a2\u0006\u0002\u0010\nJ\u0017\u0010\u0013\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0008\u001a\u00020\tH&\u00a2\u0006\u0002\u0010\nJ\u001e\u0010\u0014\u001a\u00020\u00032\u0006\u0010\u0008\u001a\u00020\t2\u000c\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u000e0\rH&J\u0008\u0010\u0015\u001a\u00020\u0003H&J\u0010\u0010\u0016\u001a\u00020\u00032\u0006\u0010\u0017\u001a\u00020\u0005H&J\u000f\u0010\u0018\u001a\u0004\u0018\u00010\u0003H&\u00a2\u0006\u0002\u0010\u0019\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;",
        "",
        "onAddModerator",
        "",
        "cloudUsername",
        "",
        "(Ljava/lang/String;)Lkotlin/Unit;",
        "onAssignPstnPin",
        "meetingId",
        "",
        "(J)Lkotlin/Unit;",
        "onCancelClicked",
        "fieldChanges",
        "",
        "Lcz/acrobits/softphone/chime/data/FieldChange;",
        "onCopyTextClicked",
        "text",
        "onDatePickerClicked",
        "onDeleteClicked",
        "onDeletePstnPin",
        "onJoinClicked",
        "onRegionPickerClicked",
        "onRemoveModerator",
        "userId",
        "onShareMeetingClicked",
        "()Lkotlin/Unit;",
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
.method public abstract onAddModerator(Ljava/lang/String;)Lkotlin/Unit;
.end method

.method public abstract onAssignPstnPin(J)Lkotlin/Unit;
.end method

.method public abstract onCancelClicked(Ljava/util/List;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract onCopyTextClicked(Ljava/lang/String;)V
.end method

.method public abstract onDatePickerClicked()V
.end method

.method public abstract onDeleteClicked(J)Lkotlin/Unit;
.end method

.method public abstract onDeletePstnPin(J)Lkotlin/Unit;
.end method

.method public abstract onJoinClicked(JLjava/util/List;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract onRegionPickerClicked()V
.end method

.method public abstract onRemoveModerator(Ljava/lang/String;)V
.end method

.method public abstract onShareMeetingClicked()Lkotlin/Unit;
.end method
