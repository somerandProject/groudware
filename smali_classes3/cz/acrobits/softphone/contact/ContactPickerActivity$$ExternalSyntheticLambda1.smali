.class public final synthetic Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/ContactPickerActivity;

.field public final synthetic f$1:Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/ContactPickerActivity;Ljava/lang/Runnable;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/ContactPickerActivity;

    iput-object p2, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda1;->f$1:Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/ContactPickerActivity;

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda1;->f$1:Ljava/lang/Runnable;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->lambda$showPermissionSnack$2$cz-acrobits-softphone-contact-ContactPickerActivity(Ljava/lang/Runnable;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
