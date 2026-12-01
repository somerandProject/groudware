.class Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$1;
.super Ljava/lang/Object;
.source "NotificationOwner.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$-CC;->of(Ljava/lang/Integer;Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic val$id:Ljava/lang/Integer;

.field final synthetic val$notification:Landroid/app/Notification;


# direct methods
.method constructor <init>(Ljava/lang/Integer;Landroid/app/Notification;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 43
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$1;->val$id:Ljava/lang/Integer;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$1;->val$notification:Landroid/app/Notification;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getId()Ljava/lang/Integer;
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$1;->val$id:Ljava/lang/Integer;

    return-object v0
.end method

.method public getNotification()Landroid/app/Notification;
    .locals 1

    .line 58
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$1;->val$notification:Landroid/app/Notification;

    return-object v0
.end method
