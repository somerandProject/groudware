.class public final synthetic Lcz/acrobits/commons/Disposable$-CC;
.super Ljava/lang/Object;
.source "Disposable.java"


# direct methods
.method public static disposed()Lcz/acrobits/commons/Disposable;
    .locals 1

    .line 81
    new-instance v0, Lcz/acrobits/commons/Disposable$2;

    invoke-direct {v0}, Lcz/acrobits/commons/Disposable$2;-><init>()V

    return-object v0
.end method

.method public static fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;
    .locals 1

    const-string v0, "run is null"

    .line 48
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 49
    new-instance v0, Lcz/acrobits/commons/Disposable$1;

    invoke-direct {v0, p0}, Lcz/acrobits/commons/Disposable$1;-><init>(Ljava/lang/Runnable;)V

    return-object v0
.end method
