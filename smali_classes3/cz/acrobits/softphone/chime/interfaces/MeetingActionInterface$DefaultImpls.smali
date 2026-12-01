.class public final Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface$DefaultImpls;
.super Ljava/lang/Object;
.source "MeetingActionInterface.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DefaultImpls"
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public static onAddModeratorRequest(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;JLjava/lang/String;)V
    .locals 0

    const-string p0, "cloudUsername"

    invoke-static {p3, p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public static onAssignPstnPinRequest(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;J)V
    .locals 0

    return-void
.end method

.method public static onCancelClicked(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;)Z
    .locals 0

    .line 7
    check-cast p0, Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;

    invoke-static {p0}, Lcz/acrobits/softphone/chime/interfaces/OnCancelListener$DefaultImpls;->onCancelClicked(Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;)Z

    move-result p0

    return p0
.end method

.method public static onDeleteMeetingRequest(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;J)V
    .locals 0

    return-void
.end method

.method public static onDeletePstnPinRequest(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;J)V
    .locals 0

    return-void
.end method

.method public static onJoinMeeting(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;J)V
    .locals 0

    return-void
.end method

.method public static onMeetingCreated(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 0

    const-string p0, "room"

    invoke-static {p1, p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public static onMeetingSchedule(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 0

    return-void
.end method

.method public static onMeetingSetup(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 0

    const-string p0, "room"

    invoke-static {p1, p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public static synthetic onMeetingUpdateRequest$default(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;JJLjava/util/List;ZILjava/lang/Object;)V
    .locals 7

    if-nez p8, :cond_1

    and-int/lit8 p7, p7, 0x8

    if-eqz p7, :cond_0

    const/4 p6, 0x0

    :cond_0
    move v6, p6

    move-object v0, p0

    move-wide v1, p1

    move-wide v3, p3

    move-object v5, p5

    .line 10
    invoke-interface/range {v0 .. v6}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onMeetingUpdateRequest(JJLjava/util/List;Z)V

    return-void

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: onMeetingUpdateRequest"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static onShareMeetingClicked(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 0

    const-string p0, "room"

    invoke-static {p1, p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public static onShowProgressDialog(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;Z)V
    .locals 0

    return-void
.end method

.method public static synthetic onShowProgressDialog$default(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;ZILjava/lang/Object;)V
    .locals 0

    if-nez p3, :cond_1

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    const/4 p1, 0x0

    .line 17
    :cond_0
    invoke-interface {p0, p1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onShowProgressDialog(Z)V

    return-void

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: onShowProgressDialog"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method
