.class public final Lcz/acrobits/util/GoogleApiUtilKt;
.super Ljava/lang/Object;
.source "GoogleApiUtil.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001e\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u000b\n\u0002\u0008\u0002\u001a!\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u00052\n\u0008\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0001\u00a2\u0006\u0002\u0010\u0007\u001a\u0017\u0010\u0008\u001a\u00020\u00012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0001H\u0002\u00a2\u0006\u0002\u0010\t\u001a\u0017\u0010\n\u001a\u00020\u000b2\n\u0008\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0001\u00a2\u0006\u0002\u0010\u000c\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0086T\u00a2\u0006\u0002\n\u0000\u00a8\u0006\r"
    }
    d2 = {
        "PLAY_SERVICES_RESOLUTION_REQUEST",
        "",
        "getGooglePlayServicesErrorDialog",
        "Landroid/app/Dialog;",
        "activity",
        "Lcz/acrobits/app/Activity;",
        "version",
        "(Lcz/acrobits/app/Activity;Ljava/lang/Integer;)Landroid/app/Dialog;",
        "getGoogleServicesAvailabilityCode",
        "(Ljava/lang/Integer;)I",
        "isGooglePlayServicesAvailable",
        "",
        "(Ljava/lang/Integer;)Z",
        "GUI_release"
    }
    k = 0x2
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final PLAY_SERVICES_RESOLUTION_REQUEST:I = 0x2328


# direct methods
.method public static final getGooglePlayServicesErrorDialog(Lcz/acrobits/app/Activity;Ljava/lang/Integer;)Landroid/app/Dialog;
    .locals 3

    const-string v0, "activity"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    invoke-static {p1}, Lcz/acrobits/util/GoogleApiUtilKt;->getGoogleServicesAvailabilityCode(Ljava/lang/Integer;)I

    move-result p1

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    .line 26
    :cond_0
    invoke-static {}, Lcom/google/android/gms/common/GoogleApiAvailability;->getInstance()Lcom/google/android/gms/common/GoogleApiAvailability;

    move-result-object v1

    const-string v2, "getInstance()"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-virtual {v1, p1}, Lcom/google/android/gms/common/GoogleApiAvailability;->isUserResolvableError(I)Z

    move-result v2

    if-eqz v2, :cond_1

    check-cast p0, Landroid/app/Activity;

    const/16 v0, 0x2328

    invoke-virtual {v1, p0, p1, v0}, Lcom/google/android/gms/common/GoogleApiAvailability;->getErrorDialog(Landroid/app/Activity;II)Landroid/app/Dialog;

    move-result-object v0

    :cond_1
    return-object v0
.end method

.method public static synthetic getGooglePlayServicesErrorDialog$default(Lcz/acrobits/app/Activity;Ljava/lang/Integer;ILjava/lang/Object;)Landroid/app/Dialog;
    .locals 0

    and-int/lit8 p2, p2, 0x2

    if-eqz p2, :cond_0

    const/4 p1, 0x0

    .line 17
    :cond_0
    invoke-static {p0, p1}, Lcz/acrobits/util/GoogleApiUtilKt;->getGooglePlayServicesErrorDialog(Lcz/acrobits/app/Activity;Ljava/lang/Integer;)Landroid/app/Dialog;

    move-result-object p0

    return-object p0
.end method

.method private static final getGoogleServicesAvailabilityCode(Ljava/lang/Integer;)I
    .locals 3

    .line 36
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "getContext()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 37
    invoke-static {}, Lcom/google/android/gms/common/GoogleApiAvailability;->getInstance()Lcom/google/android/gms/common/GoogleApiAvailability;

    move-result-object v1

    const-string v2, "getInstance()"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    if-eqz p0, :cond_0

    .line 38
    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {v1, v0, p0}, Lcom/google/android/gms/common/GoogleApiAvailability;->isGooglePlayServicesAvailable(Landroid/content/Context;I)I

    move-result p0

    goto :goto_0

    :cond_0
    invoke-virtual {v1, v0}, Lcom/google/android/gms/common/GoogleApiAvailability;->isGooglePlayServicesAvailable(Landroid/content/Context;)I

    move-result p0

    :goto_0
    return p0
.end method

.method public static final isGooglePlayServicesAvailable(Ljava/lang/Integer;)Z
    .locals 0

    .line 13
    invoke-static {p0}, Lcz/acrobits/util/GoogleApiUtilKt;->getGoogleServicesAvailabilityCode(Ljava/lang/Integer;)I

    move-result p0

    if-nez p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static synthetic isGooglePlayServicesAvailable$default(Ljava/lang/Integer;ILjava/lang/Object;)Z
    .locals 0

    and-int/lit8 p1, p1, 0x1

    if-eqz p1, :cond_0

    const/4 p0, 0x0

    .line 13
    :cond_0
    invoke-static {p0}, Lcz/acrobits/util/GoogleApiUtilKt;->isGooglePlayServicesAvailable(Ljava/lang/Integer;)Z

    move-result p0

    return p0
.end method
