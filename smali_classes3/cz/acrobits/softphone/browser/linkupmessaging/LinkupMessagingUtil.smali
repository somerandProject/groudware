.class public final Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;
.super Ljava/lang/Object;
.source "LinkupMessagingUtil.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0008\u0010\u0003\u001a\u00020\u0004H\u0007\u00a8\u0006\u0005"
    }
    d2 = {
        "Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;",
        "",
        "()V",
        "isLinkupMessagingEnabled",
        "",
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


# static fields
.field public static final INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;

    invoke-direct {v0}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;->INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 9
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static final isLinkupMessagingEnabled()Z
    .locals 3
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 14
    sget-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledPreference$1;->INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledPreference$1;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    .line 20
    sget-object v1, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;->INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    .line 28
    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result v2

    if-eqz v2, :cond_0

    .line 29
    invoke-interface {v0}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 30
    invoke-interface {v1}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
