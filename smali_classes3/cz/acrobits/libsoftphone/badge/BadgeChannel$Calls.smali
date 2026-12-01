.class public final Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;
.super Ljava/lang/Object;
.source "BadgeChannel.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/badge/BadgeChannel;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/badge/BadgeChannel;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Calls"
.end annotation


# instance fields
.field private final mAccountId:Ljava/lang/String;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 31
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 32
    iput-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;->mAccountId:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 39
    iput-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;->mAccountId:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public getAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;
    .locals 2

    .line 58
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;->getName()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->ofChannel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;->mAccountId:Ljava/lang/String;

    .line 59
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->setSubChannel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;

    move-result-object v0

    .line 60
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->build()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object v0

    return-object v0
.end method

.method public getName()Ljava/lang/String;
    .locals 1

    const-string v0, "calls"

    return-object v0
.end method
