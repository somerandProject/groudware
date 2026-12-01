.class public final Lcz/acrobits/forms/widget/ReorderWidget;
.super Lcz/acrobits/forms/widget/Item;
.source "ReorderWidget.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/ReorderWidget$Attributes;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nReorderWidget.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ReorderWidget.kt\ncz/acrobits/forms/widget/ReorderWidget\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 4 _Maps.kt\nkotlin/collections/MapsKt___MapsKt\n+ 5 Maps.kt\nkotlin/collections/MapsKt__MapsKt\n*L\n1#1,93:1\n1603#2,9:94\n1851#2:103\n1852#2:105\n1612#2:106\n1851#2,2:107\n1603#2,9:118\n1851#2:127\n1852#2:129\n1612#2:130\n1#3:104\n1#3:128\n211#4,2:109\n125#4:138\n152#4,3:139\n513#5:111\n498#5,6:112\n538#5:131\n523#5,6:132\n*S KotlinDebug\n*F\n+ 1 ReorderWidget.kt\ncz/acrobits/forms/widget/ReorderWidget\n*L\n40#1:94,9\n40#1:103\n40#1:105\n40#1:106\n40#1:107,2\n65#1:118,9\n65#1:127\n65#1:129\n65#1:130\n40#1:104\n65#1:128\n52#1:109,2\n66#1:138\n66#1:139,3\n53#1:111\n53#1:112,6\n66#1:131\n66#1:132,6\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u0000 \u00172\u00020\u0001:\u0001\u0017B\u000f\u0012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u00a2\u0006\u0002\u0010\u0004J\u0008\u0010\r\u001a\u00020\u000eH\u0014J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u000e\u0010\u0013\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u0014H\u0014J\u0010\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0007H\u0016R \u0010\u0005\u001a\u0014\u0012\u0004\u0012\u00020\u0007\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00070\u00080\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R \u0010\t\u001a\u0014\u0012\u0004\u0012\u00020\u0007\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00070\u00080\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/forms/widget/ReorderWidget;",
        "Lcz/acrobits/forms/widget/Item;",
        "dict",
        "Lcz/acrobits/ali/Json$Dict;",
        "(Lcz/acrobits/ali/Json$Dict;)V",
        "allItems",
        "",
        "",
        "Lcz/acrobits/data/ItemData;",
        "conditionItems",
        "",
        "hasDisabled",
        "",
        "getAdapter",
        "Lcz/acrobits/settings/DraggableAdapter;",
        "load",
        "",
        "storage",
        "Lcz/acrobits/forms/storage/Storage;",
        "loadItems",
        "Lcz/acrobits/data/ItemsList;",
        "onOrderChanged",
        "itemOrder",
        "Attributes",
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


# static fields
.field public static final Attributes:Lcz/acrobits/forms/widget/ReorderWidget$Attributes;

.field public static final HAS_DISABLED:Ljava/lang/String; = "hasDisabled"

.field public static final OPTIONS:Ljava/lang/String; = "options"

.field public static final TITLE:Ljava/lang/String; = "title"

.field public static final VALUE:Ljava/lang/String; = "value"


# instance fields
.field private final allItems:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field

.field private conditionItems:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "+",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field

.field private hasDisabled:Z


