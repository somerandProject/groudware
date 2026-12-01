.class public final synthetic Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/softphone/media/MediaActivity$OnPermissionListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/media/MediaActivity;

.field public final synthetic f$1:Ljava/util/Set;

.field public final synthetic f$2:Z

.field public final synthetic f$3:Z


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/media/MediaActivity;Ljava/util/Set;ZZ)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/media/MediaActivity;

    iput-object p2, p0, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;->f$1:Ljava/util/Set;

    iput-boolean p3, p0, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;->f$2:Z

    iput-boolean p4, p0, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;->f$3:Z

    return-void
.end method


# virtual methods
.method public final onPermission(ZLjava/util/List;)V
    .locals 6

    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/media/MediaActivity;

    iget-object v1, p0, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;->f$1:Ljava/util/Set;

    iget-boolean v2, p0, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;->f$2:Z

    iget-boolean v3, p0, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;->f$3:Z

    move v4, p1

    move-object v5, p2

    invoke-virtual/range {v0 .. v5}, Lcz/acrobits/softphone/media/MediaActivity;->lambda$onCreate$1$cz-acrobits-softphone-media-MediaActivity(Ljava/util/Set;ZZZLjava/util/List;)V

    return-void
.end method
