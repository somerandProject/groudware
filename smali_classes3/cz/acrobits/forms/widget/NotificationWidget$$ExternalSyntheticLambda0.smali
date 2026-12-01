.class public final synthetic Lcz/acrobits/forms/widget/NotificationWidget$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/NotificationWidget;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/NotificationWidget;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/NotificationWidget$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/widget/NotificationWidget;

    iput-object p2, p0, Lcz/acrobits/forms/widget/NotificationWidget$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/forms/widget/NotificationWidget$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/widget/NotificationWidget;

    iget-object v1, p0, Lcz/acrobits/forms/widget/NotificationWidget$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/NotificationWidget;->lambda$onPermissionResult$0$cz-acrobits-forms-widget-NotificationWidget(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
