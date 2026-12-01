.class public final Lcz/acrobits/util/AccountExt;
.super Ljava/lang/Object;
.source "AccountExt.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/AccountExt$AccountFilter;,
        Lcz/acrobits/util/AccountExt$AccountState;,
        Lcz/acrobits/util/AccountExt$AccountInfo;,
        Lcz/acrobits/util/AccountExt$WhenMappings;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000J\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0004\u0008\u00c6\u0002\u0018\u00002\u00020\u0001:\u0003\"#$B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0016\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000eH\u0007J$\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000e2\u000c\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u0010H\u0007J,\u0010\u0011\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u00132\u000c\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00020\u00130\u0010H\u0007J\u001e\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J\u001e\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J\u0018\u0010\u0016\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00172\u0008\u0010\u0018\u001a\u0004\u0018\u00010\u0013H\u0007J\u0018\u0010\u0019\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00172\u0008\u0010\u0018\u001a\u0004\u0018\u00010\u0013H\u0007J\u000e\u0010\u001a\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u0017H\u0007J\u0010\u0010\u001b\u001a\u00020\u00052\u0006\u0010\u001c\u001a\u00020\u001dH\u0002J\u0010\u0010\u001e\u001a\u00020\u001f2\u0006\u0010\u001c\u001a\u00020\u001dH\u0002J\u0010\u0010 \u001a\u00020!2\u0006\u0010\u001c\u001a\u00020\u001dH\u0002R\u001a\u0010\u0003\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00048BX\u0082\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0006\u0010\u0007R\u001a\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00048BX\u0082\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\t\u0010\u0007R\u001a\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00048BX\u0082\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u000b\u0010\u0007\u00a8\u0006%"
    }
    d2 = {
        "Lcz/acrobits/util/AccountExt;",
        "",
        "()V",
        "allAccounts",
        "Ljava/util/stream/Stream;",
        "Lcz/acrobits/util/AccountExt$AccountInfo;",
        "getAllAccounts",
        "()Ljava/util/stream/Stream;",
        "disabledAccounts",
        "getDisabledAccounts",
        "enabledAccounts",
        "getEnabledAccounts",
        "filterAccounts",
        "filter",
        "Lcz/acrobits/util/AccountExt$AccountFilter;",
        "predicate",
        "Ljava/util/function/Predicate;",
        "filterAccountsByStringProp",
        "key",
        "",
        "filterAccountsWithDisabledBoolProp",
        "filterAccountsWithEnabledBoolProp",
        "findAccount",
        "Ljava/util/Optional;",
        "accountId",
        "findAccountOrDefault",
        "findDefaultAccount",
        "getAccountByIndex",
        "index",
        "",
        "getAccountStateByIndex",
        "Lcz/acrobits/util/AccountExt$AccountState;",
        "isAccountDefault",
        "",
        "AccountFilter",
        "AccountInfo",
        "AccountState",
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
.field public static final INSTANCE:Lcz/acrobits/util/AccountExt;


# direct methods
.method public static synthetic $r8$lambda$5Y3IT_w0haEu50YibOFoCrknWL0(Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/util/AccountExt;->filterAccountsWithDisabledBoolProp$lambda$1(Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountInfo;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$H2DYBRRDYSpa9fB0H-2FrHtHsLU(Lcz/acrobits/util/AccountExt;I)Lcz/acrobits/util/AccountExt$AccountInfo;
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/util/AccountExt;->getAccountByIndex(I)Lcz/acrobits/util/AccountExt$AccountInfo;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic $r8$lambda$dVfO46g3qczp5JfD6eEa8py8fV8(Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/util/AccountExt;->filterAccountsWithEnabledBoolProp$lambda$2(Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountInfo;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$hK2vhlGDGH_j8qN4SJGqnH2SD7I(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Ljava/lang/Boolean;
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/util/AccountExt;->filterAccountsByStringProp$lambda$4$lambda$3(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic $r8$lambda$pYlIxk5CNK_cu47TdBeAmYsC6eE(Ljava/lang/String;Lj$/util/function/Predicate;Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/util/AccountExt;->filterAccountsByStringProp$lambda$4(Ljava/lang/String;Lj$/util/function/Predicate;Lcz/acrobits/util/AccountExt$AccountInfo;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$vG4qAn-ndPta0F_w8WPB_h-zwAE(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Ljava/lang/Boolean;
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/util/AccountExt;->filterAccountsWithDisabledBoolProp$lambda$1$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/util/AccountExt;

    invoke-direct {v0}, Lcz/acrobits/util/AccountExt;-><init>()V

    sput-object v0, Lcz/acrobits/util/AccountExt;->INSTANCE:Lcz/acrobits/util/AccountExt;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static final filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/AccountExt$AccountFilter;",
            ")",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "filter"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 37
    sget-object v0, Lcz/acrobits/util/AccountExt$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p0}, Lcz/acrobits/util/AccountExt$AccountFilter;->ordinal()I

    move-result p0

    aget p0, v0, p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_2

    const/4 v0, 0x2

    if-eq p0, v0, :cond_1

    const/4 v0, 0x3

    if-ne p0, v0, :cond_0

    .line 41
    sget-object p0, Lcz/acrobits/util/AccountExt;->INSTANCE:Lcz/acrobits/util/AccountExt;

    invoke-direct {p0}, Lcz/acrobits/util/AccountExt;->getAllAccounts()Lj$/util/stream/Stream;

    move-result-object p0

    goto :goto_0

    :cond_0
    new-instance p0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p0

    .line 40
    :cond_1
    sget-object p0, Lcz/acrobits/util/AccountExt;->INSTANCE:Lcz/acrobits/util/AccountExt;

    invoke-direct {p0}, Lcz/acrobits/util/AccountExt;->getDisabledAccounts()Lj$/util/stream/Stream;

    move-result-object p0

    goto :goto_0

    .line 39
    :cond_2
    sget-object p0, Lcz/acrobits/util/AccountExt;->INSTANCE:Lcz/acrobits/util/AccountExt;

    invoke-direct {p0}, Lcz/acrobits/util/AccountExt;->getEnabledAccounts()Lj$/util/stream/Stream;

    move-result-object p0

    :goto_0
    return-object p0
.end method

.method public static final filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/AccountExt$AccountFilter;",
            "Lj$/util/function/Predicate<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;)",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "filter"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "predicate"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0, p1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    const-string p1, "filterAccounts(filter).filter(predicate)"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p0
.end method

.method public static final filterAccountsByStringProp(Lcz/acrobits/util/AccountExt$AccountFilter;Ljava/lang/String;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/AccountExt$AccountFilter;",
            "Ljava/lang/String;",
            "Lj$/util/function/Predicate<",
            "Ljava/lang/String;",
            ">;)",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "filter"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "key"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "predicate"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    new-instance v0, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda5;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda5;-><init>(Ljava/lang/String;Lj$/util/function/Predicate;)V

    invoke-static {p0, v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method private static final filterAccountsByStringProp$lambda$4(Ljava/lang/String;Lj$/util/function/Predicate;Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 1

    const-string v0, "$key"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$predicate"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "l"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    invoke-virtual {p2, p0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    new-instance p2, Lcz/acrobits/util/AccountExt$filterAccountsByStringProp$1$1;

    invoke-direct {p2, p1}, Lcz/acrobits/util/AccountExt$filterAccountsByStringProp$1$1;-><init>(Lj$/util/function/Predicate;)V

    check-cast p2, Lkotlin/jvm/functions/Function1;

    new-instance p1, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda0;

    invoke-direct {p1, p2}, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p0, p1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const/4 p1, 0x0

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p0, p1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    const-string p1, "predicate: Predicate<Str\u2026.test(it) }.orElse(false)"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method private static final filterAccountsByStringProp$lambda$4$lambda$3(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Ljava/lang/Boolean;
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    return-object p0
.end method

.method public static final filterAccountsWithDisabledBoolProp(Lcz/acrobits/util/AccountExt$AccountFilter;Ljava/lang/String;)Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/AccountExt$AccountFilter;",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "filter"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "key"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    new-instance v0, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda3;

    invoke-direct {v0, p1}, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda3;-><init>(Ljava/lang/String;)V

    invoke-static {p0, v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method private static final filterAccountsWithDisabledBoolProp$lambda$1(Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 1

    const-string v0, "$key"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    invoke-virtual {p1, p0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object p1, Lcz/acrobits/util/AccountExt$filterAccountsWithDisabledBoolProp$1$1;->INSTANCE:Lcz/acrobits/util/AccountExt$filterAccountsWithDisabledBoolProp$1$1;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    new-instance v0, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda1;

    invoke-direct {v0, p1}, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p0, v0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const/4 p1, 0x0

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p0, p1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    const-string p1, "it.getBoolProp(key).map { k -> !k }.orElse(false)"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method private static final filterAccountsWithDisabledBoolProp$lambda$1$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Ljava/lang/Boolean;
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    return-object p0
.end method

.method public static final filterAccountsWithEnabledBoolProp(Lcz/acrobits/util/AccountExt$AccountFilter;Ljava/lang/String;)Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/AccountExt$AccountFilter;",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "filter"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "key"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    new-instance v0, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda4;

    invoke-direct {v0, p1}, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda4;-><init>(Ljava/lang/String;)V

    invoke-static {p0, v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method private static final filterAccountsWithEnabledBoolProp$lambda$2(Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 1

    const-string v0, "$key"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-virtual {p1, p0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    const/4 p1, 0x0

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p0, p1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    const-string p1, "it.getBoolProp(key).orElse(false)"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static final findAccount(Ljava/lang/String;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 47
    move-object v0, p0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const-string v1, "empty()"

    if-eqz v0, :cond_0

    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p0

    invoke-static {p0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p0

    .line 48
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountIndex(Ljava/lang/String;)I

    move-result p0

    if-gez p0, :cond_1

    .line 49
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p0

    invoke-static {p0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    sget-object v0, Lcz/acrobits/util/AccountExt;->INSTANCE:Lcz/acrobits/util/AccountExt;

    invoke-direct {v0, p0}, Lcz/acrobits/util/AccountExt;->getAccountByIndex(I)Lcz/acrobits/util/AccountExt$AccountInfo;

    move-result-object p0

    invoke-static {p0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    const-string v0, "of(getAccountByIndex(accountIndex))"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    :goto_0
    return-object p0
.end method

.method public static final findAccountOrDefault(Ljava/lang/String;)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 60
    move-object v0, p0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/util/AccountExt;->findDefaultAccount()Lj$/util/Optional;

    move-result-object p0

    goto :goto_0

    :cond_0
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccount(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    :goto_0
    return-object p0
.end method

.method public static final findDefaultAccount()Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 55
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountIndex()I

    move-result v0

    const/4 v1, -0x1

    if-ne v0, v1, :cond_0

    .line 56
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object v0

    const-string v1, "empty()"

    goto :goto_0

    :cond_0
    sget-object v1, Lcz/acrobits/util/AccountExt;->INSTANCE:Lcz/acrobits/util/AccountExt;

    invoke-direct {v1, v0}, Lcz/acrobits/util/AccountExt;->getAccountByIndex(I)Lcz/acrobits/util/AccountExt$AccountInfo;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    const-string v1, "of(getAccountByIndex(defaultAccountIndex))"

    :goto_0
    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method private final getAccountByIndex(I)Lcz/acrobits/util/AccountExt$AccountInfo;
    .locals 4

    .line 79
    new-instance v0, Lcz/acrobits/util/AccountExt$AccountInfo;

    .line 80
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(I)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    const-string v2, "getAccount(index)"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 81
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object v2

    const-string v3, "getAccountId(index)"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 82
    invoke-direct {p0, p1}, Lcz/acrobits/util/AccountExt;->getAccountStateByIndex(I)Lcz/acrobits/util/AccountExt$AccountState;

    move-result-object v3

    .line 83
    invoke-direct {p0, p1}, Lcz/acrobits/util/AccountExt;->isAccountDefault(I)Z

    move-result p1

    .line 79
    invoke-direct {v0, v1, v2, v3, p1}, Lcz/acrobits/util/AccountExt$AccountInfo;-><init>(Lcz/acrobits/libsoftphone/account/AccountXml;Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountState;Z)V

    return-object v0
.end method

.method private final getAccountStateByIndex(I)Lcz/acrobits/util/AccountExt$AccountState;
    .locals 0

    .line 75
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->isAccountEnabled(I)Z

    move-result p1

    if-eqz p1, :cond_0

    sget-object p1, Lcz/acrobits/util/AccountExt$AccountState;->Enabled:Lcz/acrobits/util/AccountExt$AccountState;

    goto :goto_0

    :cond_0
    sget-object p1, Lcz/acrobits/util/AccountExt$AccountState;->Disabled:Lcz/acrobits/util/AccountExt$AccountState;

    :goto_0
    return-object p1
.end method

.method private final getAllAccounts()Lj$/util/stream/Stream;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .line 64
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result v0

    const/4 v1, 0x0

    invoke-static {v1, v0}, Lj$/util/stream/IntStream$-CC;->range(II)Lj$/util/stream/IntStream;

    move-result-object v0

    .line 65
    sget-object v1, Lcz/acrobits/util/AccountExt;->INSTANCE:Lcz/acrobits/util/AccountExt;

    new-instance v2, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda2;

    invoke-direct {v2, v1}, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/util/AccountExt;)V

    invoke-interface {v0, v2}, Lj$/util/stream/IntStream;->mapToObj(Lj$/util/function/IntFunction;)Lj$/util/stream/Stream;

    move-result-object v0

    const-string v1, "range(0, Instance.Regist\u2026ntExt::getAccountByIndex)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method private final getDisabledAccounts()Lj$/util/stream/Stream;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .line 72
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDisabledAccountIndexes()[I

    move-result-object v0

    array-length v1, v0

    invoke-static {v0, v1}, Ljava/util/Arrays;->copyOf([II)[I

    move-result-object v0

    invoke-static {v0}, Lj$/util/stream/IntStream$-CC;->of([I)Lj$/util/stream/IntStream;

    move-result-object v0

    .line 73
    sget-object v1, Lcz/acrobits/util/AccountExt;->INSTANCE:Lcz/acrobits/util/AccountExt;

    new-instance v2, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda2;

    invoke-direct {v2, v1}, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/util/AccountExt;)V

    invoke-interface {v0, v2}, Lj$/util/stream/IntStream;->mapToObj(Lj$/util/function/IntFunction;)Lj$/util/stream/Stream;

    move-result-object v0

    const-string v1, "of(*Instance.Registratio\u2026ntExt::getAccountByIndex)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method private final getEnabledAccounts()Lj$/util/stream/Stream;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ">;"
        }
    .end annotation

    .line 68
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getEnabledAccountIndexes()[I

    move-result-object v0

    array-length v1, v0

    invoke-static {v0, v1}, Ljava/util/Arrays;->copyOf([II)[I

    move-result-object v0

    invoke-static {v0}, Lj$/util/stream/IntStream$-CC;->of([I)Lj$/util/stream/IntStream;

    move-result-object v0

    .line 69
    sget-object v1, Lcz/acrobits/util/AccountExt;->INSTANCE:Lcz/acrobits/util/AccountExt;

    new-instance v2, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda2;

    invoke-direct {v2, v1}, Lcz/acrobits/util/AccountExt$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/util/AccountExt;)V

    invoke-interface {v0, v2}, Lj$/util/stream/IntStream;->mapToObj(Lj$/util/function/IntFunction;)Lj$/util/stream/Stream;

    move-result-object v0

    const-string v1, "of(*Instance.Registratio\u2026ntExt::getAccountByIndex)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method private final isAccountDefault(I)Z
    .locals 1

    .line 77
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountIndex()I

    move-result v0

    if-ne p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
