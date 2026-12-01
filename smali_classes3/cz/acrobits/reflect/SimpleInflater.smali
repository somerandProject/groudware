.class public Lcz/acrobits/reflect/SimpleInflater;
.super Lcz/acrobits/reflect/Inflater;
.source "SimpleInflater.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Lcz/acrobits/reflect/Inflater<",
        "TT;>;"
    }
.end annotation


# instance fields
.field private final mPackage:Ljava/lang/String;

.field private final mParams:[Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "[",
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/lang/String;[Ljava/lang/Class;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/Class<",
            "*>;)V"
        }
    .end annotation

    .line 38
    invoke-direct {p0}, Lcz/acrobits/reflect/Inflater;-><init>()V

    .line 39
    iput-object p1, p0, Lcz/acrobits/reflect/SimpleInflater;->mPackage:Ljava/lang/String;

    .line 40
    iput-object p2, p0, Lcz/acrobits/reflect/SimpleInflater;->mParams:[Ljava/lang/Class;

    return-void
.end method


# virtual methods
.method protected getClass(Ljava/lang/String;)Ljava/lang/Class;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/lang/Class<",
            "+TT;>;"
        }
    .end annotation

    .line 48
    iget-object v0, p0, Lcz/acrobits/reflect/SimpleInflater;->mPackage:Ljava/lang/String;

    if-eqz v0, :cond_0

    .line 49
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v1, p0, Lcz/acrobits/reflect/SimpleInflater;->mPackage:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 50
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/reflect/Inflater;->getClass(Ljava/lang/String;)Ljava/lang/Class;

    move-result-object p1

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

    .line 58
    iget-object v0, p0, Lcz/acrobits/reflect/SimpleInflater;->mParams:[Ljava/lang/Class;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/reflect/SimpleInflater;->loadConstructor(Ljava/lang/Class;[Ljava/lang/Class;)Ljava/lang/reflect/Constructor;

    move-result-object p1

    return-object p1
.end method
