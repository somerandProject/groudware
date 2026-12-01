.class public final Lcz/acrobits/softphone/browser/ipc/mediator/DefaultUrlHandling;
.super Ljava/lang/Object;
.source "DefaultUrlHandling.kt"

# interfaces
.implements Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$UrlHandling;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0008H\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\t"
    }
    d2 = {
        "Lcz/acrobits/softphone/browser/ipc/mediator/DefaultUrlHandling;",
        "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$UrlHandling;",
        "context",
        "Landroid/content/Context;",
        "(Landroid/content/Context;)V",
        "onOpenURL",
        "",
        "uri",
        "Landroid/net/Uri;",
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


# instance fields
.field private final context:Landroid/content/Context;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultUrlHandling;->context:Landroid/content/Context;

    return-void
.end method


# virtual methods
.method public onOpenURL(Landroid/net/Uri;)V
    .locals 1

    const-string v0, "uri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultUrlHandling;->context:Landroid/content/Context;

    invoke-static {v0, p1}, Lcz/acrobits/util/Util;->openUrl(Landroid/content/Context;Landroid/net/Uri;)V

    return-void
.end method
