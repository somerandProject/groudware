.class public final Lcz/acrobits/data/ItemsList$Builder;
.super Ljava/lang/Object;
.source "ItemsList.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/ItemsList;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Builder"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# instance fields
.field private final mDisabledItems:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;>;"
        }
    .end annotation
.end field

.field private final mEnabledItems:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 41
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/data/ItemsList$Builder;->mEnabledItems:Ljava/util/List;

    .line 42
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/data/ItemsList$Builder;->mDisabledItems:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public addDisabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;)",
            "Lcz/acrobits/data/ItemsList$Builder<",
            "TT;>;"
        }
    .end annotation

    .line 56
    iget-object v0, p0, Lcz/acrobits/data/ItemsList$Builder;->mDisabledItems:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-object p0
.end method

.method public addDisabledItems(Ljava/util/Collection;)Lcz/acrobits/data/ItemsList$Builder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;>;)",
            "Lcz/acrobits/data/ItemsList$Builder<",
            "TT;>;"
        }
    .end annotation

    .line 72
    iget-object v0, p0, Lcz/acrobits/data/ItemsList$Builder;->mDisabledItems:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    return-object p0
.end method

.method public addEnabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;)",
            "Lcz/acrobits/data/ItemsList$Builder<",
            "TT;>;"
        }
    .end annotation

    .line 48
    iget-object v0, p0, Lcz/acrobits/data/ItemsList$Builder;->mEnabledItems:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-object p0
.end method

.method public addEnabledItems(Ljava/util/Collection;)Lcz/acrobits/data/ItemsList$Builder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;>;)",
            "Lcz/acrobits/data/ItemsList$Builder<",
            "TT;>;"
        }
    .end annotation

    .line 64
    iget-object v0, p0, Lcz/acrobits/data/ItemsList$Builder;->mEnabledItems:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    return-object p0
.end method

.method public build()Lcz/acrobits/data/ItemsList;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/data/ItemsList<",
            "TT;>;"
        }
    .end annotation

    .line 80
    new-instance v0, Lcz/acrobits/data/ItemsList;

    iget-object v1, p0, Lcz/acrobits/data/ItemsList$Builder;->mEnabledItems:Ljava/util/List;

    iget-object v2, p0, Lcz/acrobits/data/ItemsList$Builder;->mDisabledItems:Ljava/util/List;

    const/4 v3, 0x0

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/data/ItemsList;-><init>(Ljava/util/List;Ljava/util/List;Lcz/acrobits/data/ItemsList-IA;)V

    return-object v0
.end method
