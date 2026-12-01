.class public final Lcz/acrobits/ali/Json$Array$Iterator;
.super Ljava/lang/Object;
.source "Json.java"

# interfaces
.implements Ljava/util/ListIterator;
.implements Lj$/util/Iterator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/Json$Array;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x11
    name = "Iterator"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Ljava/util/ListIterator<",
        "Lcz/acrobits/ali/Json;",
        ">;",
        "Lj$/util/Iterator;"
    }
.end annotation


# instance fields
.field private mLastLocation:I

.field private mLocation:I

.field final synthetic this$0:Lcz/acrobits/ali/Json$Array;


# direct methods
.method private constructor <init>(Lcz/acrobits/ali/Json$Array;I)V
    .locals 0

    .line 161
    iput-object p1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 p1, -0x1

    .line 148
    iput p1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    .line 162
    iput p2, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/ali/Json$Array;ILcz/acrobits/ali/Json$Array$Iterator-IA;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/ali/Json$Array$Iterator;-><init>(Lcz/acrobits/ali/Json$Array;I)V

    return-void
.end method


# virtual methods
.method public add(D)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 191
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/ali/Json;-><init>(D)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Array$Iterator;->add(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(I)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 205
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(I)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Array$Iterator;->add(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(Lcz/acrobits/ali/Json$Array;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 219
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Array;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Array$Iterator;->add(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 233
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Array$Iterator;->add(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(Lcz/acrobits/ali/Json;)V
    .locals 3
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 248
    iget-object v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    iget v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    add-int/lit8 v2, v1, 0x1

    iput v2, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    const/4 p1, -0x1

    .line 249
    iput p1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    return-void
.end method

.method public bridge synthetic add(Ljava/lang/Object;)V
    .locals 0

    .line 143
    check-cast p1, Lcz/acrobits/ali/Json;

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array$Iterator;->add(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(Ljava/lang/String;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 263
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Array$Iterator;->add(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(Z)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 176
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(Z)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Array$Iterator;->add(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public synthetic forEachRemaining(Lj$/util/function/Consumer;)V
    .locals 0

    invoke-static {p0, p1}, Lj$/util/Iterator$-CC;->$default$forEachRemaining(Ljava/util/Iterator;Lj$/util/function/Consumer;)V

    return-void
.end method

.method public synthetic forEachRemaining(Ljava/util/function/Consumer;)V
    .locals 0

    invoke-static {p1}, Lj$/util/function/Consumer$VivifiedWrapper;->convert(Ljava/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array$Iterator;->forEachRemaining(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public hasNext()Z
    .locals 2

    .line 276
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v1

    if-ge v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public hasPrevious()Z
    .locals 1

    .line 289
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isMutable()Z
    .locals 1

    .line 301
    iget-object v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json$Array;->isMutable()Z

    move-result v0

    return v0
.end method

.method public next()Lcz/acrobits/ali/Json;
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/util/NoSuchElementException;
        }
    .end annotation

    .line 316
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array$Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 318
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    add-int/lit8 v1, v0, 0x1

    iput v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    iput v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    .line 319
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object v0

    return-object v0

    .line 317
    :cond_0
    new-instance v0, Ljava/util/NoSuchElementException;

    invoke-direct {v0}, Ljava/util/NoSuchElementException;-><init>()V

    throw v0
.end method

.method public bridge synthetic next()Ljava/lang/Object;
    .locals 1

    .line 143
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array$Iterator;->next()Lcz/acrobits/ali/Json;

    move-result-object v0

    return-object v0
.end method

.method public nextIndex()I
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/util/NoSuchElementException;
        }
    .end annotation

    .line 334
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array$Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 336
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    return v0

    .line 335
    :cond_0
    new-instance v0, Ljava/util/NoSuchElementException;

    invoke-direct {v0}, Ljava/util/NoSuchElementException;-><init>()V

    throw v0
.end method

.method public previous()Lcz/acrobits/ali/Json;
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/util/NoSuchElementException;
        }
    .end annotation

    .line 351
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array$Iterator;->hasPrevious()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 353
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    add-int/lit8 v1, v0, -0x1

    iput v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    iput v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    .line 354
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object v0

    return-object v0

    .line 352
    :cond_0
    new-instance v0, Ljava/util/NoSuchElementException;

    invoke-direct {v0}, Ljava/util/NoSuchElementException;-><init>()V

    throw v0
.end method

.method public bridge synthetic previous()Ljava/lang/Object;
    .locals 1

    .line 143
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array$Iterator;->previous()Lcz/acrobits/ali/Json;

    move-result-object v0

    return-object v0
.end method

.method public previousIndex()I
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/util/NoSuchElementException;
        }
    .end annotation

    .line 369
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array$Iterator;->hasPrevious()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 371
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    add-int/lit8 v0, v0, -0x1

    return v0

    .line 370
    :cond_0
    new-instance v0, Ljava/util/NoSuchElementException;

    invoke-direct {v0}, Ljava/util/NoSuchElementException;-><init>()V

    throw v0
.end method

.method public remove()V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;,
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 392
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    if-ltz v0, :cond_0

    .line 394
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Json$Array;->remove(I)Lcz/acrobits/ali/Json;

    .line 395
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    iput v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLocation:I

    const/4 v0, -0x1

    .line 396
    iput v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    return-void

    .line 393
    :cond_0
    new-instance v0, Ljava/lang/IllegalStateException;

    invoke-direct {v0}, Ljava/lang/IllegalStateException;-><init>()V

    throw v0
.end method

.method public set(D)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;,
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 466
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    if-ltz v0, :cond_0

    .line 468
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0, p1, p2}, Lcz/acrobits/ali/Json$Array;->set(ID)Lcz/acrobits/ali/Json;

    return-void

    .line 467
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1}, Ljava/lang/IllegalStateException;-><init>()V

    throw p1
.end method

.method public set(I)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;,
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 442
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    if-ltz v0, :cond_0

    .line 444
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0, p1}, Lcz/acrobits/ali/Json$Array;->set(II)Lcz/acrobits/ali/Json;

    return-void

    .line 443
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1}, Ljava/lang/IllegalStateException;-><init>()V

    throw p1
.end method

.method public set(Lcz/acrobits/ali/Json$Array;)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;,
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 490
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    if-ltz v0, :cond_0

    .line 492
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0, p1}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json$Array;)Lcz/acrobits/ali/Json;

    return-void

    .line 491
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1}, Ljava/lang/IllegalStateException;-><init>()V

    throw p1
