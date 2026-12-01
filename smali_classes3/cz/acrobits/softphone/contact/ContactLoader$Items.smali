.class Lcz/acrobits/softphone/contact/ContactLoader$Items;
.super Ljava/lang/Object;
.source "ContactLoader.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactLoader;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Items"
.end annotation


# instance fields
.field private final mIndexOfFirst:I

.field private final mIndexOfLast:I

.field private final mItems:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/contact/ContactLoader$Item;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(ILjava/util/ArrayList;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/contact/ContactLoader$Item;",
            ">;)V"
        }
    .end annotation

    .line 85
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 86
    iput p1, p0, Lcz/acrobits/softphone/contact/ContactLoader$Items;->mIndexOfFirst:I

    .line 87
    iput-object p2, p0, Lcz/acrobits/softphone/contact/ContactLoader$Items;->mItems:Ljava/util/ArrayList;

    .line 88
    invoke-virtual {p2}, Ljava/util/ArrayList;->size()I

    move-result p2

    add-int/2addr p1, p2

    add-int/lit8 p1, p1, -0x1

    iput p1, p0, Lcz/acrobits/softphone/contact/ContactLoader$Items;->mIndexOfLast:I

    return-void
.end method


# virtual methods
.method public getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;
    .locals 2

    .line 95
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactLoader$Items;->hasItem(I)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 97
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader$Items;->mItems:Ljava/util/ArrayList;

    iget v1, p0, Lcz/acrobits/softphone/contact/ContactLoader$Items;->mIndexOfFirst:I

    sub-int/2addr p1, v1

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/contact/ContactLoader$Item;

    return-object p1
.end method

.method public getSize()I
    .locals 1

    .line 111
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader$Items;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public hasItem(I)Z
    .locals 1

    .line 104
    iget v0, p0, Lcz/acrobits/softphone/contact/ContactLoader$Items;->mIndexOfFirst:I

    if-lt p1, v0, :cond_0

    iget v0, p0, Lcz/acrobits/softphone/contact/ContactLoader$Items;->mIndexOfLast:I

    if-gt p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
