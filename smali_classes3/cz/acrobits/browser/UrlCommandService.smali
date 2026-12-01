.class public interface abstract Lcz/acrobits/browser/UrlCommandService;
.super Ljava/lang/Object;
.source "UrlCommandService.kt"

# interfaces
.implements Lcz/acrobits/app/Application$Service;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/browser/UrlCommandService$URLCommand;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008f\u0018\u00002\u00020\u0001:\u0001\u000bJ\u0012\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0005H&\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/browser/UrlCommandService;",
        "Lcz/acrobits/app/Application$Service;",
        "createIntentForCommand",
        "Landroid/content/Intent;",
        "command",
        "Lcz/acrobits/browser/UrlCommandService$URLCommand;",
        "tryHandleCommand",
        "",
        "context",
        "Landroid/content/Context;",
        "urlCommand",
        "URLCommand",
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


# virtual methods
.method public abstract createIntentForCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)Landroid/content/Intent;
.end method

.method public abstract tryHandleCommand(Landroid/content/Context;Lcz/acrobits/browser/UrlCommandService$URLCommand;)Z
.end method
