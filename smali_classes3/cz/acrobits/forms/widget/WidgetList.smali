.class public abstract Lcz/acrobits/forms/widget/WidgetList;
.super Lcz/acrobits/forms/widget/Widget;
.source "WidgetList.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected final mHolder:Lcz/acrobits/forms/collection/WidgetHolder;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 27
    const-class v0, Lcz/acrobits/forms/widget/WidgetList;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/WidgetList;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 41
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 30
    new-instance p1, Lcz/acrobits/forms/collection/HidingWidgetHolder;

    invoke-direct {p1}, Lcz/acrobits/forms/collection/HidingWidgetHolder;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    return-void
.end method

.method static synthetic lambda$bindListeners$1(Ljava/util/Set;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 96
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->bindListeners(Ljava/util/Set;)V

    return-void
.end method

.method static synthetic lambda$collectKeys$4(Ljava/util/Set;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 151
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->collectKeys(Ljava/util/Set;)V

    return-void
.end method

.method static synthetic lambda$collectListeners$0(Ljava/util/Set;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 87
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->collectListeners(Ljava/util/Set;)V

    return-void
.end method

.method static synthetic lambda$load$2(Lcz/acrobits/forms/storage/Storage;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 104
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->load(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method static synthetic lambda$save$3(Lcz/acrobits/forms/storage/Storage;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 142
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->save(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method


# virtual methods
.method public bindListeners(Ljava/util/Set;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 95
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->bindListeners(Ljava/util/Set;)V

    .line 96
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda2;-><init>(Ljava/util/Set;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public clearDirty()V
    .locals 2

    .line 134
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda5;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public collectKeys(Ljava/util/Set;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/widget/KeyedWidget;",
            ">;)V"
        }
    .end annotation

    .line 150
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->collectKeys(Ljava/util/Set;)V

    .line 151
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda3;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda3;-><init>(Ljava/util/Set;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public collectListeners(Ljava/util/Set;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 86
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->collectListeners(Ljava/util/Set;)V

    .line 87
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda4;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda4;-><init>(Ljava/util/Set;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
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

    .line 126
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildren()Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public getChildrenViews(Lcz/acrobits/app/Activity;)Ljava/util/List;
    .locals 1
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

    .line 78
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0, p1}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenViews(Lcz/acrobits/app/Activity;)Ljava/util/List;

    move-result-object p1

    return-object p1
.end method

.method protected inflateChildren(Lcz/acrobits/ali/Json$Array;)V
    .locals 1

    .line 65
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/forms/collection/WidgetHolder;->inflateChildren(Landroid/content/Context;Lcz/acrobits/ali/Json$Array;)V

    return-void
.end method

.method protected inflateChildren(Lcz/acrobits/ali/Json;)V
    .locals 1

    .line 53
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/forms/collection/WidgetHolder;->inflateChildren(Landroid/content/Context;Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public isDirty()Z
    .locals 2

    .line 119
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda6;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 2

    .line 103
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 104
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/storage/Storage;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public save(Lcz/acrobits/forms/storage/Storage;)V
    .locals 2

    .line 141
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->save(Lcz/acrobits/forms/storage/Storage;)V

    .line 142
    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/WidgetList$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/storage/Storage;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public validate(Lcz/acrobits/forms/storage/Storage;)Z
    .locals 1

    .line 111
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/forms/widget/WidgetList;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0, p1}, Lcz/acrobits/forms/collection/WidgetHolder;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
