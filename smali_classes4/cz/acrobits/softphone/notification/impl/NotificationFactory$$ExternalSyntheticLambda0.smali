.class public final synthetic Lcz/acrobits/softphone/notification/impl/NotificationFactory$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Landroidx/core/app/NotificationCompat$Builder;

.field public final synthetic f$1:Landroid/content/Context;

.field public final synthetic f$2:Ljava/util/List;


# direct methods
.method public synthetic constructor <init>(Landroidx/core/app/NotificationCompat$Builder;Landroid/content/Context;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$$ExternalSyntheticLambda0;->f$0:Landroidx/core/app/NotificationCompat$Builder;

    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$$ExternalSyntheticLambda0;->f$1:Landroid/content/Context;

    iput-object p3, p0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$$ExternalSyntheticLambda0;->f$2:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$$ExternalSyntheticLambda0;->f$0:Landroidx/core/app/NotificationCompat$Builder;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$$ExternalSyntheticLambda0;->f$1:Landroid/content/Context;

    iget-object v2, p0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$$ExternalSyntheticLambda0;->f$2:Ljava/util/List;

    check-cast p1, Landroid/content/Intent;

    invoke-static {v0, v1, v2, p1}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->lambda$buildNotificationFromArgumentList$0(Landroidx/core/app/NotificationCompat$Builder;Landroid/content/Context;Ljava/util/List;Landroid/content/Intent;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
