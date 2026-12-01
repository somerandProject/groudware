.class public Lcz/acrobits/forms/collection/HidingWidgetHolder;
.super Ljava/lang/Object;
.source "HidingWidgetHolder.java"

# interfaces
.implements Lcz/acrobits/forms/collection/WidgetHolder;
.implements Lcz/acrobits/forms/condition/Condition$Listener;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mChildren:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;"
        }
    .end annotation
.end field

.field private mOnVisibilityChanged:Lcz/acrobits/forms/collection/WidgetHolder$OnVisibilityChanged;

.field private mRootViewHandle:Lcz/acrobits/forms/collection/RootViewHandle;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 29
    const-class v0, Lcz/acrobits/forms/collection/HidingWidgetHolder;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 31
    iput-object v0, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mChildren:Ljava/util/List;

    .line 32
    iput-object v0, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mRootViewHandle:Lcz/acrobits/forms/collection/RootViewHandle;

    return-void
.end method

.method private shouldShowWidget(Lcz/acrobits/forms/widget/Widget;)Z
    .locals 0

    .line 171
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Widget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    return p1

    .line 176
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result p1

    return p1
.end method


# virtual methods
.method protected createDivider(Lcz/acrobits/app/Activity;Ljava/lang/Object;)Landroid/view/View;
    .locals 3

    .line 123
    new-instance v0, Landroid/view/View;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsDividerStyle:I

    const/4 v2, 0x0

    invoke-direct {v0, p1, v2, v1}, Landroid/view/View;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 124
    new-instance p1, Landroid/view/ViewGroup$LayoutParams;

    sget v1, Lcz/acrobits/gui/R$dimen;->divider_height:I

    .line 125
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v1

    const/4 v2, -0x1

    invoke-direct {p1, v2, v1}, Landroid/view/ViewGroup$LayoutParams;-><init>(II)V

    .line 124
    invoke-virtual {v0, p1}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 126
    invoke-virtual {v0, p2}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    return-object v0
.end method

.method public getChildren()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;"
        }
    .end annotation

    .line 143
    iget-object v0, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mChildren:Ljava/util/List;

    return-object v0
.end method

.method public getChildrenStream()Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;"
        }
    .end annotation

    .line 135
    iget-object v0, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mChildren:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    return-object v0
.end method

