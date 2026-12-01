.class public Lcz/acrobits/commons/collections/LazyMap;
.super Lcz/acrobits/commons/collections/MapWrapper;
.source "LazyMap.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<K:",
        "Ljava/lang/Object;",
        "V:",
        "Ljava/lang/Object;",
        ">",
        "Lcz/acrobits/commons/collections/MapWrapper<",
        "TK;TV;>;"
    }
.end annotation


# instance fields
.field private final mLoader:Lj$/util/function/Function;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Function<",
            "TK;TV;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/util/Map;Lj$/util/function/Function;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "TK;TV;>;",
            "Lj$/util/function/Function<",
            "TK;TV;>;)V"
        }
    .end annotation

    .line 53
    invoke-direct {p0, p1}, Lcz/acrobits/commons/collections/MapWrapper;-><init>(Ljava/util/Map;)V

    .line 54
    iput-object p2, p0, Lcz/acrobits/commons/collections/LazyMap;->mLoader:Lj$/util/function/Function;

    return-void
.end method

.method public static empty(Lj$/util/function/Function;)Ljava/util/Map;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<K:",
            "Ljava/lang/Object;",
            "V:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Function<",
            "TK;TV;>;)",
            "Ljava/util/Map<",
            "TK;TV;>;"
        }
    .end annotation

    .line 29
    new-instance v0, Lcz/acrobits/commons/collections/LazyMap;

    new-instance v1, Ljava/util/HashMap;

    invoke-direct {v1}, Ljava/util/HashMap;-><init>()V

    invoke-direct {v0, v1, p0}, Lcz/acrobits/commons/collections/LazyMap;-><init>(Ljava/util/Map;Lj$/util/function/Function;)V

    return-object v0
.end method

.method public static leastRecentlyUsed(ILj$/util/function/Function;)Ljava/util/Map;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<K:",
            "Ljava/lang/Object;",
            "V:",
            "Ljava/lang/Object;",
            ">(I",
            "Lj$/util/function/Function<",
            "TK;TV;>;)",
            "Ljava/util/Map<",
            "TK;TV;>;"
        }
    .end annotation

    if-lez p0, :cond_0

    .line 41
    new-instance v0, Lcz/acrobits/commons/collections/LazyMap;

    new-instance v1, Lcz/acrobits/commons/collections/LazyMap$1;

    const/16 v2, 0x10

    const/high16 v3, 0x3f400000    # 0.75f

    const/4 v4, 0x1

    invoke-direct {v1, v2, v3, v4, p0}, Lcz/acrobits/commons/collections/LazyMap$1;-><init>(IFZI)V

    invoke-direct {v0, v1, p1}, Lcz/acrobits/commons/collections/LazyMap;-><init>(Ljava/util/Map;Lj$/util/function/Function;)V

    return-object v0

    .line 39
    :cond_0
    new-instance p0, Ljava/lang/IllegalArgumentException;

    const-string p1, "maxCapacity is outside its range"

    invoke-direct {p0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0
.end method


# virtual methods
.method public get(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Object;",
            ")TV;"
        }
    .end annotation

    .line 61
    invoke-virtual {p0, p1}, Lcz/acrobits/commons/collections/LazyMap;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 62
    invoke-super {p0, p1}, Lcz/acrobits/commons/collections/MapWrapper;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1

    .line 65
    :cond_0
    iget-object v0, p0, Lcz/acrobits/commons/collections/LazyMap;->mLoader:Lj$/util/function/Function;

    invoke-interface {v0, p1}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    .line 66
    invoke-super {p0, p1, v0}, Lcz/acrobits/commons/collections/MapWrapper;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object v0
.end method
