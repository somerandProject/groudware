.class public final synthetic Lcz/acrobits/libsoftphone/badge/BadgeChannel$-CC;
.super Ljava/lang/Object;
.source "BadgeChannel.java"


# direct methods
.method public static $default$getAddress(Lcz/acrobits/libsoftphone/badge/BadgeChannel;)Lcz/acrobits/libsoftphone/badge/BadgeAddress;
    .locals 1
    .param p0, "_this"    # Lcz/acrobits/libsoftphone/badge/BadgeChannel;

    .line 17
    invoke-interface {p0}, Lcz/acrobits/libsoftphone/badge/BadgeChannel;->getName()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->ofChannel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;

    move-result-object v0

    .line 18
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->build()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object v0

    return-object v0
.end method
