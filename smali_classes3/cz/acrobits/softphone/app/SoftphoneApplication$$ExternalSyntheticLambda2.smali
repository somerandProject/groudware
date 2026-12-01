.class public final synthetic Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Landroid/app/Notification;


# direct methods
.method public synthetic constructor <init>(Landroid/app/Notification;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda2;->f$0:Landroid/app/Notification;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda2;->f$0:Landroid/app/Notification;

    invoke-static {v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->lambda$showAccountStatusNotification$0(Landroid/app/Notification;)V

    return-void
.end method
