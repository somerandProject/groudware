.class public Lcz/acrobits/forms/widget/DtmfWidget;
.super Lcz/acrobits/forms/widget/Item;
.source "DtmfWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/DtmfWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mDtmfList:Ljava/util/List;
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

    .line 21
    const-class v0, Lcz/acrobits/forms/widget/DtmfWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/DtmfWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 5

    .line 44
    sget-object v0, Lcz/acrobits/forms/widget/DtmfWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/Item;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 38
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/DtmfWidget;->mDtmfList:Ljava/util/List;

    if-eqz p1, :cond_1

    const-string v0, "options"

    .line 48
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 50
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

    .line 52
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 54
    iget-object v1, p0, Lcz/acrobits/forms/widget/DtmfWidget;->mDtmfList:Ljava/util/List;

    new-instance v2, Lcz/acrobits/data/ItemData;

    const-string v3, "title"

    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v3

    const-string v4, "value"

    .line 55
    invoke-virtual {v0, v4}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    const/4 v4, 0x0

    invoke-direct {v2, v3, v0, v4}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    .line 54
    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_1
    return-void
.end method


# virtual methods
.method public loadItems()Lcz/acrobits/data/ItemsList;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 73
    new-instance v0, Lcz/acrobits/data/ItemsList$Builder;

    invoke-direct {v0}, Lcz/acrobits/data/ItemsList$Builder;-><init>()V

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/DtmfWidget;->getValue()Ljava/lang/Object;

    move-result-object v1

    const-string v2, ""

    invoke-static {v1, v2}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const-string v2, ","

    invoke-virtual {v1, v2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    .line 76
    array-length v2, v1

    const/4 v3, 0x0

    move v4, v3

    :goto_0
    if-ge v4, v2, :cond_2

    aget-object v5, v1, v4

    .line 77
    iget-object v6, p0, Lcz/acrobits/forms/widget/DtmfWidget;->mDtmfList:Ljava/util/List;

    invoke-interface {v6}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v6

    :cond_0
    invoke-interface {v6}, Ljava/util/Iterator;->hasNext()Z

    move-result v7

    if-eqz v7, :cond_1

    invoke-interface {v6}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Lcz/acrobits/data/ItemData;

    .line 78
    invoke-virtual {v7}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v8

    check-cast v8, Ljava/lang/String;

    invoke-virtual {v8, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v8

    if-eqz v8, :cond_0

    .line 80
    invoke-virtual {v0, v7}, Lcz/acrobits/data/ItemsList$Builder;->addEnabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;

    :cond_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 85
    :cond_2
    iget-object v2, p0, Lcz/acrobits/forms/widget/DtmfWidget;->mDtmfList:Ljava/util/List;

    invoke-interface {v2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_1
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_6

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/data/ItemData;

    .line 88
    array-length v5, v1

    move v6, v3

    :goto_2
    if-ge v6, v5, :cond_4

    aget-object v7, v1, v6

    .line 89
    invoke-virtual {v4}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v8

    check-cast v8, Ljava/lang/String;

    invoke-virtual {v8, v7}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_3

    const/4 v5, 0x1

    goto :goto_3

    :cond_3
    add-int/lit8 v6, v6, 0x1

    goto :goto_2

    :cond_4
    move v5, v3

    :goto_3
    if-eqz v5, :cond_5

    goto :goto_1

    .line 98
    :cond_5
    invoke-virtual {v0, v4}, Lcz/acrobits/data/ItemsList$Builder;->addDisabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;

    goto :goto_1

    .line 101
    :cond_6
    invoke-virtual {v0}, Lcz/acrobits/data/ItemsList$Builder;->build()Lcz/acrobits/data/ItemsList;

    move-result-object v0

    return-object v0
.end method

.method public onOrderChanged(Ljava/lang/String;)V
    .locals 0

    .line 65
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/DtmfWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method
