.class public Lcz/acrobits/settings/DraggableAdapter$Item;
.super Ljava/lang/Object;
.source "DraggableAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/settings/DraggableAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Item"
.end annotation


# instance fields
.field public data:Lcz/acrobits/data/ItemData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field title:Ljava/lang/String;

.field type:I


# direct methods
.method public constructor <init>(ILcz/acrobits/data/ItemData;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 78
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 79
    iput p1, p0, Lcz/acrobits/settings/DraggableAdapter$Item;->type:I

    .line 80
    invoke-virtual {p2}, Lcz/acrobits/data/ItemData;->getTitle()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$Item;->title:Ljava/lang/String;

    .line 81
    iput-object p2, p0, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    return-void
.end method

.method public constructor <init>(ILjava/lang/String;)V
    .locals 0

    .line 68
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 69
    iput p1, p0, Lcz/acrobits/settings/DraggableAdapter$Item;->type:I

    .line 70
    iput-object p2, p0, Lcz/acrobits/settings/DraggableAdapter$Item;->title:Ljava/lang/String;

    const/4 p1, 0x0

    .line 71
    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    return-void
.end method
