.class Lcz/acrobits/theme/Drawables$StateDrawables$1;
.super Ljava/lang/Object;
.source "Drawables.java"

# interfaces
.implements Ljava/util/Iterator;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/theme/Drawables$StateDrawables;->iterator()Ljava/util/Iterator;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Ljava/util/Iterator<",
        "Lcz/acrobits/theme/Drawables$StateDrawable;",
        ">;"
    }
.end annotation


# instance fields
.field final mArrayIterator:Ljava/util/ListIterator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ListIterator<",
            "Ljava/util/List<",
            "Lcz/acrobits/theme/Drawables$StateDrawable;",
            ">;>;"
        }
    .end annotation
.end field

.field mListIterator:Ljava/util/Iterator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Iterator<",
            "Lcz/acrobits/theme/Drawables$StateDrawable;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/theme/Drawables$StateDrawables;


# direct methods
.method constructor <init>(Lcz/acrobits/theme/Drawables$StateDrawables;)V
    .locals 1

    .line 104
    iput-object p1, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->this$0:Lcz/acrobits/theme/Drawables$StateDrawables;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 105
    invoke-static {p1}, Lcz/acrobits/theme/Drawables$StateDrawables;->-$$Nest$fgetmArray(Lcz/acrobits/theme/Drawables$StateDrawables;)Lcz/acrobits/util/LongSparseArray;

    move-result-object v0

    invoke-static {p1}, Lcz/acrobits/theme/Drawables$StateDrawables;->-$$Nest$fgetmArray(Lcz/acrobits/theme/Drawables$StateDrawables;)Lcz/acrobits/util/LongSparseArray;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/util/LongSparseArray;->size()I

    move-result p1

    invoke-virtual {v0, p1}, Lcz/acrobits/util/LongSparseArray;->iterator(I)Lcz/acrobits/util/LongSparseArray$Iterator;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mArrayIterator:Ljava/util/ListIterator;

    const/4 p1, 0x0

    .line 106
    iput-object p1, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mListIterator:Ljava/util/Iterator;

    return-void
.end method


# virtual methods
.method public hasNext()Z
    .locals 1

    .line 113
    iget-object v0, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mListIterator:Ljava/util/Iterator;

    if-eqz v0, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-nez v0, :cond_1

    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mArrayIterator:Ljava/util/ListIterator;

    .line 114
    invoke-interface {v0}, Ljava/util/ListIterator;->hasPrevious()Z

    move-result v0

    if-eqz v0, :cond_2

    :cond_1
    const/4 v0, 0x1

    goto :goto_0

    :cond_2
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public next()Lcz/acrobits/theme/Drawables$StateDrawable;
    .locals 2

    .line 122
    iget-object v0, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mListIterator:Ljava/util/Iterator;

    if-nez v0, :cond_0

    .line 123
    iget-object v0, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mArrayIterator:Ljava/util/ListIterator;

    invoke-interface {v0}, Ljava/util/ListIterator;->previous()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mListIterator:Ljava/util/Iterator;

    .line 124
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mListIterator:Ljava/util/Iterator;

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/theme/Drawables$StateDrawable;

    .line 125
    iget-object v1, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mListIterator:Ljava/util/Iterator;

    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-nez v1, :cond_1

    const/4 v1, 0x0

    .line 126
    iput-object v1, p0, Lcz/acrobits/theme/Drawables$StateDrawables$1;->mListIterator:Ljava/util/Iterator;

    :cond_1
    return-object v0
.end method

.method public bridge synthetic next()Ljava/lang/Object;
    .locals 1

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/theme/Drawables$StateDrawables$1;->next()Lcz/acrobits/theme/Drawables$StateDrawable;

    move-result-object v0

    return-object v0
.end method
