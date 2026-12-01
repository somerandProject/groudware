.class public Lcz/acrobits/browser/GuiUrlCommandServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "GuiUrlCommandServiceImpl.kt"

# interfaces
.implements Lcz/acrobits/browser/UrlCommandService;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/browser/GuiUrlCommandServiceImpl$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/browser/UrlCommandService;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008\u0016\u0018\u0000 \u00172\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0001\u0017B\u0005\u00a2\u0006\u0002\u0010\u0004J\u0012\u0010\u0007\u001a\u0004\u0018\u00010\u00082\u0006\u0010\t\u001a\u00020\nH\u0016J\u0008\u0010\u000b\u001a\u00020\u000cH\u0016J\u0018\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0002J\u0018\u0010\u0013\u001a\u00020\u000e2\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\nH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/browser/GuiUrlCommandServiceImpl;",
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;",
        "Lcz/acrobits/app/Application$Service;",
        "Lcz/acrobits/browser/UrlCommandService;",
        "()V",
        "deeplinkService",
        "Lcz/acrobits/deeplink/DeeplinkService;",
        "createIntentForCommand",
        "Landroid/content/Intent;",
        "command",
        "Lcz/acrobits/browser/UrlCommandService$URLCommand;",
        "onServiceCreated",
        "",
        "openSettingsToPage",
        "",
        "formName",
        "",
        "targetName",
        "",
        "tryHandleCommand",
        "context",
        "Landroid/content/Context;",
        "urlCommand",
        "Companion",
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


# static fields
.field public static final Companion:Lcz/acrobits/browser/GuiUrlCommandServiceImpl$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private deeplinkService:Lcz/acrobits/deeplink/DeeplinkService;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/browser/GuiUrlCommandServiceImpl$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/browser/GuiUrlCommandServiceImpl$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->Companion:Lcz/acrobits/browser/GuiUrlCommandServiceImpl$Companion;

    .line 20
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    return-void
.end method

.method private final openSettingsToPage(Ljava/lang/String;I)Z
    .locals 3

    .line 70
    new-instance v0, Landroid/content/Intent;

    move-object v1, p0

    check-cast v1, Landroid/content/Context;

    const-class v2, Lcz/acrobits/forms/activity/PreferencesActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "FORM_NAME"

    .line 71
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p1

    .line 72
    invoke-static {p2}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p2

    const-string v0, "LABEL"

    invoke-virtual {p1, v0, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p1

    const/high16 p2, 0x10000000

    .line 73
    invoke-virtual {p1, p2}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    move-result-object p1

    const-string p2, "Intent(this, Preferences\u2026t.FLAG_ACTIVITY_NEW_TASK)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 74
    invoke-virtual {p0, p1}, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->startActivity(Landroid/content/Intent;)V

    const/4 p1, 0x1

    return p1
.end method


# virtual methods
.method public createIntentForCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)Landroid/content/Intent;
    .locals 4

    const-string v0, "command"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    iget-object v0, p0, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->deeplinkService:Lcz/acrobits/deeplink/DeeplinkService;

    const-string v1, "deeplinkService"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    sget-object v3, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Command:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    invoke-interface {v0, v3}, Lcz/acrobits/deeplink/DeeplinkService;->getAnySupportedScheme(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;)Lcz/acrobits/deeplink/entity/SupportedScheme;

    move-result-object v0

    if-nez v0, :cond_1

    return-object v2

    .line 62
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->toUri()Landroid/net/Uri;

    move-result-object p1

    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/net/Uri;->encode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 63
    invoke-virtual {v0}, Lcz/acrobits/deeplink/entity/SupportedScheme;->getValue()Ljava/lang/String;

    move-result-object v0

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ":?_cmd="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    .line 65
    iget-object v0, p0, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->deeplinkService:Lcz/acrobits/deeplink/DeeplinkService;

    if-nez v0, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object v2, v0

    :goto_0
    invoke-interface {v2, p1}, Lcz/acrobits/deeplink/DeeplinkService;->getDeeplinkIntent(Landroid/net/Uri;)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public onServiceCreated()V
    .locals 2

    .line 27
    const-class v0, Lcz/acrobits/deeplink/DeeplinkService;

    invoke-virtual {p0, v0}, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->getService(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object v0

    const-string v1, "getService(DeeplinkService::class.java)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/deeplink/DeeplinkService;

    iput-object v0, p0, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->deeplinkService:Lcz/acrobits/deeplink/DeeplinkService;

    return-void
.end method

.method public tryHandleCommand(Landroid/content/Context;Lcz/acrobits/browser/UrlCommandService$URLCommand;)Z
    .locals 3

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "urlCommand"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 42
    sget-object p1, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Got URL command "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    new-array v2, v1, [Ljava/lang/Object;

    invoke-virtual {p1, v0, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 44
    invoke-virtual {p2}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->getAction()Ljava/lang/String;

    move-result-object p1

    const-string v0, "settings"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    return v1

    .line 49
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->getParams()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_1

    sget p1, Lcz/acrobits/gui/R$string;->settings:I

    invoke-direct {p0, v0, p1}, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->openSettingsToPage(Ljava/lang/String;I)Z

    move-result p1

    return p1

    .line 50
    :cond_1
    invoke-virtual {p2}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->getParams()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    const/4 v0, 0x1

    if-ne p1, v0, :cond_3

    invoke-virtual {p2}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->getParams()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const-string p2, "prefs"

    .line 51
    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_2

    sget p1, Lcz/acrobits/gui/R$string;->preferences:I

    const-string p2, "preferences"

    invoke-direct {p0, p2, p1}, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->openSettingsToPage(Ljava/lang/String;I)Z

    move-result v1

    goto :goto_0

    :cond_2
    const-string p2, "addons"

    .line 52
    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_3

    sget p1, Lcz/acrobits/gui/R$string;->addons:I

    invoke-direct {p0, p2, p1}, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;->openSettingsToPage(Ljava/lang/String;I)Z

    move-result v1

    :cond_3
    :goto_0
    return v1
.end method
