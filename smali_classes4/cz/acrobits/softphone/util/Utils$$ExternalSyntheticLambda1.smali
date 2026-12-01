.class public final synthetic Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic f$0:Ljava/lang/Runnable;

.field public final synthetic f$1:Z


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Runnable;Z)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda1;->f$0:Ljava/lang/Runnable;

    iput-boolean p2, p0, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda1;->f$1:Z

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda1;->f$0:Ljava/lang/Runnable;

    iget-boolean v1, p0, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda1;->f$1:Z

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/util/Utils;->lambda$showPermissionDeniedSnack$4(Ljava/lang/Runnable;ZLandroid/view/View;)V

    return-void
.end method
