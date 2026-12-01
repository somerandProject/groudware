.class public Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;
.super Ljava/lang/Object;
.source "NativeBadgeManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/badge/BadgeAddress;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "NativeBadgeAddress"
.end annotation


# instance fields
.field private channel:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private subChannel:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static fromBadgeAddress(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;
    .locals 3

    .line 47
    instance-of v0, p0, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;

    if-eqz v0, :cond_0

    .line 48
    check-cast p0, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;

    return-object p0

    :cond_0
    const/4 v0, 0x0

    if-nez p0, :cond_1

    return-object v0

    .line 53
    :cond_1
    new-instance v1, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;-><init>()V

    .line 54
    invoke-interface {p0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getChannel()Ljava/lang/String;

    move-result-object v2

    iput-object v2, v1, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;->channel:Ljava/lang/String;

    .line 55
    invoke-interface {p0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getSubChannel()Lj$/util/Optional;

    move-result-object p0

    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    iput-object p0, v1, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;->subChannel:Ljava/lang/String;

    return-object v1
.end method


# virtual methods
.method public getChannel()Ljava/lang/String;
    .locals 1

    .line 24
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;->channel:Ljava/lang/String;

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

    .line 32
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;->subChannel:Ljava/lang/String;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method
