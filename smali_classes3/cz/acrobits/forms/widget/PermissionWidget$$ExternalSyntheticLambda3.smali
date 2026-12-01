.class public final synthetic Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/PermissionWidget;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/PermissionWidget;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/forms/widget/PermissionWidget;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/forms/widget/PermissionWidget;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/PermissionWidget;->lambda$requestPermission$2$cz-acrobits-forms-widget-PermissionWidget()V

    return-void
.end method
