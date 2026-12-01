.class public final Lcz/acrobits/util/ReportLog;
.super Lcz/acrobits/util/ShareLogOption;
.source "DeviceLogUtil.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDeviceLogUtil.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DeviceLogUtil.kt\ncz/acrobits/util/ReportLog\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,253:1\n1#2:254\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0019\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\u0008\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u00a2\u0006\u0002\u0010\u0006J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016J\u0010\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u000f\u001a\u00020\u0010H\u0016R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0013\u0010\t\u001a\u0004\u0018\u00010\n\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000c\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/util/ReportLog;",
        "Lcz/acrobits/util/ShareLogOption;",
        "activity",
        "Landroid/app/Activity;",
        "troubleshootingSetting",
        "Lcz/acrobits/util/TroubleshootingSetting;",
        "(Landroid/app/Activity;Lcz/acrobits/util/TroubleshootingSetting;)V",
        "getActivity",
        "()Landroid/app/Activity;",
        "logUploadUri",
        "",
        "getLogUploadUri",
        "()Ljava/lang/String;",
        "getIntent",
        "Landroid/content/Intent;",
        "uri",
        "Landroid/net/Uri;",
        "getLabeledIntent",
        "Landroid/content/pm/LabeledIntent;",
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
.field private final activity:Landroid/app/Activity;

.field private final logUploadUri:Ljava/lang/String;


# direct methods
.method public constructor <init>(Landroid/app/Activity;Lcz/acrobits/util/TroubleshootingSetting;)V
    .locals 1

    const-string v0, "activity"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 61
    invoke-direct {p0, v0}, Lcz/acrobits/util/ShareLogOption;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    iput-object p1, p0, Lcz/acrobits/util/ReportLog;->activity:Landroid/app/Activity;

    if-eqz p2, :cond_0

    .line 77
    invoke-virtual {p2}, Lcz/acrobits/util/TroubleshootingSetting;->getDefaultAction()Lcz/acrobits/util/TroubleshootingSetting$Action;

    move-result-object p1

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/util/TroubleshootingSetting$Action;->getTarget()Ljava/lang/String;

    move-result-object v0

    :cond_0
    iput-object v0, p0, Lcz/acrobits/util/ReportLog;->logUploadUri:Ljava/lang/String;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/app/Activity;Lcz/acrobits/util/TroubleshootingSetting;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 61
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/util/ReportLog;-><init>(Landroid/app/Activity;Lcz/acrobits/util/TroubleshootingSetting;)V

    return-void
.end method


# virtual methods
.method public getActivity()Landroid/app/Activity;
    .locals 1

    .line 61
    iget-object v0, p0, Lcz/acrobits/util/ReportLog;->activity:Landroid/app/Activity;

    return-object v0
.end method

.method public getIntent(Landroid/net/Uri;)Landroid/content/Intent;
    .locals 3

    const-string v0, "uri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 65
    new-instance v0, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/util/ReportLog;->getActivity()Landroid/app/Activity;

    move-result-object v1

    check-cast v1, Landroid/content/Context;

    const-class v2, Lcz/acrobits/forms/activity/ShareSipLogActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "action_state"

    const/4 v2, 0x2

    .line 66
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 67
    iget-object v1, p0, Lcz/acrobits/util/ReportLog;->logUploadUri:Ljava/lang/String;

    if-eqz v1, :cond_0

    const-string v2, "sip_log_upload_uri"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 68
    :cond_0
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v1, "sip_log_uri"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-object v0
.end method

.method public getLabeledIntent(Landroid/net/Uri;)Landroid/content/pm/LabeledIntent;
    .locals 4

    const-string v0, "uri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 71
    new-instance v0, Landroid/content/pm/LabeledIntent;

    .line 72
    invoke-virtual {p0, p1}, Lcz/acrobits/util/ReportLog;->getIntent(Landroid/net/Uri;)Landroid/content/Intent;

    move-result-object p1

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/util/ReportLog;->getActivity()Landroid/app/Activity;

    move-result-object v1

    invoke-virtual {v1}, Landroid/app/Activity;->getApplication()Landroid/app/Application;

    move-result-object v1

    invoke-virtual {v1}, Landroid/app/Application;->getPackageName()Ljava/lang/String;

    move-result-object v1

    .line 74
    invoke-virtual {p0}, Lcz/acrobits/util/ReportLog;->getActivity()Landroid/app/Activity;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/R$string;->send_to_acrobits:I

    invoke-virtual {v2, v3}, Landroid/app/Activity;->getString(I)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/util/ReportLog;->getActivity()Landroid/app/Activity;

    move-result-object v3

    invoke-virtual {v3}, Landroid/app/Activity;->getApplicationContext()Landroid/content/Context;

    move-result-object v3

    invoke-virtual {v3}, Landroid/content/Context;->getApplicationInfo()Landroid/content/pm/ApplicationInfo;

    move-result-object v3

    iget v3, v3, Landroid/content/pm/ApplicationInfo;->icon:I

    .line 71
    invoke-direct {v0, p1, v1, v2, v3}, Landroid/content/pm/LabeledIntent;-><init>(Landroid/content/Intent;Ljava/lang/String;Ljava/lang/CharSequence;I)V

    return-object v0
.end method

.method public final getLogUploadUri()Ljava/lang/String;
    .locals 1

    .line 77
    iget-object v0, p0, Lcz/acrobits/util/ReportLog;->logUploadUri:Ljava/lang/String;

    return-object v0
.end method
