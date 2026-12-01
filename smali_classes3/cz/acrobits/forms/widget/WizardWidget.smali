.class public Lcz/acrobits/forms/widget/WizardWidget;
.super Lcz/acrobits/forms/widget/WidgetList;
.source "WizardWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/WizardWidget$Attributes;,
        Lcz/acrobits/forms/widget/WizardWidget$Listener;
    }
.end annotation


# instance fields
.field private mCancelView:Landroid/widget/Button;

.field private final mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lcz/acrobits/forms/widget/WizardWidget$Listener;",
            ">;"
        }
    .end annotation
.end field

.field protected final mPosition:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field protected mShowCancel:Ljava/lang/Boolean;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 58
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/WidgetList;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 46
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    .line 48
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mPosition:Landroidx/lifecycle/MutableLiveData;

    const/4 v0, 0x1

    .line 50
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mShowCancel:Ljava/lang/Boolean;

    if-eqz p1, :cond_1

    const-string v1, "show_cancel"

    .line 62
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1, v0}, Lcz/acrobits/util/Types;->asBool(Lcz/acrobits/ali/Json;Z)Z

    move-result v0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mShowCancel:Ljava/lang/Boolean;

    const-string v0, "steps"

    .line 64
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/WizardWidget;->inflateChildren(Lcz/acrobits/ali/Json;)V

    .line 65
    iget-object p1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {p1}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildren()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/widget/Widget;

    .line 67
    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Widget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 71
    new-instance v1, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/widget/WizardWidget;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/condition/Condition;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    goto :goto_0

    .line 69
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Wizard step doesn\'t have condition. Cannot determine when to progress."

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    return-void
.end method

