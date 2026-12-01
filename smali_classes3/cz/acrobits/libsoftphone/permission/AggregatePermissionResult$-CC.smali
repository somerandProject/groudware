.class public final synthetic Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$-CC;
.super Ljava/lang/Object;
.source "AggregatePermissionResult.java"


# direct methods
.method public static granted()Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;
    .locals 1

    .line 191
    new-instance v0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$2;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$2;-><init>()V

    return-object v0
.end method

.method public static of(Ljava/util/Map;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/permission/Permission$Status;",
            ">;)",
            "Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;"
        }
    .end annotation

    .line 91
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 92
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 93
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    .line 95
    invoke-interface {p0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p0

    invoke-interface {p0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Map$Entry;

    .line 97
    sget-object v4, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$3;->$SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status:[I

    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->ordinal()I

    move-result v5

    aget v4, v4, v5

    const/4 v5, 0x1

    if-eq v4, v5, :cond_2

    const/4 v5, 0x2

    if-eq v4, v5, :cond_1

    const/4 v5, 0x3

    if-eq v4, v5, :cond_0

    goto :goto_0

    .line 106
    :cond_0
    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    invoke-interface {v2, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 103
    :cond_1
    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    invoke-interface {v1, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 100
    :cond_2
    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    invoke-interface {v0, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 111
    :cond_3
    new-instance p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;

    invoke-direct {p0, v0, v1, v2}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;-><init>(Ljava/util/List;Ljava/util/List;Ljava/util/List;)V

    return-object p0
.end method
