.class public final synthetic Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/content/DialogInterface$OnClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/activity/ExceptionSettingsActivity;

.field public final synthetic f$1:I


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/activity/ExceptionSettingsActivity;I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/ExceptionSettingsActivity;

    iput p2, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda0;->f$1:I

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/content/DialogInterface;I)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/ExceptionSettingsActivity;

    iget v1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda0;->f$1:I

    invoke-virtual {v0, v1, p1, p2}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->lambda$displayDeleteAlert$1$cz-acrobits-forms-activity-ExceptionSettingsActivity(ILandroid/content/DialogInterface;I)V

    return-void
.end method
