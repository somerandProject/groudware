.class public Lcz/acrobits/deeplink/DeeplinkServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "DeeplinkServiceImpl.java"

# interfaces
.implements Lcz/acrobits/deeplink/DeeplinkService;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/deeplink/DeeplinkService;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mMappedSupportedSchemes:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme$Type;",
            "Ljava/util/Set<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme;",
            ">;>;"
        }
    .end annotation
.end field

.field private final mSupportedSchemes:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 33
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/deeplink/DeeplinkServiceImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 28
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 35
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->mSupportedSchemes:Ljava/util/List;

    .line 36
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->mMappedSupportedSchemes:Ljava/util/Map;

    return-void
.end method

.method static synthetic lambda$getAnySupportedScheme$1(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;Lcz/acrobits/deeplink/entity/SupportedScheme;)Z
    .locals 0

    .line 96
    invoke-virtual {p1}, Lcz/acrobits/deeplink/entity/SupportedScheme;->getType()Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    move-result-object p1

    if-ne p1, p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$getSupportedSchemes$0(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;Lcz/acrobits/deeplink/entity/SupportedScheme;)Z
    .locals 0

    .line 86
    invoke-virtual {p1}, Lcz/acrobits/deeplink/entity/SupportedScheme;->getType()Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    move-result-object p1

    if-ne p1, p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$tryResolveUri$2(Landroid/net/Uri;Lcz/acrobits/deeplink/entity/SupportedScheme;)Z
    .locals 0

    .line 107
    invoke-virtual {p1}, Lcz/acrobits/deeplink/entity/SupportedScheme;->getValue()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method private static parseSupportedSchemes(Landroid/content/Context;I)Ljava/util/List;
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "I)",
            "Ljava/util/List<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme;",
            ">;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    .line 136
    :try_start_0
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getXml(I)Landroid/content/res/XmlResourceParser;

    move-result-object p0

    .line 137
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    const/4 v0, 0x0

    const/4 v1, 0x1

    move v2, v0

    .line 141
    :goto_0
    invoke-interface {p0}, Landroid/content/res/XmlResourceParser;->getEventType()I

    move-result v3

    if-eq v3, v1, :cond_10

    const/4 v4, 0x2

    if-ne v3, v4, :cond_f

    .line 145
    invoke-interface {p0}, Landroid/content/res/XmlResourceParser;->getName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/String;->hashCode()I

    move-result v4

    const v5, -0x361eca5b

    const/4 v6, -0x1

    if-eq v4, v5, :cond_1

    const v5, 0x72457f6e

    if-eq v4, v5, :cond_0

    goto :goto_1

    :cond_0
    const-string v4, "schemes"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_2

    move v3, v0

    goto :goto_2

    :cond_1
    const-string v4, "scheme"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_2

    move v3, v1

    goto :goto_2

    :cond_2
    :goto_1
    move v3, v6

    :goto_2
    if-eqz v3, :cond_d

    if-ne v3, v1, :cond_c

    const/4 v3, 0x0

    move v5, v0

    move-object v4, v3

    .line 161
    :goto_3
    invoke-interface {p0}, Landroid/content/res/XmlResourceParser;->getAttributeCount()I

    move-result v7

    if-ge v5, v7, :cond_9

    .line 163
    invoke-interface {p0, v5}, Landroid/content/res/XmlResourceParser;->getAttributeName(I)Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v7}, Ljava/lang/String;->hashCode()I

    move-result v8

    const v9, 0x368f3a

    if-eq v8, v9, :cond_4

    const v9, 0x6ac9171

    if-eq v8, v9, :cond_3

    goto :goto_4

    :cond_3
    const-string v8, "value"

    invoke-virtual {v7, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_5

    move v7, v1

    goto :goto_5

    :cond_4
    const-string v8, "type"

    invoke-virtual {v7, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_5

    move v7, v0

    goto :goto_5

    :cond_5
    :goto_4
    move v7, v6

    :goto_5
    if-eqz v7, :cond_8

    if-ne v7, v1, :cond_7

    .line 169
    invoke-interface {p0, v5}, Landroid/content/res/XmlResourceParser;->getAttributeValue(I)Ljava/lang/String;

    move-result-object v4

    const-string v7, "([a-z0-9._-]+)"

    .line 170
    invoke-virtual {v4, v7}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result v7

    if-eqz v7, :cond_6

    goto :goto_6

    .line 171
    :cond_6
    new-instance p0, Ljava/lang/IllegalArgumentException;

    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Malformed value "

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0

    .line 174
    :cond_7
    new-instance p1, Ljava/lang/IllegalArgumentException;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Unexpected argument "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p0, v5}, Landroid/content/res/XmlResourceParser;->getAttributeName(I)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-direct {p1, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 166
    :cond_8
    invoke-interface {p0, v5}, Landroid/content/res/XmlResourceParser;->getAttributeValue(I)Ljava/lang/String;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->parse(Ljava/lang/String;)Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    move-result-object v3

    :goto_6
    add-int/lit8 v5, v5, 0x1

    goto :goto_3

    :cond_9
    if-eqz v3, :cond_b

    if-eqz v4, :cond_a

    .line 183
    new-instance v5, Lcz/acrobits/deeplink/entity/SupportedScheme;

    invoke-direct {v5, v3, v4}, Lcz/acrobits/deeplink/entity/SupportedScheme;-><init>(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;Ljava/lang/String;)V

    invoke-interface {p1, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_7

    .line 181
    :cond_a
    new-instance p0, Ljava/lang/IllegalArgumentException;

    const-string p1, "Missing value attribute"

    invoke-direct {p0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0

    .line 178
    :cond_b
    new-instance p0, Ljava/lang/IllegalArgumentException;

    const-string p1, "Missing type attribute"

    invoke-direct {p0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0

    .line 156
    :cond_c
    new-instance p1, Ljava/lang/IllegalArgumentException;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Unexpected tag "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p0}, Landroid/content/res/XmlResourceParser;->getName()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-direct {p1, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_d
    if-nez v2, :cond_e

    .line 151
    invoke-interface {p0}, Landroid/content/res/XmlResourceParser;->next()I

    move v2, v1

    goto/16 :goto_0

    .line 149
    :cond_e
    new-instance p0, Ljava/lang/IllegalArgumentException;

    const-string p1, "Multiple schemes tags"

    invoke-direct {p0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0

    .line 186
    :cond_f
    :goto_7
    invoke-interface {p0}, Landroid/content/res/XmlResourceParser;->next()I
    :try_end_0
    .catch Lorg/xmlpull/v1/XmlPullParserException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    goto/16 :goto_0

    :cond_10
    return-object p1

    :catch_0
    move-exception p0

    goto :goto_8

    :catch_1
    move-exception p0

    .line 193
    :goto_8
    new-instance p1, Ljava/lang/IllegalArgumentException;

    invoke-direct {p1, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/Throwable;)V

    throw p1
.end method


# virtual methods
.method public getAnySupportedScheme(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;)Lcz/acrobits/deeplink/entity/SupportedScheme;
    .locals 2

    .line 95
    iget-object v0, p0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->mSupportedSchemes:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/deeplink/DeeplinkServiceImpl$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/deeplink/DeeplinkServiceImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;)V

    .line 96
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 97
    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    .line 98
    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/deeplink/entity/SupportedScheme;

    return-object p1
.end method

.method public getDeeplinkIntent(Landroid/net/Uri;)Landroid/content/Intent;
    .locals 2

    .line 74
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/deeplink/RouterActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "android.intent.action.VIEW"

    .line 75
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    .line 76
    invoke-virtual {v0, p1}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    move-result-object p1

    const/high16 v0, 0x810000

    .line 77
    invoke-virtual {p1, v0}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public getSupportedSchemes()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme$Type;",
            "Ljava/util/Set<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme;",
            ">;>;"
        }
    .end annotation

    .line 66
    iget-object v0, p0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->mMappedSupportedSchemes:Ljava/util/Map;

    invoke-static {v0}, Ljava/util/Collections;->unmodifiableMap(Ljava/util/Map;)Ljava/util/Map;

    move-result-object v0

    return-object v0
.end method

.method public getSupportedSchemes(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;)Ljava/util/Set;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/deeplink/entity/SupportedScheme$Type;",
            ")",
            "Ljava/util/Set<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme;",
            ">;"
        }
    .end annotation

    .line 85
    iget-object v0, p0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->mSupportedSchemes:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/deeplink/DeeplinkServiceImpl$$ExternalSyntheticLambda3;

    invoke-direct {v1, p1}, Lcz/acrobits/deeplink/DeeplinkServiceImpl$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;)V

    .line 86
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 87
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Set;

    return-object p1
.end method

.method public onServiceCreated()V
    .locals 7

    const/4 v0, 0x0

    const/4 v1, 0x1

    .line 45
    :try_start_0
    sget v2, Lcz/acrobits/gui/softphone/R$xml;->supported_schemes:I

    invoke-static {p0, v2}, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->parseSupportedSchemes(Landroid/content/Context;I)Ljava/util/List;

    move-result-object v2

    .line 47
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    .line 48
    invoke-interface {v2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :goto_0
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_0

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/deeplink/entity/SupportedScheme;

    .line 49
    invoke-virtual {v5}, Lcz/acrobits/deeplink/entity/SupportedScheme;->getValue()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v5, ", "

    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 50
    :cond_0
    sget-object v4, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v5, "Router supports: %s"

    new-array v6, v1, [Ljava/lang/Object;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    aput-object v3, v6, v0

    invoke-virtual {v4, v5, v6}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 52
    iget-object v3, p0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->mSupportedSchemes:Ljava/util/List;

    invoke-interface {v3, v2}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 53
    iget-object v3, p0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->mMappedSupportedSchemes:Ljava/util/Map;

    invoke-static {v2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v2

    sget-object v4, Lcz/acrobits/deeplink/DeeplinkServiceImpl$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/deeplink/DeeplinkServiceImpl$$ExternalSyntheticLambda0;

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v5

    invoke-static {v4, v5}, Lj$/util/stream/Collectors;->groupingBy(Lj$/util/function/Function;Lj$/util/stream/Collector;)Lj$/util/stream/Collector;

    move-result-object v4

    invoke-interface {v2, v4}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map;

    invoke-interface {v3, v2}, Ljava/util/Map;->putAll(Ljava/util/Map;)V
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception v2

    .line 57
    sget-object v3, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    aput-object v2, v1, v0

    const-string v0, "Failed to parse supported schemes, reason: %s"

    invoke-virtual {v3, v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_1
    return-void
.end method

.method public tryResolveUri(Landroid/net/Uri;)Lcz/acrobits/deeplink/entity/SupportedScheme;
    .locals 7

    .line 106
    iget-object v0, p0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->mSupportedSchemes:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/deeplink/DeeplinkServiceImpl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/deeplink/DeeplinkServiceImpl$$ExternalSyntheticLambda1;-><init>(Landroid/net/Uri;)V

    .line 107
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 108
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    .line 111
    invoke-interface {v0}, Ljava/util/Collection;->size()I

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-eqz v1, :cond_1

    if-eq v1, v3, :cond_0

    .line 122
    sget-object v1, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v5, v4, [Ljava/lang/Object;

    invoke-virtual {p1}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v6

    aput-object v6, v5, v2

    aput-object p1, v5, v3

    const-string v6, "Found equal schemes (%s) with different use cases, trying to detect actual one for uri : %s"

    invoke-virtual {v1, v6, v5}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 123
    invoke-static {v0, p1}, Lcz/acrobits/deeplink/entity/SupportedScheme;->tryDetectSupportedScheme(Ljava/util/Collection;Landroid/net/Uri;)Lcz/acrobits/deeplink/entity/SupportedScheme;

    move-result-object v0

    if-nez v0, :cond_2

    new-array v4, v4, [Ljava/lang/Object;

    .line 125
    invoke-virtual {p1}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v4, v2

    aput-object p1, v4, v3

    const-string p1, "Can\'t detect uri use case due to scheme clash, scheme : %s; uri : %s"

    invoke-virtual {v1, p1, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 114
    :cond_0
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    invoke-virtual {p1}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p1

    move-object v0, p1

    check-cast v0, Lcz/acrobits/deeplink/entity/SupportedScheme;

    goto :goto_0

    .line 118
    :cond_1
    sget-object v0, Lcz/acrobits/deeplink/DeeplinkServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v3, [Ljava/lang/Object;

    aput-object p1, v1, v2

    const-string p1, "Can\'t find any supported scheme for uri : %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    :cond_2
    :goto_0
    return-object v0
.end method
