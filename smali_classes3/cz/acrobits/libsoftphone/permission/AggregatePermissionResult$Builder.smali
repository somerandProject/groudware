.class public Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;
.super Ljava/lang/Object;
.source "AggregatePermissionResult.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# instance fields
.field private final permissions:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/permission/Permission$Status;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 36
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;->permissions:Ljava/util/Map;

    return-void
.end method


# virtual methods
.method public add(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/Permission$Status;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;->permissions:Ljava/util/Map;

    invoke-interface {v0, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object p0
.end method

.method public addAll(Ljava/util/Map;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/permission/Permission$Status;",
            ">;)",
            "Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;"
        }
    .end annotation

    .line 74
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;->permissions:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->putAll(Ljava/util/Map;)V

    return-object p0
.end method

.method public addDenied(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;
    .locals 2

    .line 58
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;->permissions:Ljava/util/Map;

    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object p0
.end method

.method public addDeniedPermanently(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;
    .locals 2

    .line 66
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;->permissions:Ljava/util/Map;

    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object p0
.end method

.method public addGranted(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;
    .locals 2

    .line 50
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;->permissions:Ljava/util/Map;

    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object p0
.end method

.method public build()Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;
    .locals 1

    .line 82
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;->permissions:Ljava/util/Map;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$-CC;->of(Ljava/util/Map;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;

    move-result-object v0

    return-object v0
.end method
