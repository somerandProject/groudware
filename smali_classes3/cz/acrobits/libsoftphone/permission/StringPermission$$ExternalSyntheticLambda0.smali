.class public final synthetic Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/permission/StringPermission;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;

.field public final synthetic f$2:Ljava/lang/String;

.field public final synthetic f$3:Ljava/util/Set;

.field public final synthetic f$4:Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/permission/StringPermission;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;Ljava/lang/String;Ljava/util/Set;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/permission/StringPermission;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;

    iput-object p3, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$3:Ljava/util/Set;

    iput-object p5, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$4:Lcz/acrobits/libsoftphone/permission/OnPermissionResult;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V
    .locals 6

    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/permission/StringPermission;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$3:Ljava/util/Set;

    iget-object v4, p0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;->f$4:Lcz/acrobits/libsoftphone/permission/OnPermissionResult;

    move-object v5, p1

    invoke-virtual/range {v0 .. v5}, Lcz/acrobits/libsoftphone/permission/StringPermission;->lambda$request$3$cz-acrobits-libsoftphone-permission-StringPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;Ljava/lang/String;Ljava/util/Set;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    return-void
.end method
