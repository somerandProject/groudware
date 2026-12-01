.class public Lcz/acrobits/forms/widget/RadioWidget;
.super Lcz/acrobits/forms/widget/KeyedWidget;
.source "RadioWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/RadioWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

.field protected final mSelected:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/forms/widget/RadioOptionWidget;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 28
    const-class v0, Lcz/acrobits/forms/widget/RadioWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/RadioWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 44
    sget-object v0, Lcz/acrobits/forms/widget/RadioWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 37
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mSelected:Landroidx/lifecycle/MutableLiveData;

    .line 38
    new-instance v0, Lcz/acrobits/forms/collection/HidingWidgetHolder;

    invoke-direct {v0}, Lcz/acrobits/forms/collection/HidingWidgetHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    if-nez p1, :cond_0

    return-void

    :cond_0
    const-string v1, "options"

    .line 49
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-interface {v0, p0, p1}, Lcz/acrobits/forms/collection/WidgetHolder;->inflateChildren(Landroid/content/Context;Lcz/acrobits/ali/Json;)V

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RadioWidget;->attachButtonListeners()V

    return-void
.end method

.method static synthetic lambda$bindListener$10(Lcz/acrobits/forms/Item$Listener;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 179
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    return-void
.end method

.method static synthetic lambda$bindListeners$9(Ljava/util/Set;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 170
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->bindListeners(Ljava/util/Set;)V

    return-void
.end method

.method static synthetic lambda$collectListeners$8(Ljava/util/Set;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 161
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->collectListeners(Ljava/util/Set;)V

    return-void
.end method

.method static synthetic lambda$findOption$0(Ljava/lang/String;Lcz/acrobits/forms/widget/RadioOptionWidget;)Z
    .locals 0

    .line 71
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/RadioOptionWidget;->getValue()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$findOption$1(Lcz/acrobits/forms/widget/RadioOptionWidget;)Z
    .locals 1

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RadioOptionWidget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    if-eqz v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RadioOptionWidget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method

.method static synthetic lambda$getRadioOptions$2(Lcz/acrobits/forms/widget/Widget;)Z
    .locals 0

    .line 82
    instance-of p0, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;

    return p0
.end method

.method static synthetic lambda$getRadioOptions$3(Lcz/acrobits/forms/widget/Widget;)Lcz/acrobits/forms/widget/RadioOptionWidget;
    .locals 0

    .line 83
    check-cast p0, Lcz/acrobits/forms/widget/RadioOptionWidget;

    return-object p0
.end method

.method static synthetic lambda$load$7(Lcz/acrobits/forms/storage/Storage;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 134
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->load(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method static synthetic lambda$setFormController$12(Lcz/acrobits/forms/FormController;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 197
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->setFormController(Lcz/acrobits/forms/FormController;)V

    return-void
.end method

.method static synthetic lambda$unbindListener$11(Lcz/acrobits/forms/Item$Listener;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 188
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->unbindListener(Lcz/acrobits/forms/Item$Listener;)V

    return-void
.end method

.method static synthetic lambda$unselectAll$6(Lcz/acrobits/forms/widget/RadioOptionWidget;)V
    .locals 1

    const/4 v0, 0x0

    .line 125
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/RadioOptionWidget;->setChecked(Ljava/lang/Boolean;)V

    return-void
.end method


# virtual methods
.method protected attachButtonListeners()V
    .locals 2

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RadioWidget;->getRadioOptions()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda10;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/forms/widget/RadioWidget;)V

    .line 92
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public bindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 2

    .line 178
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    .line 179
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda7;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/forms/Item$Listener;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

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

    .line 169
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->bindListeners(Ljava/util/Set;)V

    .line 170
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda11;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda11;-><init>(Ljava/util/Set;)V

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

    .line 160
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->collectListeners(Ljava/util/Set;)V

    .line 161
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda12;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda12;-><init>(Ljava/util/Set;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 3

    .line 143
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/RadioWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v0

    const/4 v1, 0x1

    .line 144
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 145
    iget-object v1, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    new-instance v2, Lcz/acrobits/forms/collection/RootViewHandle;

    invoke-direct {v2, v0, p0}, Lcz/acrobits/forms/collection/RootViewHandle;-><init>(Landroid/view/View;Lcz/acrobits/forms/ConditionOwner;)V

    invoke-interface {v1, v2}, Lcz/acrobits/forms/collection/WidgetHolder;->setRoot(Lcz/acrobits/forms/collection/RootViewHandle;)V

    .line 147
    iget-object v1, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v1, p1}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenViews(Lcz/acrobits/app/Activity;)Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/view/View;

    .line 148
    invoke-virtual {v0, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    goto :goto_0

    .line 150
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/widget/RadioWidget;->mSelected:Landroidx/lifecycle/MutableLiveData;

    new-instance v2, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/RadioWidget;)V

    invoke-virtual {v1, p1, v2}, Landroidx/lifecycle/MutableLiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-object v0
.end method

.method protected findOption(Ljava/lang/String;)Lcz/acrobits/forms/widget/RadioOptionWidget;
    .locals 2

    .line 70
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RadioWidget;->getRadioOptions()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda2;-><init>(Ljava/lang/String;)V

    .line 71
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda3;

    .line 72
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 73
    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    .line 74
    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/widget/RadioOptionWidget;

    return-object p1
.end method

.method protected getRadioOptions()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/widget/RadioOptionWidget;",
            ">;"
        }
    .end annotation

    .line 81
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda4;

    .line 82
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda1;

    .line 83
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 84
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    return-object v0
.end method

.method public synthetic lambda$attachButtonListeners$4$cz-acrobits-forms-widget-RadioWidget(Lcz/acrobits/forms/widget/RadioOptionWidget;)V
    .locals 0

    .line 92
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/RadioWidget;->onButtonPressed(Lcz/acrobits/forms/widget/RadioOptionWidget;)V

    return-void
.end method

.method public synthetic lambda$attachButtonListeners$5$cz-acrobits-forms-widget-RadioWidget(Lcz/acrobits/forms/widget/RadioOptionWidget;)V
    .locals 1

    .line 92
    new-instance v0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/forms/widget/RadioWidget;Lcz/acrobits/forms/widget/RadioOptionWidget;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/RadioOptionWidget;->setOnButtonPressed(Ljava/lang/Runnable;)V

    return-void
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 2

    .line 133
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 134
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda9;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/forms/storage/Storage;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method protected onButtonPressed(Lcz/acrobits/forms/widget/RadioOptionWidget;)V
    .locals 2

    .line 99
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/RadioOptionWidget;->getValue()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 103
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RadioWidget;->getValue()Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    .line 104
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/RadioWidget;->valueChanged(Ljava/lang/Object;)V

    .line 106
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mSelected:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public setFormController(Lcz/acrobits/forms/FormController;)V
    .locals 2

    .line 196
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->setFormController(Lcz/acrobits/forms/FormController;)V

    .line 197
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda6;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/forms/FormController;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method protected switchTo(Lcz/acrobits/forms/widget/RadioOptionWidget;)V
    .locals 1

    .line 113
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RadioWidget;->unselectAll()V

    if-nez p1, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 118
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/RadioOptionWidget;->setChecked(Ljava/lang/Boolean;)V

    return-void
.end method

.method public unbindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 2

    .line 187
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->unbindListener(Lcz/acrobits/forms/Item$Listener;)V

    .line 188
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda8;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/forms/Item$Listener;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method protected unselectAll()V
    .locals 2

    .line 125
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RadioWidget;->getRadioOptions()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda13;->INSTANCE:Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda13;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public validate(Lcz/acrobits/forms/storage/Storage;)Z
    .locals 1

    .line 205
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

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

.method protected valueChanged(Ljava/lang/Object;)V
    .locals 1

    .line 59
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->valueChanged(Ljava/lang/Object;)V

    .line 61
    instance-of v0, p1, Ljava/lang/String;

    if-eqz v0, :cond_0

    .line 62
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget;->mSelected:Landroidx/lifecycle/MutableLiveData;

    check-cast p1, Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/RadioWidget;->findOption(Ljava/lang/String;)Lcz/acrobits/forms/widget/RadioOptionWidget;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method
