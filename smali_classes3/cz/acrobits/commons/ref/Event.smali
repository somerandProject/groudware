.class public final Lcz/acrobits/commons/ref/Event;
.super Ljava/util/concurrent/atomic/AtomicBoolean;
.source "Event.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/util/concurrent/atomic/AtomicBoolean;"
    }
.end annotation


# instance fields
.field private final mContent:Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TT;"
        }
    .end annotation
.end field


# direct methods
.method private constructor <init>(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    const/4 v0, 0x0

    .line 17
    invoke-direct {p0, v0}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>(Z)V

    .line 19
    iput-object p1, p0, Lcz/acrobits/commons/ref/Event;->mContent:Ljava/lang/Object;

    return-void
.end method

.method public static of(Ljava/lang/Object;)Lcz/acrobits/commons/ref/Event;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(TT;)",
            "Lcz/acrobits/commons/ref/Event<",
            "TT;>;"
        }
    .end annotation

    const-string v0, "content is null"

    .line 26
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 28
    new-instance v0, Lcz/acrobits/commons/ref/Event;

    invoke-direct {v0, p0}, Lcz/acrobits/commons/ref/Event;-><init>(Ljava/lang/Object;)V

    return-object v0
.end method


# virtual methods
.method public getContentIfNotHandled()Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    const/4 v0, 0x0

    const/4 v1, 0x1

    .line 34
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/commons/ref/Event;->compareAndSet(ZZ)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 35
    iget-object v0, p0, Lcz/acrobits/commons/ref/Event;->mContent:Ljava/lang/Object;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public hasBeenHandled()Z
    .locals 1

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/commons/ref/Event;->get()Z

    move-result v0

    return v0
.end method

.method public peekContent()Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    .line 46
    iget-object v0, p0, Lcz/acrobits/commons/ref/Event;->mContent:Ljava/lang/Object;

    return-object v0
.end method
