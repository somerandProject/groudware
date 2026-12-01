.class public Lcz/acrobits/libsoftphone/internal/util/AssertUtil;
.super Ljava/lang/Object;
.source "AssertUtil.java"


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static assertDebug(Z)V
    .locals 1

    const-string v0, "Assertion failed"

    .line 30
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/internal/util/AssertUtil;->assertDebug(ZLjava/lang/String;)V

    return-void
.end method

.method public static assertDebug(ZLjava/lang/String;)V
    .locals 1

    .line 37
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/util/AssertUtil;->isDebug()Z

    move-result v0

    if-eqz v0, :cond_1

    if-eqz p0, :cond_0

    goto :goto_0

    .line 38
    :cond_0
    new-instance p0, Ljava/lang/AssertionError;

    invoke-direct {p0, p1}, Ljava/lang/AssertionError;-><init>(Ljava/lang/Object;)V

    throw p0

    :cond_1
    :goto_0
    return-void
.end method

.method public static isDebug()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public static throwDebug(Lj$/util/function/Supplier;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Throwable;",
            ">(",
            "Lj$/util/function/Supplier<",
            "TT;>;)V^TT;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Throwable;
        }
    .end annotation

    .line 45
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/util/AssertUtil;->isDebug()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 46
    :cond_0
    invoke-interface {p0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Throwable;

    throw p0
.end method