.method private checkAndMoveToNextCondition()V
    .locals 2

    .line 158
    iget-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mPosition:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    if-nez v0, :cond_0

    return-void

    .line 162
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v1}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildren()Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/widget/Widget;

    invoke-direct {p0, v0}, Lcz/acrobits/forms/widget/WizardWidget;->isVisible(Lcz/acrobits/forms/widget/Widget;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 163
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WizardWidget;->moveToNextVisible()V

    :cond_1
    return-void
.end method

.method private isVisible(Lcz/acrobits/forms/widget/Widget;)Z
    .locals 0

    .line 170
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Widget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result p1

    return p1
.end method

.method static synthetic lambda$setFormController$4(Lcz/acrobits/forms/FormController;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 200
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->setFormController(Lcz/acrobits/forms/FormController;)V

    return-void
.end method


# virtual methods
.method public bindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 1

    .line 179
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/WidgetList;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    .line 180
    instance-of v0, p1, Lcz/acrobits/forms/widget/WizardWidget$Listener;

    if-eqz v0, :cond_0

    .line 181
    iget-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    check-cast p1, Lcz/acrobits/forms/widget/WizardWidget$Listener;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    :cond_0
    return-void
.end method

.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 5

    .line 82
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/WizardWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v0

    .line 83
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$layout;->form_wizard_container_view:I

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v0, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object v1

    .line 85
    sget v2, Lcz/acrobits/gui/R$id;->wizard_container:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/FrameLayout;

    .line 86
    sget v3, Lcz/acrobits/gui/R$id;->wizard_button_cancel:I

    invoke-virtual {v1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/Button;

    iput-object v3, p0, Lcz/acrobits/forms/widget/WizardWidget;->mCancelView:Landroid/widget/Button;

    .line 88
    iget-object v3, p0, Lcz/acrobits/forms/widget/WizardWidget;->mPosition:Landroidx/lifecycle/MutableLiveData;

    new-instance v4, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda2;

    invoke-direct {v4, p0, v2, p1}, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/widget/WizardWidget;Landroid/widget/FrameLayout;Lcz/acrobits/app/Activity;)V

    invoke-virtual {v3, p1, v4}, Landroidx/lifecycle/MutableLiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 90
    new-instance v2, Landroid/view/ViewGroup$LayoutParams;

    const/4 v3, -0x1

    const/4 v4, -0x2

    invoke-direct {v2, v3, v4}, Landroid/view/ViewGroup$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 93
    iget-object v1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v1, p1}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenViews(Lcz/acrobits/app/Activity;)Ljava/util/List;

    return-object v0
.end method

.method public synthetic lambda$createView$1$cz-acrobits-forms-widget-WizardWidget(Landroid/widget/FrameLayout;Lcz/acrobits/app/Activity;Ljava/lang/Integer;)V
    .locals 0

    .line 88
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/forms/widget/WizardWidget;->onPositionChanged(Landroid/widget/FrameLayout;Lcz/acrobits/app/Activity;Ljava/lang/Integer;)V

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-forms-widget-WizardWidget(Z)V
    .locals 0

    .line 71
    invoke-direct {p0}, Lcz/acrobits/forms/widget/WizardWidget;->checkAndMoveToNextCondition()V

    return-void
.end method

.method public synthetic lambda$updateButton$2$cz-acrobits-forms-widget-WizardWidget(Landroid/view/View;)V
    .locals 0

    .line 121
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WizardWidget;->moveToNextVisible()V

    return-void
.end method

.method public synthetic lambda$updateButton$3$cz-acrobits-forms-widget-WizardWidget(Landroid/view/View;)V
    .locals 1

    .line 127
    iget-object p1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    sget-object v0, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda5;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method

.method protected moveToNextVisible()V
    .locals 3

    .line 136
    iget-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mPosition:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    if-nez v0, :cond_0

    return-void

    .line 140
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v1}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildren()Ljava/util/List;

    move-result-object v1

    .line 142
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    :cond_1
    add-int/lit8 v0, v0, 0x1

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v2

    if-ge v0, v2, :cond_2

    .line 144
    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/forms/widget/Widget;

    invoke-direct {p0, v2}, Lcz/acrobits/forms/widget/WizardWidget;->isVisible(Lcz/acrobits/forms/widget/Widget;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 146
    iget-object v1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mPosition:Landroidx/lifecycle/MutableLiveData;

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void

    .line 151
    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    sget-object v1, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda6;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method

.method protected onPositionChanged(Landroid/widget/FrameLayout;Lcz/acrobits/app/Activity;Ljava/lang/Integer;)V
    .locals 2

    .line 102
    iget-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildren()Ljava/util/List;

    move-result-object v0

    .line 104
    invoke-virtual {p1}, Landroid/widget/FrameLayout;->removeAllViews()V

    .line 105
    invoke-virtual {p3}, Ljava/lang/Integer;->intValue()I

    move-result p3

    invoke-interface {v0, p3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Lcz/acrobits/forms/widget/Widget;

    if-nez p3, :cond_0

    return-void

    .line 109
    :cond_0
    invoke-virtual {p3}, Lcz/acrobits/forms/widget/Widget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    instance-of v0, v0, Lcz/acrobits/forms/condition/WizardSkippableCondition;

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/WizardWidget;->updateButton(Z)V

    .line 111
    invoke-virtual {p3, p2}, Lcz/acrobits/forms/widget/Widget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p2

    new-instance p3, Landroid/view/ViewGroup$LayoutParams;

    const/4 v0, -0x1

    const/4 v1, -0x2

    invoke-direct {p3, v0, v1}, Landroid/view/ViewGroup$LayoutParams;-><init>(II)V

    invoke-virtual {p1, p2, p3}, Landroid/widget/FrameLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public setFormController(Lcz/acrobits/forms/FormController;)V
    .locals 2

    .line 199
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/WidgetList;->setFormController(Lcz/acrobits/forms/FormController;)V

    .line 200
    iget-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda4;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/forms/FormController;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public unbindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 1

    .line 189
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/WidgetList;->unbindListener(Lcz/acrobits/forms/Item$Listener;)V

    .line 190
    instance-of v0, p1, Lcz/acrobits/forms/widget/WizardWidget$Listener;

    if-eqz v0, :cond_0

    .line 191
    iget-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    check-cast p1, Lcz/acrobits/forms/widget/WizardWidget$Listener;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->remove(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method protected updateButton(Z)V
    .locals 3

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    .line 120
    iget-object p1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mCancelView:Landroid/widget/Button;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->next:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setText(Ljava/lang/CharSequence;)V

    .line 121
    iget-object p1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mCancelView:Landroid/widget/Button;

    new-instance v1, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/WizardWidget;)V

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 122
    iget-object p1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mCancelView:Landroid/widget/Button;

    invoke-virtual {p1, v0}, Landroid/widget/Button;->setVisibility(I)V

    goto :goto_1

    .line 126
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mCancelView:Landroid/widget/Button;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    const/high16 v2, 0x1040000

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setText(Ljava/lang/CharSequence;)V

    .line 127
    iget-object p1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mCancelView:Landroid/widget/Button;

    new-instance v1, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/widget/WizardWidget;)V

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 128
    iget-object p1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mCancelView:Landroid/widget/Button;

    iget-object v1, p0, Lcz/acrobits/forms/widget/WizardWidget;->mShowCancel:Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-eqz v1, :cond_1

    goto :goto_0

    :cond_1
    const/16 v0, 0x8

    :goto_0
    invoke-virtual {p1, v0}, Landroid/widget/Button;->setVisibility(I)V

    :goto_1
    return-void
.end method