.method public getChildrenViews(Lcz/acrobits/app/Activity;)Ljava/util/List;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/app/Activity;",
            ")",
            "Ljava/util/List<",
            "Landroid/view/View;",
            ">;"
        }
    .end annotation

    .line 83
    new-instance v0, Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mChildren:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    .line 90
    iget-object v1, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mChildren:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_4

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/forms/widget/Widget;

    .line 92
    invoke-virtual {v4, p1}, Lcz/acrobits/forms/widget/Widget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v5

    const/4 v6, 0x2

    const/4 v7, 0x1

    if-nez v5, :cond_0

    .line 94
    sget-object v5, Lcz/acrobits/forms/collection/HidingWidgetHolder;->LOG:Lcz/acrobits/ali/Log;

    new-array v6, v7, [Ljava/lang/Object;

    aput-object v4, v6, v2

    const-string v4, "Failed to inflate view for %s"

    invoke-virtual {v5, v4, v6}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 95
    :cond_0
    instance-of v8, v4, Lcz/acrobits/forms/widget/GroupWidget;

    if-eqz v8, :cond_2

    .line 97
    invoke-virtual {v4}, Lcz/acrobits/forms/widget/Widget;->getTitle()Ljava/lang/String;

    move-result-object v8

    if-eqz v8, :cond_2

    if-lez v3, :cond_1

    .line 101
    invoke-virtual {p0, p1, v4}, Lcz/acrobits/forms/collection/HidingWidgetHolder;->createDivider(Lcz/acrobits/app/Activity;Ljava/lang/Object;)Landroid/view/View;

    move-result-object v3

    .line 102
    invoke-virtual {v0, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 105
    :cond_1
    invoke-virtual {v0, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    move v3, v6

    goto :goto_0

    :cond_2
    if-ne v3, v6, :cond_3

    .line 111
    invoke-virtual {p0, p1, v4}, Lcz/acrobits/forms/collection/HidingWidgetHolder;->createDivider(Lcz/acrobits/app/Activity;Ljava/lang/Object;)Landroid/view/View;

    move-result-object v3

    invoke-virtual {v0, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 112
    :cond_3
    invoke-virtual {v0, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    move v3, v7

    goto :goto_0

    :cond_4
    return-object v0
.end method

.method public inflateChildren(Landroid/content/Context;Lcz/acrobits/ali/Json$Array;)V
    .locals 2

    .line 65
    new-instance v0, Ljava/util/ArrayList;

    invoke-virtual {p2}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    iput-object v0, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mChildren:Ljava/util/List;

    .line 66
    invoke-virtual {p2}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p2

    :cond_0
    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 68
    invoke-static {p1, v0}, Lcz/acrobits/forms/widget/Widget;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/widget/Widget;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 71
    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Widget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 72
    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Widget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v1

    invoke-virtual {v1, p0}, Lcz/acrobits/forms/condition/Condition;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    .line 73
    :cond_1
    iget-object v1, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mChildren:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_2
    return-void
.end method

.method public inflateChildren(Landroid/content/Context;Lcz/acrobits/ali/Json;)V
    .locals 2

    .line 50
    invoke-static {p2}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object v0

    if-nez v0, :cond_0

    .line 53
    sget-object p1, Lcz/acrobits/forms/collection/HidingWidgetHolder;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    invoke-static {p2}, Lcz/acrobits/util/Types;->getType(Lcz/acrobits/ali/Json;)I

    move-result p2

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    aput-object p2, v0, v1

    const-string p2, "Invalid JSON type: %s"

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 57
    :cond_0
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/collection/HidingWidgetHolder;->inflateChildren(Landroid/content/Context;Lcz/acrobits/ali/Json$Array;)V

    return-void
.end method

.method public onConditionChanged(Z)V
    .locals 5

    .line 184
    iget-object p1, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mRootViewHandle:Lcz/acrobits/forms/collection/RootViewHandle;

    if-nez p1, :cond_0

    return-void

    .line 189
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mChildren:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    const/4 v0, 0x0

    move v1, v0

    :cond_1
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/forms/widget/Widget;

    .line 191
    invoke-direct {p0, v2}, Lcz/acrobits/forms/collection/HidingWidgetHolder;->shouldShowWidget(Lcz/acrobits/forms/widget/Widget;)Z

    move-result v3

    if-eqz v3, :cond_2

    const/4 v1, 0x1

    .line 195
    :cond_2
    iget-object v4, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mRootViewHandle:Lcz/acrobits/forms/collection/RootViewHandle;

    invoke-virtual {v4, v2}, Lcz/acrobits/forms/collection/RootViewHandle;->getChildWidget(Lcz/acrobits/forms/widget/Widget;)Landroid/view/View;

    move-result-object v2

    if-eqz v2, :cond_1

    if-eqz v3, :cond_3

    move v3, v0

    goto :goto_1

    :cond_3
    const/16 v3, 0x8

    .line 197
    :goto_1
    invoke-virtual {v2, v3}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    .line 200
    :cond_4
    iget-object p1, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mRootViewHandle:Lcz/acrobits/forms/collection/RootViewHandle;

    invoke-virtual {p1, v1}, Lcz/acrobits/forms/collection/RootViewHandle;->changeRootVisiblity(Z)V

    .line 202
    iget-object p1, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mOnVisibilityChanged:Lcz/acrobits/forms/collection/WidgetHolder$OnVisibilityChanged;

    if-eqz p1, :cond_5

    .line 203
    invoke-interface {p1, v1}, Lcz/acrobits/forms/collection/WidgetHolder$OnVisibilityChanged;->onVisibilityChanged(Z)V

    :cond_5
    return-void
.end method

.method public setOnVisibilityChangedListener(Lcz/acrobits/forms/collection/WidgetHolder$OnVisibilityChanged;)V
    .locals 0

    .line 151
    iput-object p1, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mOnVisibilityChanged:Lcz/acrobits/forms/collection/WidgetHolder$OnVisibilityChanged;

    return-void
.end method

.method public setRoot(Lcz/acrobits/forms/collection/RootViewHandle;)V
    .locals 0

    .line 42
    iput-object p1, p0, Lcz/acrobits/forms/collection/HidingWidgetHolder;->mRootViewHandle:Lcz/acrobits/forms/collection/RootViewHandle;

    return-void
.end method

.method public validate(Lcz/acrobits/forms/storage/Storage;)Z
    .locals 3

    .line 162
    invoke-virtual {p0}, Lcz/acrobits/forms/collection/HidingWidgetHolder;->getChildren()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    const/4 v1, 0x1

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/forms/widget/Widget;

    .line 163
    invoke-virtual {v2, p1}, Lcz/acrobits/forms/widget/Widget;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result v2

    and-int/2addr v1, v2

    goto :goto_0

    :cond_0
    return v1
.end method
