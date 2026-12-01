.class public Lcz/acrobits/util/SoftLruCache;
.super Ljava/lang/Object;
.source "SoftLruCache.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<K:",
        "Ljava/lang/Object;",
        "V:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# instance fields
.field private final mMap:Ljava/util/LinkedHashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/LinkedHashMap<",
            "TK;TV;>;"
        }
    .end annotation
.end field

.field private mMaxSize:I

.field private mSize:I

.field private final mTracked:Ljava/util/WeakHashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/WeakHashMap<",
            "TK;TV;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(I)V
    .locals 3

    .line 53
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 54
    iput p1, p0, Lcz/acrobits/util/SoftLruCache;->mMaxSize:I

    .line 55
    new-instance p1, Ljava/util/LinkedHashMap;

    const/4 v0, 0x0

    const/high16 v1, 0x3f400000    # 0.75f

    const/4 v2, 0x1

    invoke-direct {p1, v0, v1, v2}, Ljava/util/LinkedHashMap;-><init>(IFZ)V

    iput-object p1, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    .line 56
    new-instance p1, Ljava/util/WeakHashMap;

    invoke-direct {p1, v0, v1}, Ljava/util/WeakHashMap;-><init>(IF)V

    iput-object p1, p0, Lcz/acrobits/util/SoftLruCache;->mTracked:Ljava/util/WeakHashMap;

    return-void
.end method


# virtual methods
.method public final declared-synchronized clear(Z)V
    .locals 1

    monitor-enter p0

    if-eqz p1, :cond_0

    .line 274
    :try_start_0
    iget-object p1, p0, Lcz/acrobits/util/SoftLruCache;->mTracked:Ljava/util/WeakHashMap;

    invoke-virtual {p1}, Ljava/util/WeakHashMap;->clear()V

    goto :goto_0

    .line 276
    :cond_0
    iget-object p1, p0, Lcz/acrobits/util/SoftLruCache;->mTracked:Ljava/util/WeakHashMap;

    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {p1, v0}, Ljava/util/WeakHashMap;->putAll(Ljava/util/Map;)V

    .line 277
    :goto_0
    iget-object p1, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {p1}, Ljava/util/LinkedHashMap;->clear()V

    const/4 p1, 0x0

    .line 278
    iput p1, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 279
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method protected declared-synchronized create(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TK;)TV;"
        }
    .end annotation

    monitor-enter p0

    .line 163
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mTracked:Ljava/util/WeakHashMap;

    invoke-virtual {v0, p1}, Ljava/util/WeakHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object p1

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public final declared-synchronized evict(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TK;)TV;"
        }
    .end annotation

    monitor-enter p0

    .line 230
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0, p1}, Ljava/util/LinkedHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 233
    iget v1, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/util/SoftLruCache;->sizeOf(Ljava/lang/Object;Ljava/lang/Object;)I

    move-result v2

    sub-int/2addr v1, v2

    iput v1, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    .line 234
    iget-object v1, p0, Lcz/acrobits/util/SoftLruCache;->mTracked:Ljava/util/WeakHashMap;

    invoke-virtual {v1, p1, v0}, Ljava/util/WeakHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 237
    :cond_0
    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public final get(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TK;)TV;"
        }
    .end annotation

    .line 87
    monitor-enter p0

    .line 89
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0, p1}, Ljava/util/LinkedHashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 91
    monitor-exit p0

    return-object v0

    .line 92
    :cond_0
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    .line 94
    invoke-virtual {p0, p1}, Lcz/acrobits/util/SoftLruCache;->create(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    if-nez v0, :cond_1

    const/4 p1, 0x0

    return-object p1

    .line 98
    :cond_1
    monitor-enter p0

    .line 100
    :try_start_1
    iget-object v1, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v1, p1, v0}, Ljava/util/LinkedHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    if-eqz v1, :cond_2

    .line 104
    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0, p1, v1}, Ljava/util/LinkedHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 105
    monitor-exit p0

    return-object v1

    .line 108
    :cond_2
    iget v1, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/util/SoftLruCache;->sizeOf(Ljava/lang/Object;Ljava/lang/Object;)I

    move-result p1

    add-int/2addr v1, p1

    iput v1, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    .line 109
    iget p1, p0, Lcz/acrobits/util/SoftLruCache;->mMaxSize:I

    invoke-virtual {p0, p1}, Lcz/acrobits/util/SoftLruCache;->trim(I)V

    .line 110
    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception p1

    .line 111
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1

    :catchall_1
    move-exception p1

    .line 92
    :try_start_2
    monitor-exit p0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    throw p1
