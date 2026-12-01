.class public final Lcz/acrobits/libsoftphone/Instance$Notifications;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Notifications"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/Instance$Notifications$Push;
    }
.end annotation


# static fields
.field public static final CHANNEL_ID:Ljava/lang/String; = "SDKForegroundServiceRepository"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 3061
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static update(Landroid/app/Notification;)V
    .locals 1

    .line 3086
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->getInstance()Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->setNotification(Landroid/app/Notification;)V

    return-void
.end method
