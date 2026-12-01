.class final Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;
.super Ljava/lang/Object;
.source "SupportedScheme.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/deeplink/entity/SupportedScheme;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "SupportedUriFormat"
.end annotation


# static fields
.field private static final COMMON_URI_FORMATS:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mRegex:Lkotlin/text/Regex;

.field private final mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;


# direct methods
.method static bridge synthetic -$$Nest$fgetmRegex(Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;)Lkotlin/text/Regex;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->mRegex:Lkotlin/text/Regex;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$smfromScheme(Lcz/acrobits/deeplink/entity/SupportedScheme;)Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;
    .locals 0

    invoke-static {p0}, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->fromScheme(Lcz/acrobits/deeplink/entity/SupportedScheme;)Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;

    move-result-object p0

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 6

    .line 130
    new-instance v0, Ljava/util/HashSet;

    const/4 v1, 0x3

    new-array v1, v1, [Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;

    new-instance v2, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;

    sget-object v3, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Call:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    new-instance v4, Lkotlin/text/Regex;

    const-string v5, ".+:(\\/\\/)?\\+*[\\d\\*#]+(\\?dialAction=[a-zA-Z]+)?(@((?!-)[A-Za-z0-9-]{1,63}(?<!-)\\.)+[A-Za-z]{2,6})?"

    invoke-direct {v4, v5}, Lkotlin/text/Regex;-><init>(Ljava/lang/String;)V

    invoke-direct {v2, v3, v4}, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;-><init>(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;Lkotlin/text/Regex;)V

    const/4 v3, 0x0

    aput-object v2, v1, v3

    new-instance v2, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;

    sget-object v3, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Command:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    new-instance v4, Lkotlin/text/Regex;

    const-string v5, "(.+:(\\/\\/)?\\?_cmd=)app:(\\/\\/)?[a-z\\/-]+.*"

    invoke-direct {v4, v5}, Lkotlin/text/Regex;-><init>(Ljava/lang/String;)V

    invoke-direct {v2, v3, v4}, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;-><init>(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;Lkotlin/text/Regex;)V

    const/4 v3, 0x1

    aput-object v2, v1, v3

    new-instance v2, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;

    sget-object v3, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Provisioning:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    new-instance v4, Lkotlin/text/Regex;

    const-string v5, ".+:(\\/\\/)?.+:.*@([a-zA-Z0-9.\\-_]+\\*?)"

    invoke-direct {v4, v5}, Lkotlin/text/Regex;-><init>(Ljava/lang/String;)V

    invoke-direct {v2, v3, v4}, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;-><init>(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;Lkotlin/text/Regex;)V

    const/4 v3, 0x2

    aput-object v2, v1, v3

    .line 132
    invoke-static {v1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/HashSet;-><init>(Ljava/util/Collection;)V

    sput-object v0, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->COMMON_URI_FORMATS:Ljava/util/Set;

    return-void
.end method

.method private constructor <init>(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;Lkotlin/text/Regex;)V
    .locals 0

    .line 150
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 151
    iput-object p1, p0, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    .line 152
    iput-object p2, p0, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->mRegex:Lkotlin/text/Regex;

    return-void
.end method

.method private static fromScheme(Lcz/acrobits/deeplink/entity/SupportedScheme;)Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;
    .locals 2

    .line 159
    sget-object v0, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->COMMON_URI_FORMATS:Ljava/util/Set;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/deeplink/entity/SupportedScheme;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;

    return-object p0
.end method

.method static synthetic lambda$fromScheme$0(Lcz/acrobits/deeplink/entity/SupportedScheme;Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;)Z
    .locals 0

    .line 159
    iget-object p1, p1, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->mType:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    invoke-static {p0}, Lcz/acrobits/deeplink/entity/SupportedScheme;->-$$Nest$fgetmType(Lcz/acrobits/deeplink/entity/SupportedScheme;)Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    move-result-object p0

    if-ne p1, p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method