.end method

.method public maxSize()I
    .locals 1

    .line 292
    iget v0, p0, Lcz/acrobits/util/SoftLruCache;->mMaxSize:I

    return v0
.end method

.method public final put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TK;TV;)TV;"
        }
    .end annotation

    .line 127
    monitor-enter p0

    .line 129
    :try_start_0
    iget v0, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/SoftLruCache;->sizeOf(Ljava/lang/Object;Ljava/lang/Object;)I

    move-result v1

    add-int/2addr v0, v1

    iput v0, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    .line 130
    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0, p1, p2}, Ljava/util/LinkedHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    if-eqz p2, :cond_0

    .line 132
    iget v0, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/SoftLruCache;->sizeOf(Ljava/lang/Object;Ljava/lang/Object;)I

    move-result p1

    sub-int/2addr v0, p1

    iput v0, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    goto :goto_0

    .line 134
    :cond_0
    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mTracked:Ljava/util/WeakHashMap;

    invoke-virtual {v0, p1}, Ljava/util/WeakHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 135
    :goto_0
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 137
    iget p1, p0, Lcz/acrobits/util/SoftLruCache;->mMaxSize:I

    invoke-virtual {p0, p1}, Lcz/acrobits/util/SoftLruCache;->trim(I)V

    return-object p2

    :catchall_0
    move-exception p1

    .line 135
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1
.end method

.method public final declared-synchronized remove(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TK;)TV;"
        }
    .end annotation

    monitor-enter p0

    .line 254
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0, p1}, Ljava/util/LinkedHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 256
    iget v1, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/util/SoftLruCache;->sizeOf(Ljava/lang/Object;Ljava/lang/Object;)I

    move-result p1

    sub-int/2addr v1, p1

    iput v1, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    goto :goto_0

    .line 258
    :cond_0
    iget-object v1, p0, Lcz/acrobits/util/SoftLruCache;->mTracked:Ljava/util/WeakHashMap;

    invoke-virtual {v1, p1}, Ljava/util/WeakHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 260
    :goto_0
    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public final resize(I)V
    .locals 0

    .line 68
    monitor-enter p0

    .line 70
    :try_start_0
    iput p1, p0, Lcz/acrobits/util/SoftLruCache;->mMaxSize:I

    .line 71
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 72
    invoke-virtual {p0, p1}, Lcz/acrobits/util/SoftLruCache;->trim(I)V

    return-void

    :catchall_0
    move-exception p1

    .line 71
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1
.end method

.method public size()I
    .locals 1

    .line 285
    iget v0, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    return v0
.end method

.method protected sizeOf(Ljava/lang/Object;Ljava/lang/Object;)I
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TK;TV;)I"
        }
    .end annotation

    const/4 p1, 0x1

    return p1
.end method

.method public final declared-synchronized trim(I)V
    .locals 4

    monitor-enter p0

    .line 203
    :goto_0
    :try_start_0
    iget v0, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    if-le v0, p1, :cond_1

    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0}, Ljava/util/LinkedHashMap;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_1

    .line 206
    :cond_0
    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0}, Ljava/util/LinkedHashMap;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    .line 207
    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 208
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    .line 209
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    .line 210
    invoke-interface {v0}, Ljava/util/Iterator;->remove()V

    .line 211
    iget v0, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    invoke-virtual {p0, v2, v1}, Lcz/acrobits/util/SoftLruCache;->sizeOf(Ljava/lang/Object;Ljava/lang/Object;)I

    move-result v3

    sub-int/2addr v0, v3

    iput v0, p0, Lcz/acrobits/util/SoftLruCache;->mSize:I

    .line 212
    iget-object v0, p0, Lcz/acrobits/util/SoftLruCache;->mTracked:Ljava/util/WeakHashMap;

    invoke-virtual {v0, v2, v1}, Ljava/util/WeakHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    .line 214
    :cond_1
    :goto_1
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method
