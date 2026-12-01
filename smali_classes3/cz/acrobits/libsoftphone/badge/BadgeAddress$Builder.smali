.class public Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;
.super Ljava/lang/Object;
.source "BadgeAddress.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/badge/BadgeAddress;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;
    }
.end annotation


# instance fields
.field private final mChannel:Ljava/lang/String;

.field private mSubChannel:Ljava/lang/String;


# direct methods
.method private constructor <init>(Ljava/lang/String;)V
    .locals 1

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 20
    iput-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->mSubChannel:Ljava/lang/String;

    .line 34
    iput-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->mChannel:Ljava/lang/String;

    return-void
.end method

.method public static ofChannel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;
    .locals 1

    const-string v0, "channel must not be null"

    .line 26
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;-><init>(Ljava/lang/String;)V

    return-object v0
.end method


# virtual methods
.method public build()Lcz/acrobits/libsoftphone/badge/BadgeAddress;
    .locals 3

    .line 111
    new-instance v0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->mChannel:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->mSubChannel:Ljava/lang/String;

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder$BadgeAddressImpl;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method public setSubChannel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;
    .locals 0

    .line 41
    iput-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->mSubChannel:Ljava/lang/String;

    return-object p0
.end method
