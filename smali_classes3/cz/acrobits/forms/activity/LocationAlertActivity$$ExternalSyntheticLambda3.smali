.class public final synthetic Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/activity/LocationAlertActivity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/activity/LocationAlertActivity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/forms/activity/LocationAlertActivity;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/forms/activity/LocationAlertActivity;

    invoke-virtual {v0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->lambda$showNotFoundAlertDialog$0$cz-acrobits-forms-activity-LocationAlertActivity()V

    return-void
.end method
