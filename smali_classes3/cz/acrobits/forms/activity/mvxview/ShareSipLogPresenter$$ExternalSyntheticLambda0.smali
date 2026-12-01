.class public final synthetic Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

.field public final synthetic f$1:Landroid/net/Uri;

.field public final synthetic f$2:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Landroid/net/Uri;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    iput-object p2, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$$ExternalSyntheticLambda0;->f$1:Landroid/net/Uri;

    iput-object p3, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    iget-object v1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$$ExternalSyntheticLambda0;->f$1:Landroid/net/Uri;

    iget-object v2, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    invoke-static {v0, v1, v2, p1}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->$r8$lambda$Hm1zaLYpyYj7AheEHbhoZNB2lL8(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Landroid/net/Uri;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