# direct methods
.method public static synthetic $r8$lambda$LL3Egx1a8EwNVjPEdNarF8p-Z8o(Lcz/acrobits/forms/widget/ReorderWidget;Ljava/lang/String;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/widget/ReorderWidget;->getAdapter$lambda$8$lambda$7(Lcz/acrobits/forms/widget/ReorderWidget;Ljava/lang/String;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/forms/widget/ReorderWidget$Attributes;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/forms/widget/ReorderWidget$Attributes;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/forms/widget/ReorderWidget;->Attributes:Lcz/acrobits/forms/widget/ReorderWidget$Attributes;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 5

    .line 16
    const-class v0, Lcz/acrobits/forms/widget/ReorderWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/Item;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 19
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    iput-object v0, p0, Lcz/acrobits/forms/widget/ReorderWidget;->allItems:Ljava/util/Map;

    .line 21
    invoke-static {}, Lkotlin/collections/MapsKt;->emptyMap()Ljava/util/Map;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/ReorderWidget;->conditionItems:Ljava/util/Map;

    if-eqz p1, :cond_2

    const-string v0, "hasDisabled"

    .line 38
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/forms/widget/ReorderWidget;->hasDisabled:Z

    const-string v0, "options"

    .line 40
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/ali/Json;

    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    if-eqz p1, :cond_2

    check-cast p1, Ljava/lang/Iterable;

    .line 94
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 103
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 102
    check-cast v2, Lcz/acrobits/ali/Json;

    .line 40
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 102
    invoke-interface {v0, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 106
    :cond_1
    check-cast v0, Ljava/util/List;

    .line 40
    check-cast v0, Ljava/lang/Iterable;

    .line 107
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json$Dict;

    .line 41
    new-instance v2, Lcz/acrobits/data/ItemData;

    const-string v3, "title"

    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/ali/Json;

    invoke-static {v3}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v3

    const-string v4, "value"

    invoke-virtual {v0, v4}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v4

    invoke-direct {v2, v3, v4, v1}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    .line 42
    move-object v3, p0

    check-cast v3, Landroid/content/Context;

    const-string v4, "condition"

    invoke-virtual {v0, v4}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    invoke-static {v3, v0}, Lcz/acrobits/forms/condition/Condition;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    invoke-virtual {v2, v0}, Lcz/acrobits/data/ItemData;->setCondition(Lcz/acrobits/forms/condition/Condition;)V

    .line 43
    iget-object v0, p0, Lcz/acrobits/forms/widget/ReorderWidget;->allItems:Ljava/util/Map;

    invoke-virtual {v2}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v3

    const-string v4, "item.value"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v0, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    :cond_2
    return-void
.end method

.method private static final getAdapter$lambda$8$lambda$7(Lcz/acrobits/forms/widget/ReorderWidget;Ljava/lang/String;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "itemOrder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 88
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/ReorderWidget;->onOrderChanged(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method protected getAdapter()Lcz/acrobits/settings/DraggableAdapter;
    .locals 3

    .line 79
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/ReorderWidget;->hasDisabled:Z

    if-eqz v0, :cond_0

    .line 80
    invoke-super {p0}, Lcz/acrobits/forms/widget/Item;->getAdapter()Lcz/acrobits/settings/DraggableAdapter;

    move-result-object v0

    const-string v1, "super.getAdapter()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_0

    .line 83
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/widget/ReorderWidget;->mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

    new-instance v2, Lcz/acrobits/forms/widget/ReorderWidget$getAdapter$1;

    invoke-direct {v2, v0, v1}, Lcz/acrobits/forms/widget/ReorderWidget$getAdapter$1;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;)V

    .line 88
    new-instance v0, Lcz/acrobits/forms/widget/ReorderWidget$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/widget/ReorderWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/ReorderWidget;)V

    invoke-virtual {v2, v0}, Lcz/acrobits/forms/widget/ReorderWidget$getAdapter$1;->setOnItemOrderChanged(Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;)V

    .line 87
    move-object v0, v2

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter;

    :goto_0
    return-object v0
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 4

    const-string v0, "storage"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 52
    iget-object v0, p0, Lcz/acrobits/forms/widget/ReorderWidget;->allItems:Ljava/util/Map;

    .line 109
    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 52
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/ItemData;

    invoke-virtual {v1}, Lcz/acrobits/data/ItemData;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v1

    if-eqz v1, :cond_0

    invoke-virtual {v1, p1}, Lcz/acrobits/forms/condition/Condition;->load(Lcz/acrobits/forms/storage/Storage;)V

    goto :goto_0

    .line 53
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/widget/ReorderWidget;->allItems:Ljava/util/Map;

    .line 111
    new-instance v1, Ljava/util/LinkedHashMap;

    invoke-direct {v1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v1, Ljava/util/Map;

    .line 112
    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_2
    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_4

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map$Entry;

    .line 53
    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/data/ItemData;

    invoke-virtual {v3}, Lcz/acrobits/data/ItemData;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v3

    if-eqz v3, :cond_3

    invoke-virtual {v3}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result v3

    goto :goto_2

    :cond_3
    const/4 v3, 0x1

    :goto_2
    if-eqz v3, :cond_2

    .line 114
    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 53
    :cond_4
    iput-object v1, p0, Lcz/acrobits/forms/widget/ReorderWidget;->conditionItems:Ljava/util/Map;

    .line 54
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Item;->load(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method protected loadItems()Lcz/acrobits/data/ItemsList;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 61
    new-instance v0, Lcz/acrobits/data/ItemsList$Builder;

    invoke-direct {v0}, Lcz/acrobits/data/ItemsList$Builder;-><init>()V

    .line 63
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/ReorderWidget;->getValue()Ljava/lang/Object;

    move-result-object v1

    const-string v2, ""

    invoke-static {v1, v2}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const-string v2, "toString(value, \"\")"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v3, v1

    check-cast v3, Ljava/lang/CharSequence;

    const-string v1, ","

    filled-new-array {v1}, [Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x6

    const/4 v8, 0x0

    invoke-static/range {v3 .. v8}, Lkotlin/text/StringsKt;->split$default(Ljava/lang/CharSequence;[Ljava/lang/String;ZIILjava/lang/Object;)Ljava/util/List;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v1

    .line 65
    move-object v2, v1

    check-cast v2, Ljava/lang/Iterable;

    .line 118
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    check-cast v3, Ljava/util/Collection;

    .line 127
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_0
    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_1

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    .line 126
    check-cast v4, Ljava/lang/String;

    .line 65
    iget-object v5, p0, Lcz/acrobits/forms/widget/ReorderWidget;->conditionItems:Ljava/util/Map;

    invoke-interface {v5, v4}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/data/ItemData;

    if-eqz v4, :cond_0

    .line 126
    invoke-interface {v3, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 130
    :cond_1
    check-cast v3, Ljava/util/List;

    .line 118
    check-cast v3, Ljava/util/Collection;

    .line 65
    invoke-virtual {v0, v3}, Lcz/acrobits/data/ItemsList$Builder;->addEnabledItems(Ljava/util/Collection;)Lcz/acrobits/data/ItemsList$Builder;

    .line 66
    iget-object v2, p0, Lcz/acrobits/forms/widget/ReorderWidget;->conditionItems:Ljava/util/Map;

    .line 131
    new-instance v3, Ljava/util/LinkedHashMap;

    invoke-direct {v3}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v3, Ljava/util/Map;

    .line 132
    invoke-interface {v2}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_2
    :goto_1
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_3

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/util/Map$Entry;

    .line 66
    invoke-interface {v4}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v5

    invoke-interface {v1, v5}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v5

    if-nez v5, :cond_2

    .line 134
    invoke-interface {v4}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v5

    invoke-interface {v4}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v4

    invoke-interface {v3, v5, v4}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 138
    :cond_3
    new-instance v1, Ljava/util/ArrayList;

    invoke-interface {v3}, Ljava/util/Map;->size()I

    move-result v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 139
    invoke-interface {v3}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_2
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_4

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Map$Entry;

    .line 66
    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/data/ItemData;

    .line 140
    invoke-interface {v1, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 141
    :cond_4
    check-cast v1, Ljava/util/List;

    .line 138
    check-cast v1, Ljava/util/Collection;

    .line 66
    invoke-virtual {v0, v1}, Lcz/acrobits/data/ItemsList$Builder;->addDisabledItems(Ljava/util/Collection;)Lcz/acrobits/data/ItemsList$Builder;

    .line 68
    invoke-virtual {v0}, Lcz/acrobits/data/ItemsList$Builder;->build()Lcz/acrobits/data/ItemsList;

    move-result-object v0

    const-string v1, "builder.build()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method public onOrderChanged(Ljava/lang/String;)V
    .locals 1

    const-string v0, "itemOrder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 72
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/ReorderWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method
