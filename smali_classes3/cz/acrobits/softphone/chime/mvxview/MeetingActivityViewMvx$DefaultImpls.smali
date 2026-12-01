.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$DefaultImpls;
.super Ljava/lang/Object;
.source "MeetingActivityViewMvx.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;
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
.method public static synthetic updateLockMeetingMenu$default(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;ZZZILjava/lang/Object;)V
    .locals 0

    if-nez p5, :cond_1

    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_0

    const/4 p3, 0x0

    .line 27
    :cond_0
    invoke-interface {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateLockMeetingMenu(ZZZ)V

    return-void

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: updateLockMeetingMenu"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static synthetic updateLockScreenSharingMenu$default(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;ZZZILjava/lang/Object;)V
    .locals 0

    if-nez p5, :cond_1

    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_0

    const/4 p3, 0x0

    .line 28
    :cond_0
    invoke-interface {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateLockScreenSharingMenu(ZZZ)V

    return-void

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: updateLockScreenSharingMenu"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static synthetic updateRecordingStartedByMe$default(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;ZZILjava/lang/Object;)V
    .locals 0

    if-nez p4, :cond_1

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 25
    :cond_0
    invoke-interface {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateRecordingStartedByMe(ZZ)V

    return-void

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: updateRecordingStartedByMe"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method
