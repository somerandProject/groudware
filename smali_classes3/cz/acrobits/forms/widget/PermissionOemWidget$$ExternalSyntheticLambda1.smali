.class public final synthetic Lcz/acrobits/forms/widget/PermissionOemWidget$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/PermissionOemWidget;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/PermissionOemWidget;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/PermissionOemWidget$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/forms/widget/PermissionOemWidget;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/forms/widget/PermissionOemWidget;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->lambda$requestPermission$1$cz-acrobits-forms-widget-PermissionOemWidget(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
