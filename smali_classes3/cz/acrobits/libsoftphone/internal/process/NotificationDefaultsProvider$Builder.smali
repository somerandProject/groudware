.class public Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;
.super Ljava/lang/Object;
.source "NotificationDefaultsProvider.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# instance fields
.field private mChannelId:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mChannelName:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mNotificationId:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 52
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public build()Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;
    .locals 4

    .line 87
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->mChannelName:Lj$/util/function/Supplier;

    if-eqz v0, :cond_2

    .line 89
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->mChannelId:Lj$/util/function/Supplier;

    if-eqz v1, :cond_1

    .line 91
    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->mNotificationId:Lj$/util/function/Supplier;

    if-eqz v2, :cond_0

    .line 93
    new-instance v3, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    invoke-direct {v3, v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;-><init>(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;)V

    return-object v3

    .line 92
    :cond_0
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Notification id not set"

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 90
    :cond_1
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Channel id not set"

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 88
    :cond_2
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Channel name not set"

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public setChannelId(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/String;",
            ">;)",
            "Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;"
        }
    .end annotation

    .line 71
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->mChannelId:Lj$/util/function/Supplier;

    return-object p0
.end method

.method public setChannelName(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/String;",
            ">;)",
            "Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;"
        }
    .end annotation

    .line 63
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->mChannelName:Lj$/util/function/Supplier;

    return-object p0
.end method

.method public setNotificationId(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/Integer;",
            ">;)",
            "Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;"
        }
    .end annotation

    .line 79
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->mNotificationId:Lj$/util/function/Supplier;

    return-object p0
.end method
