.class public final Lcz/acrobits/deeplink/entity/SupportedScheme;
.super Ljava/lang/Object;
.source "SupportedScheme.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/deeplink/entity/SupportedScheme$Type;,
        Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;
    }
.end annotation


# instance fields
.field private final mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

.field private final mValue:Ljava/lang/String;


# direct methods
.method static bridge synthetic -$$Nest$fgetmType(Lcz/acrobits/deeplink/entity/SupportedScheme;)Lcz/acrobits/deeplink/entity/SupportedScheme$Type;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/deeplink/entity/SupportedScheme;->mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    return-object p0
.end method

.method public constructor <init>(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;Ljava/lang/String;)V
    .locals 0

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 27
    iput-object p1, p0, Lcz/acrobits/deeplink/entity/SupportedScheme;->mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    .line 28
    iput-object p2, p0, Lcz/acrobits/deeplink/entity/SupportedScheme;->mValue:Ljava/lang/String;

    return-void
.end method

.method static synthetic lambda$tryDetectSupportedScheme$0(Landroid/net/Uri;Lcz/acrobits/deeplink/entity/SupportedScheme;)Z
    .locals 2

    .line 90
    iget-object v0, p1, Lcz/acrobits/deeplink/entity/SupportedScheme;->mValue:Ljava/lang/String;

    invoke-virtual {p0}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {p1, p0}, Lcz/acrobits/deeplink/entity/SupportedScheme;->tryMatch(Lcz/acrobits/deeplink/entity/SupportedScheme;Landroid/net/Uri;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static tryDetectSupportedScheme(Ljava/util/Collection;Landroid/net/Uri;)Lcz/acrobits/deeplink/entity/SupportedScheme;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme;",
            ">;",
            "Landroid/net/Uri;",
            ")",
            "Lcz/acrobits/deeplink/entity/SupportedScheme;"
        }
    .end annotation

    .line 89
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    new-instance v0, Lcz/acrobits/deeplink/entity/SupportedScheme$$ExternalSyntheticLambda0;

    invoke-direct {v0, p1}, Lcz/acrobits/deeplink/entity/SupportedScheme$$ExternalSyntheticLambda0;-><init>(Landroid/net/Uri;)V

    .line 90
    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 91
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object p1

    invoke-interface {p0, p1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/util/Collection;

    .line 93
    invoke-interface {p0}, Ljava/util/Collection;->size()I

    move-result p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 96
    :cond_0
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    invoke-virtual {p0}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/deeplink/entity/SupportedScheme;

    return-object p0
.end method

.method private static tryMatch(Lcz/acrobits/deeplink/entity/SupportedScheme;Landroid/net/Uri;)Z
    .locals 0

    .line 103
    invoke-static {p0}, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->-$$Nest$smfromScheme(Lcz/acrobits/deeplink/entity/SupportedScheme;)Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;

    move-result-object p0

    if-eqz p0, :cond_0

    .line 104
    invoke-static {p0}, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->-$$Nest$fgetmRegex(Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;)Lkotlin/text/Regex;

    move-result-object p0

    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/net/Uri;->decode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lkotlin/text/Regex;->matches(Ljava/lang/CharSequence;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    const/4 v1, 0x0

    if-eqz p1, :cond_3

    .line 113
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v2

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    if-eq v2, v3, :cond_1

    goto :goto_1

    .line 114
    :cond_1
    check-cast p1, Lcz/acrobits/deeplink/entity/SupportedScheme;

    .line 115
    iget-object v2, p0, Lcz/acrobits/deeplink/entity/SupportedScheme;->mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    iget-object v3, p1, Lcz/acrobits/deeplink/entity/SupportedScheme;->mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    if-ne v2, v3, :cond_2

    iget-object v2, p0, Lcz/acrobits/deeplink/entity/SupportedScheme;->mValue:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/deeplink/entity/SupportedScheme;->mValue:Ljava/lang/String;

    invoke-virtual {v2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v1

    :goto_0
    return v0

    :cond_3
    :goto_1
    return v1
.end method

.method public getType()Lcz/acrobits/deeplink/entity/SupportedScheme$Type;
    .locals 1

    .line 35
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/SupportedScheme;->mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    return-object v0
.end method

.method public getValue()Ljava/lang/String;
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/SupportedScheme;->mValue:Ljava/lang/String;

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 123
    iget-object v1, p0, Lcz/acrobits/deeplink/entity/SupportedScheme;->mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/deeplink/entity/SupportedScheme;->mValue:Ljava/lang/String;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method
