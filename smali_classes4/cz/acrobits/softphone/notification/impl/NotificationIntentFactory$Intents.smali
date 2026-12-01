.class public Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;
.super Ljava/lang/Object;
.source "NotificationIntentFactory.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Intents"
.end annotation


# instance fields
.field public final contentIntent:Landroid/content/Intent;

.field public final deleteIntent:Landroid/app/PendingIntent;

.field public final fullscreenIntent:Landroid/app/PendingIntent;


# direct methods
.method public constructor <init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V
    .locals 0

    .line 98
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 99
    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;->contentIntent:Landroid/content/Intent;

    .line 100
    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;->fullscreenIntent:Landroid/app/PendingIntent;

    .line 101
    iput-object p3, p0, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;->deleteIntent:Landroid/app/PendingIntent;

    return-void
.end method
