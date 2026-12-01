.class public Lcz/acrobits/forms/widget/RemoteContactWidget;
.super Lcz/acrobits/forms/widget/Item;
.source "RemoteContactWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/RemoteContactWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mType:Ljava/lang/String;

.field private orderList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 24
    const-class v0, Lcz/acrobits/forms/widget/RemoteContactWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/RemoteContactWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 5

    .line 34
    sget-object v0, Lcz/acrobits/forms/widget/RemoteContactWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/Item;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 28
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/RemoteContactWidget;->orderList:Ljava/util/List;

    const-string v0, "options"

    .line 35
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 37
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 39
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 41
    iget-object v1, p0, Lcz/acrobits/forms/widget/RemoteContactWidget;->orderList:Ljava/util/List;

    new-instance v2, Lcz/acrobits/data/ItemData;

    const-string v3, "title"

    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v3

    const-string v4, "value"

    .line 42
    invoke-virtual {v0, v4}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    const/4 v4, 0x0

    invoke-direct {v2, v3, v0, v4}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    .line 41
    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_1
    return-void
.end method


# virtual methods
.method protected getAdapter()Lcz/acrobits/settings/DraggableAdapter;
    .locals 3

    .line 93
    new-instance v0, Lcz/acrobits/settings/OrderedListAdapter;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/forms/widget/RemoteContactWidget;->mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

    invoke-direct {v0, v1, v2}, Lcz/acrobits/settings/OrderedListAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;)V

    const/4 v1, 0x1

    .line 95
    invoke-virtual {v0, v1}, Lcz/acrobits/settings/OrderedListAdapter;->setHideEmpty(Z)V

    .line 96
    invoke-virtual {v0, p0}, Lcz/acrobits/settings/OrderedListAdapter;->setOnItemOrderChanged(Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;)V

    return-object v0
.end method

.method protected loadItems()Lcz/acrobits/data/ItemsList;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 74
    new-instance v0, Lcz/acrobits/data/ItemsList$Builder;

    invoke-direct {v0}, Lcz/acrobits/data/ItemsList$Builder;-><init>()V

    .line 76
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RemoteContactWidget;->getValue()Ljava/lang/Object;

    move-result-object v1

    const-string v2, ""

    invoke-static {v1, v2}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const-string v2, ","

    invoke-virtual {v1, v2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    .line 77
    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_2

    aget-object v4, v1, v3

    .line 78
    iget-object v5, p0, Lcz/acrobits/forms/widget/RemoteContactWidget;->orderList:Ljava/util/List;

    invoke-interface {v5}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v5

    :cond_0
    invoke-interface {v5}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_1

    invoke-interface {v5}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/data/ItemData;

    .line 79
    invoke-virtual {v6}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Ljava/lang/String;

    invoke-virtual {v7, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_0

    .line 81
    invoke-virtual {v0, v6}, Lcz/acrobits/data/ItemsList$Builder;->addEnabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 85
    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/data/ItemsList$Builder;->build()Lcz/acrobits/data/ItemsList;

    move-result-object v0

    return-object v0
.end method

.method public onOrderChanged(Ljava/lang/String;)V
    .locals 0

    .line 66
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/RemoteContactWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method
