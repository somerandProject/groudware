.class public Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;
.super Ljava/lang/Object;
.source "NativeBadgeManager.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static clearCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
    .locals 0

    .line 82
    invoke-static {p0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;->fromBadgeAddress(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->clearCountNative(Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;)V

    return-void
.end method

.method private static native clearCountNative(Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method protected static native getChannelsNative()[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Ljava/lang/Integer;
    .locals 0

    .line 90
    invoke-static {p0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;->fromBadgeAddress(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->getCountNative(Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;)Ljava/lang/Integer;

    move-result-object p0

    return-object p0
.end method

.method private static native getCountNative(Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;)Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method protected static native getSubChannelsNative(Ljava/lang/String;)[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static onChanged()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 116
    :try_start_0
    const-class v0, Lcz/acrobits/libsoftphone/badge/BadgeService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/badge/MutableBadgeService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/badge/MutableBadgeService;->notifyDatasetChanged()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :catchall_0
    return-void
.end method

.method public static setCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;I)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    .line 72
    invoke-interface {p0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getSubChannel()Lj$/util/Optional;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$$ExternalSyntheticBackport0;->m(Lj$/util/Optional;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 75
    invoke-static {p0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;->fromBadgeAddress(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;

    move-result-object p0

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->setCountNative(Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;I)V

    return-void

    .line 73
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Error : incomplete badge address "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-direct {p1, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private static native setCountNative(Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
