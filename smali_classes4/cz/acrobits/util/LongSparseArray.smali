.class public Lcz/acrobits/util/LongSparseArray;
.super Landroidx/collection/LongSparseArray;
.source "LongSparseArray.java"

# interfaces
.implements Ljava/lang/Iterable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/LongSparseArray$Iterator;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<E:",
        "Ljava/lang/Object;",
        ">",
        "Landroidx/collection/LongSparseArray<",
        "TE;>;",
        "Ljava/lang/Iterable<",
        "TE;>;"
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 132
    invoke-direct {p0}, Landroidx/collection/LongSparseArray;-><init>()V

    return-void
.end method

.method public constructor <init>(I)V
    .locals 0

    .line 138
    invoke-direct {p0, p1}, Landroidx/collection/LongSparseArray;-><init>(I)V

    return-void
.end method


# virtual methods
.method public iterator()Lcz/acrobits/util/LongSparseArray$Iterator;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/util/LongSparseArray<",
            "TE;>.Iterator;"
        }
    .end annotation

    .line 146
    new-instance v0, Lcz/acrobits/util/LongSparseArray$Iterator;

    invoke-direct {v0, p0}, Lcz/acrobits/util/LongSparseArray$Iterator;-><init>(Lcz/acrobits/util/LongSparseArray;)V

    return-object v0
.end method

.method public iterator(I)Lcz/acrobits/util/LongSparseArray$Iterator;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Lcz/acrobits/util/LongSparseArray<",
            "TE;>.Iterator;"
        }
    .end annotation

    .line 153
    new-instance v0, Lcz/acrobits/util/LongSparseArray$Iterator;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/util/LongSparseArray$Iterator;-><init>(Lcz/acrobits/util/LongSparseArray;I)V

    return-object v0
.end method

.method public bridge synthetic iterator()Ljava/util/Iterator;
    .locals 1

    .line 7
    invoke-virtual {p0}, Lcz/acrobits/util/LongSparseArray;->iterator()Lcz/acrobits/util/LongSparseArray$Iterator;

    move-result-object v0

    return-object v0
.end method
