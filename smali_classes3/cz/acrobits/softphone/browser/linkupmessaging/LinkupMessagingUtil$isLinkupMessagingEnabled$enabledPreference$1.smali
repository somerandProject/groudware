.class final Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledPreference$1;
.super Lkotlin/jvm/internal/Lambda;
.source "LinkupMessagingUtil.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function0;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;->isLinkupMessagingEnabled()Z
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function0<",
        "Ljava/lang/Boolean;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u0001H\n\u00a2\u0006\u0004\u0008\u0002\u0010\u0003"
    }
    d2 = {
        "<anonymous>",
        "",
        "invoke",
        "()Ljava/lang/Boolean;"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledPreference$1;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledPreference$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledPreference$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledPreference$1;->INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledPreference$1;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    invoke-direct {p0, v0}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke()Ljava/lang/Boolean;
    .locals 4

    .line 15
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    .line 16
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->linkupMessagingEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    const-string v2, "linkupMessagingEnabled.get()"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-eqz v1, :cond_1

    .line 17
    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->linkupMessagingUIHost:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    const-string v1, "linkupMessagingUIHost.get()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-lez v0, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    move v0, v3

    :goto_0
    if-eqz v0, :cond_1

    goto :goto_1

    :cond_1
    move v2, v3

    .line 16
    :goto_1
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic invoke()Ljava/lang/Object;
    .locals 1

    .line 14
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledPreference$1;->invoke()Ljava/lang/Boolean;

    move-result-object v0

    return-object v0
.end method