.end method

.method public set(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;,
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 514
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    if-ltz v0, :cond_0

    .line 516
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0, p1}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;

    return-void

    .line 515
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1}, Ljava/lang/IllegalStateException;-><init>()V

    throw p1
.end method

.method public set(Lcz/acrobits/ali/Json;)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;,
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 539
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    if-ltz v0, :cond_0

    .line 541
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0, p1}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    return-void

    .line 540
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1}, Ljava/lang/IllegalStateException;-><init>()V

    throw p1
.end method

.method public bridge synthetic set(Ljava/lang/Object;)V
    .locals 0

    .line 143
    check-cast p1, Lcz/acrobits/ali/Json;

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array$Iterator;->set(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public set(Ljava/lang/String;)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;,
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 563
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    if-ltz v0, :cond_0

    .line 565
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0, p1}, Lcz/acrobits/ali/Json$Array;->set(ILjava/lang/String;)Lcz/acrobits/ali/Json;

    return-void

    .line 564
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1}, Ljava/lang/IllegalStateException;-><init>()V

    throw p1
.end method

.method public set(Z)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;,
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 418
    iget v0, p0, Lcz/acrobits/ali/Json$Array$Iterator;->mLastLocation:I

    if-ltz v0, :cond_0

    .line 420
    iget-object v1, p0, Lcz/acrobits/ali/Json$Array$Iterator;->this$0:Lcz/acrobits/ali/Json$Array;

    invoke-virtual {v1, v0, p1}, Lcz/acrobits/ali/Json$Array;->set(IZ)Lcz/acrobits/ali/Json;

    return-void

    .line 419
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1}, Ljava/lang/IllegalStateException;-><init>()V

    throw p1
.end method
