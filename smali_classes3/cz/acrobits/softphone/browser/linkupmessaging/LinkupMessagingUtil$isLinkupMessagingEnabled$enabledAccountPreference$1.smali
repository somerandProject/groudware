.class final Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;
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
.field public static final INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;


# direct methods
.method public static synthetic $r8$lambda$-tavuQbgm12a9hVe4_cnuqkSQwQ(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Z
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;->invoke$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$VrQFrKtHxm52i5D26RpRpu6fk-o(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;->invoke$lambda$0(Lcz/acrobits/util/AccountExt$AccountInfo;)Z

    move-result p0

    return p0
.end method

.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;->INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    invoke-direct {p0, v0}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method

.method private static final invoke$lambda$0(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 1

    const-string v0, "it"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "linkupMessagingEnabled"

    .line 22
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    invoke-virtual {p0}, Lj$/util/Optional;->isPresent()Z

    move-result p0

    return p0
.end method

.method private static final invoke$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Z
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method


# virtual methods
.method public final invoke()Ljava/lang/Boolean;
    .locals 3

    .line 21
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->All:Lcz/acrobits/util/AccountExt$AccountFilter;

    sget-object v1, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1$$ExternalSyntheticLambda1;

    invoke-static {v0, v1}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 23
    sget-object v1, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1$2;->INSTANCE:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1$2;

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic invoke()Ljava/lang/Object;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1;->invoke()Ljava/lang/Boolean;

    move-result-object v0

    return-object v0
.end method
