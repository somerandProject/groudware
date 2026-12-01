.class public interface abstract Lcz/acrobits/softphone/notification/impl/NotificationEmitter;
.super Ljava/lang/Object;
.source "NotificationEmitter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;,
        Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;
    }
.end annotation


# virtual methods
.method public abstract hide(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
.end method

.method public abstract hide(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
.end method

.method public abstract hideAll()V
.end method

.method public abstract show(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
.end method

.method public abstract show(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
.end method
