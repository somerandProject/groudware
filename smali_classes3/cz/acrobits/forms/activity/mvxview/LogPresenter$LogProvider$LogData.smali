.class public abstract Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;
.super Ljava/lang/Object;
.source "LogPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x409
    name = "LogData"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Sip;,
        Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Logcat;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u00086\u0018\u00002\u00020\u0001:\u0002\u000b\u000cB\u0019\u0008\u0004\u0012\u0008\u0008\u0001\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\n\u0082\u0001\u0002\r\u000e\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
        "",
        "titleRes",
        "",
        "data",
        "",
        "(ILjava/lang/String;)V",
        "getData",
        "()Ljava/lang/String;",
        "getTitleRes",
        "()I",
        "Logcat",
        "Sip",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Logcat;",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Sip;",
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


# instance fields
.field private final data:Ljava/lang/String;

.field private final titleRes:I


# direct methods
.method private constructor <init>(ILjava/lang/String;)V
    .locals 0

    .line 108
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;->titleRes:I

    iput-object p2, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;->data:Ljava/lang/String;

    return-void
.end method

.method public synthetic constructor <init>(ILjava/lang/String;Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;-><init>(ILjava/lang/String;)V

    return-void
.end method


# virtual methods
.method public final getData()Ljava/lang/String;
    .locals 1

    .line 108
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;->data:Ljava/lang/String;

    return-object v0
.end method

.method public final getTitleRes()I
    .locals 1

    .line 108
    iget v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;->titleRes:I

    return v0
.end method
