.class public Lcz/acrobits/reflect/Inflater;
.super Ljava/lang/Object;
.source "Inflater.java"

# interfaces
.implements Lcz/acrobits/app/Application$OnFlushCache;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/reflect/Inflater$Item;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Lcz/acrobits/app/Application$OnFlushCache;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mCache:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/reflect/Inflater$Item<",
            "TT;>;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 30
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/reflect/Inflater;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/reflect/Inflater;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 57
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 48
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/reflect/Inflater;->mCache:Ljava/util/Map;

    .line 58
    sget-object v0, Lcz/acrobits/app/Application;->onFlushCache:Ljava/util/Set;

    invoke-interface {v0, p0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method


# virtual methods
.method protected varargs construct(Landroid/content/Context;Lcz/acrobits/reflect/Inflater$Item;[Ljava/lang/Object;)Ljava/lang/Object;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lcz/acrobits/reflect/Inflater$Item<",
            "TT;>;[",
            "Ljava/lang/Object;",
            ")TT;"
        }
    .end annotation

    const/4 v0, 0x2

    const/4 v1, 0x1

    const/4 v2, 0x0

    .line 218
    :try_start_0
    iget-object v3, p2, Lcz/acrobits/reflect/Inflater$Item;->constructor:Ljava/lang/reflect/Constructor;

    invoke-virtual {v3, p3}, Ljava/lang/reflect/Constructor;->newInstance([Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p3

    .line 219
    instance-of v3, p3, Lcz/acrobits/reflect/PublicContextWrapper;

    if-eqz v3, :cond_0

    .line 221
    move-object v3, p3

    check-cast v3, Lcz/acrobits/reflect/PublicContextWrapper;

    .line 222
    invoke-virtual {v3, p1}, Lcz/acrobits/reflect/PublicContextWrapper;->attachBaseContext(Landroid/content/Context;)V
    :try_end_0
    .catch Ljava/lang/InstantiationException; {:try_start_0 .. :try_end_0} :catch_3
    .catch Ljava/lang/IllegalAccessException; {:try_start_0 .. :try_end_0} :catch_2
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/reflect/InvocationTargetException; {:try_start_0 .. :try_end_0} :catch_0

    :cond_0
    return-object p3

    :catch_0
    move-exception p1

    .line 234
    sget-object p3, Lcz/acrobits/reflect/Inflater;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v0, [Ljava/lang/Object;

    iget-object p2, p2, Lcz/acrobits/reflect/Inflater$Item;->cls:Ljava/lang/Class;

    invoke-virtual {p2}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v0, v2

    invoke-virtual {p1}, Ljava/lang/reflect/InvocationTargetException;->getCause()Ljava/lang/Throwable;

    move-result-object p1

    aput-object p1, v0, v1

    const-string p1, "Failed to inflate %s: %s"

    invoke-virtual {p3, p1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_1

    :catch_1
    move-exception p1

    goto :goto_0

    :catch_2
    move-exception p1

    goto :goto_0

    :catch_3
    move-exception p1

    .line 230
    :goto_0
    sget-object p3, Lcz/acrobits/reflect/Inflater;->LOG:Lcz/acrobits/ali/Log;

    const/4 v3, 0x3

    new-array v3, v3, [Ljava/lang/Object;

    iget-object p2, p2, Lcz/acrobits/reflect/Inflater$Item;->cls:Ljava/lang/Class;

    invoke-virtual {p2}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v3, v2

    aput-object p1, v3, v1

    invoke-virtual {p1}, Ljava/lang/Exception;->getCause()Ljava/lang/Throwable;

    move-result-object p1

    aput-object p1, v3, v0

    const-string p1, "Failed to construct class %s: %s: %s"

    invoke-virtual {p3, p1, v3}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_1
    const/4 p1, 0x0

    return-object p1
.end method

.method protected create(Ljava/lang/String;)Lcz/acrobits/reflect/Inflater$Item;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lcz/acrobits/reflect/Inflater$Item<",
            "TT;>;"
        }
    .end annotation

    .line 134
    new-instance v0, Lcz/acrobits/reflect/Inflater$Item;

    invoke-direct {v0}, Lcz/acrobits/reflect/Inflater$Item;-><init>()V

    .line 135
    invoke-virtual {p0, p1}, Lcz/acrobits/reflect/Inflater;->getClass(Ljava/lang/String;)Ljava/lang/Class;

    move-result-object p1

    iput-object p1, v0, Lcz/acrobits/reflect/Inflater$Item;->cls:Ljava/lang/Class;

    .line 136
    iget-object p1, v0, Lcz/acrobits/reflect/Inflater$Item;->cls:Ljava/lang/Class;

    if-nez p1, :cond_0

    return-object v0

    .line 138
    :cond_0
    iget-object p1, v0, Lcz/acrobits/reflect/Inflater$Item;->cls:Ljava/lang/Class;

    invoke-virtual {p0, p1}, Lcz/acrobits/reflect/Inflater;->getConstructor(Ljava/lang/Class;)Ljava/lang/reflect/Constructor;

    move-result-object p1

    iput-object p1, v0, Lcz/acrobits/reflect/Inflater$Item;->constructor:Ljava/lang/reflect/Constructor;

    return-object v0
.end method

.method public find(Ljava/lang/String;)Ljava/lang/Class;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/lang/Class<",
            "+TT;>;"
        }
    .end annotation

    .line 79
    invoke-virtual {p0, p1}, Lcz/acrobits/reflect/Inflater;->get(Ljava/lang/String;)Lcz/acrobits/reflect/Inflater$Item;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/reflect/Inflater$Item;->cls:Ljava/lang/Class;

    return-object p1
.end method

.method protected get(Ljava/lang/String;)Lcz/acrobits/reflect/Inflater$Item;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lcz/acrobits/reflect/Inflater$Item<",
            "TT;>;"
        }
    .end annotation

    .line 114
    iget-object v0, p0, Lcz/acrobits/reflect/Inflater;->mCache:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/reflect/Inflater$Item;

    if-eqz v0, :cond_0

    return-object v0

    .line 118
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/reflect/Inflater;->create(Ljava/lang/String;)Lcz/acrobits/reflect/Inflater$Item;

    move-result-object v0

    .line 120
    iget-object v1, p0, Lcz/acrobits/reflect/Inflater;->mCache:Ljava/util/Map;

    invoke-interface {v1, p1, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object v0
.end method

.method protected getClass(Ljava/lang/String;)Ljava/lang/Class;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/lang/Class<",
            "+TT;>;"
        }
    .end annotation

    .line 156
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v0

    invoke-virtual {v0, p1}, Ljava/lang/ClassLoader;->loadClass(Ljava/lang/String;)Ljava/lang/Class;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/ClassNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    .line 160
    :catch_0
    sget-object v0, Lcz/acrobits/reflect/Inflater;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string p1, "No such class %s (is it public?)"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method

.method protected getConstructor(Ljava/lang/Class;)Ljava/lang/reflect/Constructor;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "+TT;>;)",
            "Ljava/lang/reflect/Constructor<",
            "+TT;>;"
        }
    .end annotation

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Class;

    .line 175
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/reflect/Inflater;->loadConstructor(Ljava/lang/Class;[Ljava/lang/Class;)Ljava/lang/reflect/Constructor;

    move-result-object p1

    return-object p1
.end method

.method public varargs inflate(Landroid/content/Context;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/Object;",
            ")TT;"
        }
    .end annotation

    .line 97
    invoke-virtual {p0, p2}, Lcz/acrobits/reflect/Inflater;->get(Ljava/lang/String;)Lcz/acrobits/reflect/Inflater$Item;

    move-result-object p2

    .line 99
    iget-object v0, p2, Lcz/acrobits/reflect/Inflater$Item;->constructor:Ljava/lang/reflect/Constructor;

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 102
    :cond_0
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/reflect/Inflater;->construct(Landroid/content/Context;Lcz/acrobits/reflect/Inflater$Item;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method protected varargs loadConstructor(Ljava/lang/Class;[Ljava/lang/Class;)Ljava/lang/reflect/Constructor;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "+TT;>;[",
            "Ljava/lang/Class<",
            "*>;)",
            "Ljava/lang/reflect/Constructor<",
            "+TT;>;"
        }
    .end annotation

    .line 192
    :try_start_0
    invoke-virtual {p1, p2}, Ljava/lang/Class;->getConstructor([Ljava/lang/Class;)Ljava/lang/reflect/Constructor;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/NoSuchMethodException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    .line 196
    :catch_0
    sget-object p2, Lcz/acrobits/reflect/Inflater;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    invoke-virtual {p1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v0, v1

    const-string p1, "Missing requested constructor for class %s (is it public?)"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method

.method public onFlushCache()V
    .locals 1

    .line 66
    iget-object v0, p0, Lcz/acrobits/reflect/Inflater;->mCache:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    return-void
.end method
