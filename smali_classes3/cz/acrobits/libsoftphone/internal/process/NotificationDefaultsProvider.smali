.class final Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;
.super Ljava/lang/Object;
.source "NotificationDefaultsProvider.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;
    }
.end annotation


# instance fields
.field private final mChannelId:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final mChannelName:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final mNotificationId:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/String;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/String;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/Integer;",
            ">;)V"
        }
    .end annotation

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 22
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->mChannelName:Lj$/util/function/Supplier;

    .line 23
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->mChannelId:Lj$/util/function/Supplier;

    .line 24
    iput-object p3, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->mNotificationId:Lj$/util/function/Supplier;

    return-void
.end method


# virtual methods
.method public getChannelId()Ljava/lang/String;
    .locals 1

    .line 40
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->mChannelId:Lj$/util/function/Supplier;

    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public getChannelName()Ljava/lang/String;
    .locals 1

    .line 32
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->mChannelName:Lj$/util/function/Supplier;

    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public getNotificationId()Ljava/lang/Integer;
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->mNotificationId:Lj$/util/function/Supplier;

    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    return-object v0
.end method
