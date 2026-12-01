.class public final synthetic Lcz/acrobits/softphone/util/MediaUtils$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Ljava/io/File;


# direct methods
.method public synthetic constructor <init>(Ljava/io/File;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/util/MediaUtils$$ExternalSyntheticLambda0;->f$0:Ljava/io/File;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/util/MediaUtils$$ExternalSyntheticLambda0;->f$0:Ljava/io/File;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/util/MediaUtils;->lambda$downloadMediaFile$0(Ljava/io/File;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
