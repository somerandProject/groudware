.class public final synthetic Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/PermissionWidget;

.field public final synthetic f$1:I

.field public final synthetic f$2:I

.field public final synthetic f$3:Z

.field public final synthetic f$4:[Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/PermissionWidget;IIZ[Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/forms/widget/PermissionWidget;

    iput p2, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$1:I

    iput p3, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$2:I

    iput-boolean p4, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$3:Z

    iput-object p5, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$4:[Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 6

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/forms/widget/PermissionWidget;

    iget v1, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$1:I

    iget v2, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$2:I

    iget-boolean v3, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$3:Z

    iget-object v4, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;->f$4:[Ljava/lang/String;

    move-object v5, p1

    invoke-virtual/range {v0 .. v5}, Lcz/acrobits/forms/widget/PermissionWidget;->lambda$requestPermission$3$cz-acrobits-forms-widget-PermissionWidget(IIZ[Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
