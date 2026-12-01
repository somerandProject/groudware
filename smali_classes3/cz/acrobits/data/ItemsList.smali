.class public final Lcz/acrobits/data/ItemsList;
.super Ljava/lang/Object;
.source "ItemsList.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/data/ItemsList$Builder;
    }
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
.method private constructor <init>(Ljava/util/List;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;>;",
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;>;)V"
        }
    .end annotation

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 18
    iput-object p1, p0, Lcz/acrobits/data/ItemsList;->mEnabledItems:Ljava/util/List;

    .line 19
    iput-object p2, p0, Lcz/acrobits/data/ItemsList;->mDisabledItems:Ljava/util/List;

    return-void
.end method

.method synthetic constructor <init>(Ljava/util/List;Ljava/util/List;Lcz/acrobits/data/ItemsList-IA;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/data/ItemsList;-><init>(Ljava/util/List;Ljava/util/List;)V

    return-void
.end method


# virtual methods
.method public getDisabledItems()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;>;"
        }
    .end annotation

    .line 33
    iget-object v0, p0, Lcz/acrobits/data/ItemsList;->mDisabledItems:Ljava/util/List;

    return-object v0
.end method

.method public getEnabledItems()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "TT;>;>;"
        }
    .end annotation

    .line 26
    iget-object v0, p0, Lcz/acrobits/data/ItemsList;->mEnabledItems:Ljava/util/List;

    return-object v0
.end method
