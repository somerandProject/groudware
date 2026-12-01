.class public final synthetic Lcz/acrobits/softphone/notification/impl/NotificationEmitter$-CC;
.super Ljava/lang/Object;
.source "NotificationEmitter.java"


# direct methods
.method public static create(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;)Lcz/acrobits/softphone/notification/impl/NotificationEmitter;
    .locals 1

    .line 35
    new-instance v0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;)V

    return-object v0
.end method
