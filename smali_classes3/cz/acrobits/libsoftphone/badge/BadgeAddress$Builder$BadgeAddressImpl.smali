.class Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;
.super Ljava/lang/Object;
.source "BadgeAddress.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/badge/BadgeAddress;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "BadgeAddressImpl"
.end annotation


# instance fields
.field private final mChannel:Ljava/lang/String;

.field private final mSubChannel:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 55
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 56
    iput-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mChannel:Ljava/lang/String;

    .line 57
    iput-object p2, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mSubChannel:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 83
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    .line 85
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;

    .line 86
    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mChannel:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mChannel:Ljava/lang/String;

    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mSubChannel:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mSubChannel:Ljava/lang/String;

    invoke-static {v1, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v2

    :goto_0
    return v0
.end method

.method public getChannel()Ljava/lang/String;
    .locals 1

    .line 65
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mChannel:Ljava/lang/String;

    return-object v0
.end method

.method public getSubChannel()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 73
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mSubChannel:Ljava/lang/String;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 94
    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mChannel:Ljava/lang/String;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mSubChannel:Ljava/lang/String;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 103
    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mChannel:Ljava/lang/String;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;->mSubChannel:Ljava/lang/String;

    if-eqz v1, :cond_0

    goto :goto_0

    :cond_0
    const-string v1, ""

    :goto_0
    const/4 v2, 0x1

    aput-object v1, v0, v2

    const-string v1, "%s / %s"

    invoke-static {v1, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
