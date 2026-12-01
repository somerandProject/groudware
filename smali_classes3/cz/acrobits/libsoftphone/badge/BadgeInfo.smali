.class Lcz/acrobits/libsoftphone/badge/BadgeInfo;
.super Ljava/lang/Object;
.source "BadgeInfo.java"


# instance fields
.field public final channelName:Ljava/lang/String;

.field public final count:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>(Ljava/lang/String;Ljava/util/Map;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            "Ljava/lang/Integer;",
            ">;)V"
        }
    .end annotation

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 19
    iput-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->channelName:Ljava/lang/String;

    .line 20
    iput-object p2, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->count:Ljava/util/Map;

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 58
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/badge/BadgeInfo;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    .line 60
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/badge/BadgeInfo;

    .line 61
    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->channelName:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->channelName:Ljava/lang/String;

    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->count:Ljava/util/Map;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->count:Ljava/util/Map;

    invoke-static {v1, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v2

    :goto_0
    return v0
.end method

.method public getAddresses()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            ">;"
        }
    .end annotation

    .line 34
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->count:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object v0

    return-object v0
.end method

.method public getChannelAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;
    .locals 1

    .line 27
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->channelName:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->ofChannel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->build()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object v0

    return-object v0
.end method

.method public getChannelCount()I
    .locals 2

    .line 41
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->count:Ljava/util/Map;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->getChannelAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/badge/BadgeInfo$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    return v0
.end method

.method public getCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)I
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->count:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    const/4 v0, 0x0

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/badge/BadgeInfo$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    return p1
.end method

.method public hashCode()I
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 69
    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->channelName:Ljava/lang/String;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->count:Ljava/util/Map;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method
