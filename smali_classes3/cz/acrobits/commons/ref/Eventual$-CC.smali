.class public final synthetic Lcz/acrobits/commons/ref/Eventual$-CC;
.super Ljava/lang/Object;
.source "Eventual.java"


# annotations
.annotation build Lcom/android/tools/r8/annotations/SynthesizedClass;
    kind = "$-CC"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# direct methods
.method public static create()Lcz/acrobits/commons/ref/MutableEventual;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">()",
            "Lcz/acrobits/commons/ref/MutableEventual<",
            "TT;>;"
        }
    .end annotation

    .line 26
    invoke-static {}, Lcz/acrobits/commons/ref/MutableEventual;->create()Lcz/acrobits/commons/ref/MutableEventual;

    move-result-object v0

    return-object v0
.end method

.method public static just(Ljava/lang/Object;)Lcz/acrobits/commons/ref/MutableEventual;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(TT;)",
            "Lcz/acrobits/commons/ref/MutableEventual<",
            "TT;>;"
        }
    .end annotation

    .line 33
    invoke-static {p0}, Lcz/acrobits/commons/ref/MutableEventual;->just(Ljava/lang/Object;)Lcz/acrobits/commons/ref/MutableEventual;

    move-result-object p0

    return-object p0
.end method
