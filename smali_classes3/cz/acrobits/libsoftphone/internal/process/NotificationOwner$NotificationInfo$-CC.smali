.class public final synthetic Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$-CC;
.super Ljava/lang/Object;
.source "NotificationOwner.java"


# direct methods
.method public static of(Ljava/lang/Integer;Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;
    .locals 1

    const-string v0, "id is null"

    .line 39
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "notification is null"

    .line 40
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 42
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$1;-><init>(Ljava/lang/Integer;Landroid/app/Notification;)V

    return-object v0
.end method
