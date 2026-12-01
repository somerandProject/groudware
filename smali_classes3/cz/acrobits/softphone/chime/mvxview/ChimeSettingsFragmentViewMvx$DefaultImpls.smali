.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$DefaultImpls;
.super Ljava/lang/Object;
.source "ChimeSettingsFragmentViewMvx.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;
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
.method public static synthetic updateCalendarSelectDisplay$default(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;ZZILjava/lang/Object;)V
    .locals 0

    if-nez p4, :cond_1

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 16
    :cond_0
    invoke-interface {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;->updateCalendarSelectDisplay(ZZ)V

    return-void

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: updateCalendarSelectDisplay"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method
