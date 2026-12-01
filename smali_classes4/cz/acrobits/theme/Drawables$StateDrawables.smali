.class Lcz/acrobits/theme/Drawables$StateDrawables;
.super Ljava/lang/Object;
.source "Drawables.java"

# interfaces
.implements Ljava/lang/Iterable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/theme/Drawables;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "StateDrawables"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Ljava/lang/Iterable<",
        "Lcz/acrobits/theme/Drawables$StateDrawable;",
        ">;"
    }
.end annotation


# instance fields
.field private mArray:Lcz/acrobits/util/LongSparseArray;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/LongSparseArray<",
            "Ljava/util/List<",
            "Lcz/acrobits/theme/Drawables$StateDrawable;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$fgetmArray(Lcz/acrobits/theme/Drawables$StateDrawables;)Lcz/acrobits/util/LongSparseArray;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/theme/Drawables$StateDrawables;->mArray:Lcz/acrobits/util/LongSparseArray;

    return-object p0
.end method

.method private constructor <init>()V
    .locals 1

    .line 91
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 96
    new-instance v0, Lcz/acrobits/util/LongSparseArray;

    invoke-direct {v0}, Lcz/acrobits/util/LongSparseArray;-><init>()V

    iput-object v0, p0, Lcz/acrobits/theme/Drawables$StateDrawables;->mArray:Lcz/acrobits/util/LongSparseArray;

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/theme/Drawables$StateDrawables-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/theme/Drawables$StateDrawables;-><init>()V

    return-void
.end method


# virtual methods
.method public add(Lcz/acrobits/theme/Drawables$StateDrawable;)V
    .locals 4

    .line 136
    iget-object v0, p0, Lcz/acrobits/theme/Drawables$StateDrawables;->mArray:Lcz/acrobits/util/LongSparseArray;

    iget-object v1, p1, Lcz/acrobits/theme/Drawables$StateDrawable;->state:[I

    array-length v1, v1

    int-to-long v1, v1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/util/LongSparseArray;->get(J)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    if-nez v0, :cond_0

    .line 139
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 140
    iget-object v1, p0, Lcz/acrobits/theme/Drawables$StateDrawables;->mArray:Lcz/acrobits/util/LongSparseArray;

    iget-object v2, p1, Lcz/acrobits/theme/Drawables$StateDrawable;->state:[I

    array-length v2, v2

    int-to-long v2, v2

    invoke-virtual {v1, v2, v3, v0}, Lcz/acrobits/util/LongSparseArray;->put(JLjava/lang/Object;)V

    .line 142
    :cond_0
    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public add([ILandroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 150
    new-instance v0, Lcz/acrobits/theme/Drawables$StateDrawable;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/theme/Drawables$StateDrawable;-><init>([ILandroid/graphics/drawable/Drawable;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/theme/Drawables$StateDrawables;->add(Lcz/acrobits/theme/Drawables$StateDrawable;)V

    return-void
.end method

.method public iterator()Ljava/util/Iterator;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Iterator<",
            "Lcz/acrobits/theme/Drawables$StateDrawable;",
            ">;"
        }
    .end annotation

    .line 103
    new-instance v0, Lcz/acrobits/theme/Drawables$StateDrawables$1;

    invoke-direct {v0, p0}, Lcz/acrobits/theme/Drawables$StateDrawables$1;-><init>(Lcz/acrobits/theme/Drawables$StateDrawables;)V

    return-object v0
.end method
