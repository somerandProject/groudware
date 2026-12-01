.class Lcz/acrobits/libsoftphone/permission/StringPermission;
.super Ljava/lang/Object;
.source "StringPermission.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/Permission;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mPermissionStrings:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 39
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/permission/StringPermission;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/StringPermission;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 46
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 48
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda4;

    .line 49
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 50
    invoke-interface {p1}, Lj$/util/stream/Stream;->distinct()Lj$/util/stream/Stream;

    move-result-object p1

    .line 51
    invoke-interface {p1}, Lj$/util/stream/Stream;->sorted()Lj$/util/stream/Stream;

    move-result-object p1

    .line 52
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    .line 53
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 54
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "There should be at least one non-empty permission argument!"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method static synthetic lambda$checkCurrentStatus$1(Ljava/lang/String;)Z
    .locals 0

    .line 80
    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->check(Ljava/lang/String;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$checkCurrentStatus$2(Landroid/app/Activity;Ljava/lang/String;)Z
    .locals 0

    .line 99
    invoke-static {p1, p0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->shouldShowPermissionRationale(Ljava/lang/String;Landroid/app/Activity;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$new$0(Ljava/lang/String;)Z
    .locals 0

    if-eqz p0, :cond_0

    .line 49
    invoke-virtual {p0}, Ljava/lang/String;->isEmpty()Z

    move-result p0

    if-nez p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method


# virtual methods
.method public checkCurrentStatus()Lcz/acrobits/libsoftphone/permission/Permission$Status;
    .locals 3

    .line 78
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    .line 79
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda3;

    .line 80
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 81
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    .line 83
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 84
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    return-object v0

    .line 86
    :cond_0
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda2;

    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 87
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    return-object v0

    .line 89
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    .line 90
    instance-of v2, v1, Landroid/app/Activity;

    if-nez v2, :cond_2

    .line 92
    sget-object v0, Lcz/acrobits/libsoftphone/permission/StringPermission;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "There is no Activity context available, permission will be considered DeniedForNow."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 93
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    return-object v0

    .line 95
    :cond_2
    check-cast v1, Landroid/app/Activity;

    .line 98
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v2, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda1;

    invoke-direct {v2, v1}, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda1;-><init>(Landroid/app/Activity;)V

    .line 99
    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 100
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    goto :goto_0

    :cond_3
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    :goto_0
    return-object v0
.end method

.method public contains(Ljava/lang/String;)Z
    .locals 1

    .line 159
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 1

    if-ne p0, p1, :cond_0

    const/4 p1, 0x1

    return p1

    .line 110
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/permission/StringPermission;

    if-nez v0, :cond_1

    const/4 p1, 0x0

    return p1

    .line 112
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/permission/StringPermission;

    .line 113
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->equals(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public final getPermissionStrings()[Ljava/lang/String;
    .locals 2

    .line 62
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    .line 121
    iget-object v1, p0, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method public isGranted()Z
    .locals 2

    .line 70
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/permission/StringPermission;->checkCurrentStatus()Lcz/acrobits/libsoftphone/permission/Permission$Status;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public synthetic lambda$request$3$cz-acrobits-libsoftphone-permission-StringPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;Ljava/lang/String;Ljava/util/Set;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;Lcz/acrobits/libsoftphone/permission/Permission$Status;)V
    .locals 0

    .line 147
    invoke-virtual {p1, p2, p5}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;->add(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/Permission$Status;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;

    .line 148
    invoke-interface {p3, p2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 149
    invoke-interface {p3}, Ljava/util/Set;->size()I

    move-result p2

    iget-object p3, p0, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    invoke-interface {p3}, Ljava/util/List;->size()I

    move-result p3

    if-ne p2, p3, :cond_0

    if-eqz p4, :cond_0

    .line 150
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;->build()Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;

    move-result-object p1

    invoke-interface {p4, p1}, Lcz/acrobits/libsoftphone/permission/OnPermissionResult;->onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    :cond_0
    return-void
.end method

.method public request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V
    .locals 11

    .line 141
    new-instance v6, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;

    invoke-direct {v6}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;-><init>()V

    .line 143
    new-instance v7, Ljava/util/HashSet;

    invoke-direct {v7}, Ljava/util/HashSet;-><init>()V

    .line 145
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v8

    :goto_0
    invoke-interface {v8}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {v8}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    move-object v9, v0

    check-cast v9, Ljava/lang/String;

    .line 146
    new-instance v10, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;

    move-object v0, v10

    move-object v1, p0

    move-object v2, v6

    move-object v3, v9

    move-object v4, v7

    move-object v5, p1

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/libsoftphone/permission/StringPermission$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/permission/StringPermission;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;Ljava/lang/String;Ljava/util/Set;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    invoke-static {v9, v10}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->request(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 4

    .line 130
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/StringPermission;->mPermissionStrings:Ljava/util/List;

    .line 131
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    const-string v1, ", "

    const-string v2, "StringPermission["

    const-string v3, "]"

    .line 132
    invoke-static {v1, v2, v3}, Lj$/util/stream/Collectors;->joining(Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method
