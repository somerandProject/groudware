.class public Lcz/acrobits/util/LongSparseArray$Iterator;
.super Ljava/lang/Object;
.source "LongSparseArray.java"

# interfaces
.implements Ljava/util/ListIterator;
.implements Lj$/util/Iterator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/LongSparseArray;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "Iterator"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Ljava/util/ListIterator<",
        "TE;>;",
        "Lj$/util/Iterator;"
    }
.end annotation


# instance fields
.field private mCursor:I

.field final synthetic this$0:Lcz/acrobits/util/LongSparseArray;


# direct methods
.method public constructor <init>(Lcz/acrobits/util/LongSparseArray;)V
    .locals 1

    const/4 v0, 0x0

    .line 23
    invoke-direct {p0, p1, v0}, Lcz/acrobits/util/LongSparseArray$Iterator;-><init>(Lcz/acrobits/util/LongSparseArray;I)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/util/LongSparseArray;I)V
    .locals 0

    .line 29
    iput-object p1, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->this$0:Lcz/acrobits/util/LongSparseArray;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 30
    invoke-virtual {p1}, Lcz/acrobits/util/LongSparseArray;->size()I

    move-result p1

    if-gt p2, p1, :cond_0

    if-ltz p2, :cond_0

    .line 33
    iput p2, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    return-void

    .line 31
    :cond_0
    new-instance p1, Ljava/lang/IndexOutOfBoundsException;

    invoke-direct {p1}, Ljava/lang/IndexOutOfBoundsException;-><init>()V

    throw p1
.end method


# virtual methods
.method public add(Ljava/lang/Object;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TE;)V"
        }
    .end annotation

    .line 102
    new-instance p1, Ljava/lang/UnsupportedOperationException;

    invoke-direct {p1}, Ljava/lang/UnsupportedOperationException;-><init>()V

    throw p1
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

    invoke-virtual {p0, p1}, Lcz/acrobits/util/LongSparseArray$Iterator;->forEachRemaining(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public hasNext()Z
    .locals 2

    .line 41
    iget v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    iget-object v1, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->this$0:Lcz/acrobits/util/LongSparseArray;

    invoke-virtual {v1}, Lcz/acrobits/util/LongSparseArray;->size()I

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

    .line 49
    iget v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public next()Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TE;"
        }
    .end annotation

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/util/LongSparseArray$Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 82
    iget-object v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->this$0:Lcz/acrobits/util/LongSparseArray;

    iget v1, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    add-int/lit8 v2, v1, 0x1

    iput v2, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    invoke-virtual {v0, v1}, Lcz/acrobits/util/LongSparseArray;->valueAt(I)Ljava/lang/Object;

    move-result-object v0

    return-object v0

    .line 80
    :cond_0
    new-instance v0, Ljava/util/NoSuchElementException;

    invoke-direct {v0}, Ljava/util/NoSuchElementException;-><init>()V

    throw v0
.end method

.method public nextIndex()I
    .locals 1

    .line 57
    invoke-virtual {p0}, Lcz/acrobits/util/LongSparseArray$Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 60
    iget v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    return v0

    .line 58
    :cond_0
    new-instance v0, Ljava/util/NoSuchElementException;

    invoke-direct {v0}, Ljava/util/NoSuchElementException;-><init>()V

    throw v0
.end method

.method public previous()Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TE;"
        }
    .end annotation

    .line 90
    invoke-virtual {p0}, Lcz/acrobits/util/LongSparseArray$Iterator;->hasPrevious()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 93
    iget-object v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->this$0:Lcz/acrobits/util/LongSparseArray;

    iget v1, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    add-int/lit8 v1, v1, -0x1

    iput v1, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    invoke-virtual {v0, v1}, Lcz/acrobits/util/LongSparseArray;->valueAt(I)Ljava/lang/Object;

    move-result-object v0

    return-object v0

    .line 91
    :cond_0
    new-instance v0, Ljava/util/NoSuchElementException;

    invoke-direct {v0}, Ljava/util/NoSuchElementException;-><init>()V

    throw v0
.end method

.method public previousIndex()I
    .locals 1

    .line 68
    invoke-virtual {p0}, Lcz/acrobits/util/LongSparseArray$Iterator;->hasPrevious()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 71
    iget v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    add-int/lit8 v0, v0, -0x1

    return v0

    .line 69
    :cond_0
    new-instance v0, Ljava/util/NoSuchElementException;

    invoke-direct {v0}, Ljava/util/NoSuchElementException;-><init>()V

    throw v0
.end method

.method public remove()V
    .locals 3

    .line 110
    iget v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    iget-object v1, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->this$0:Lcz/acrobits/util/LongSparseArray;

    invoke-virtual {v1}, Lcz/acrobits/util/LongSparseArray;->size()I

    move-result v1

    if-ge v0, v1, :cond_0

    .line 113
    iget-object v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->this$0:Lcz/acrobits/util/LongSparseArray;

    iget v1, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    invoke-virtual {v0, v1}, Lcz/acrobits/util/LongSparseArray;->keyAt(I)J

    move-result-wide v1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/util/LongSparseArray;->remove(J)V

    .line 114
    iget v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    add-int/lit8 v0, v0, -0x1

    iput v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    return-void

    .line 111
    :cond_0
    new-instance v0, Ljava/lang/IllegalStateException;

    invoke-direct {v0}, Ljava/lang/IllegalStateException;-><init>()V

    throw v0
.end method

.method public set(Ljava/lang/Object;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TE;)V"
        }
    .end annotation

    .line 122
    iget v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    iget-object v1, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->this$0:Lcz/acrobits/util/LongSparseArray;

    invoke-virtual {v1}, Lcz/acrobits/util/LongSparseArray;->size()I

    move-result v1

    if-ge v0, v1, :cond_0

    .line 125
    iget-object v0, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->this$0:Lcz/acrobits/util/LongSparseArray;

    iget v1, p0, Lcz/acrobits/util/LongSparseArray$Iterator;->mCursor:I

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/util/LongSparseArray;->setValueAt(ILjava/lang/Object;)V

    return-void

    .line 123
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1}, Ljava/lang/IllegalStateException;-><init>()V

    throw p1
.end method
