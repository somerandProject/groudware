.class public final Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Logcat;
.super Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;
.source "LogPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Logcat"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004\u00a8\u0006\u0005"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Logcat;",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
        "data",
        "",
        "(Ljava/lang/String;)V",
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


# direct methods
.method public constructor <init>(Ljava/lang/String;)V
    .locals 2

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 112
    sget v0, Lcz/acrobits/gui/R$string;->sip_log_tab_android:I

    const/4 v1, 0x0

    invoke-direct {p0, v0, p1, v1}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;-><init>(ILjava/lang/String;Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method
