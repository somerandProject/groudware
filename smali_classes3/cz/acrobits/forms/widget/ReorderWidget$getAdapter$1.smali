.class public final Lcz/acrobits/forms/widget/ReorderWidget$getAdapter$1;
.super Lcz/acrobits/settings/ItemAdapter;
.source "ReorderWidget.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/widget/ReorderWidget;->getAdapter()Lcz/acrobits/settings/DraggableAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000!\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0002*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u001e\u0010\u0002\u001a\u00020\u00032\u0014\u0010\u0004\u001a\u0010\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00070\u0006\u0018\u00010\u0005H\u0016J\u0008\u0010\u0008\u001a\u00020\u0003H\u0016\u00a8\u0006\t"
    }
    d2 = {
        "cz/acrobits/forms/widget/ReorderWidget$getAdapter$1",
        "Lcz/acrobits/settings/ItemAdapter;",
        "addDisabledItems",
        "",
        "list",
        "",
        "Lcz/acrobits/data/ItemData;",
        "",
        "clearItems",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method constructor <init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;)V
    .locals 1

    const-string v0, ""

    .line 83
    invoke-direct {p0, p1, p2, v0, v0}, Lcz/acrobits/settings/ItemAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public addDisabledItems(Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;>;)V"
        }
    .end annotation

    return-void
.end method

.method public clearItems()V
    .locals 1

    .line 86
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/ReorderWidget$getAdapter$1;->mItems:Ljava/util/ArrayList;

    return-void
.end method
