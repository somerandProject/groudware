.class public final Lcz/acrobits/libsoftphone/badge/BadgeChannel$Contacts;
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
    name = "Contacts"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 122
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic getAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;
    .locals 1

    invoke-static {p0}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$-CC;->$default$getAddress(Lcz/acrobits/libsoftphone/badge/BadgeChannel;)Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object v0

    return-object v0
.end method

.method public getName()Ljava/lang/String;
    .locals 1

    const-string v0, "contacts"

    return-object v0
.end method
