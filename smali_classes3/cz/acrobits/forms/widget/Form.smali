.class public Lcz/acrobits/forms/widget/Form;
.super Lcz/acrobits/forms/widget/WidgetList;
.source "Form.java"


# static fields
.field private static final EMPTY:Lcz/acrobits/ali/Json$Dict;

.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 32
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/widget/Form;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/widget/Form;->LOG:Lcz/acrobits/ali/Log;

    .line 39
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    sput-object v0, Lcz/acrobits/forms/widget/Form;->EMPTY:Lcz/acrobits/ali/Json$Dict;

    return-void
.end method

.method protected constructor <init>(Landroid/content/Context;Lcz/acrobits/ali/Json$Array;)V
    .locals 1

    .line 92
    sget-object v0, Lcz/acrobits/forms/widget/Form;->EMPTY:Lcz/acrobits/ali/Json$Dict;

    invoke-direct {p0, v0}, Lcz/acrobits/forms/widget/WidgetList;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 93
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/Form;->attachBaseContext(Landroid/content/Context;)V

    .line 94
    invoke-virtual {p0, p2}, Lcz/acrobits/forms/widget/Form;->inflateChildren(Lcz/acrobits/ali/Json$Array;)V

    return-void
.end method

.method public static inflate(Landroid/content/Context;Lcz/acrobits/ali/Json$Array;)Lcz/acrobits/forms/widget/Form;
    .locals 1

    if-nez p1, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 79
    :cond_0
    new-instance v0, Lcz/acrobits/forms/widget/Form;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/forms/widget/Form;-><init>(Landroid/content/Context;Lcz/acrobits/ali/Json$Array;)V

    return-object v0
.end method

.method public static inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/widget/Form;
    .locals 3

    const/4 v0, 0x0

    if-nez p1, :cond_0

    .line 54
    sget-object p0, Lcz/acrobits/forms/widget/Form;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "Null JSON"

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-object v0

    .line 58
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->isArray()Z

    move-result v1

    if-nez v1, :cond_1

    .line 60
    sget-object p0, Lcz/acrobits/forms/widget/Form;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v1, v2

    const-string p1, "Invalid JSON type: %d"

    invoke-virtual {p0, p1, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v0

    .line 64
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/forms/widget/Form;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json$Array;)Lcz/acrobits/forms/widget/Form;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$setFormController$0(Lcz/acrobits/forms/FormController;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 161
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->setFormController(Lcz/acrobits/forms/FormController;)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 6

    .line 102
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 103
    iget-object v1, p0, Lcz/acrobits/forms/widget/Form;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    new-instance v2, Lcz/acrobits/forms/collection/RootViewHandle;

    invoke-direct {v2, v0, p0}, Lcz/acrobits/forms/collection/RootViewHandle;-><init>(Landroid/view/View;Lcz/acrobits/forms/ConditionOwner;)V

    invoke-interface {v1, v2}, Lcz/acrobits/forms/collection/WidgetHolder;->setRoot(Lcz/acrobits/forms/collection/RootViewHandle;)V

    .line 105
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/Form;->createScrollView(Lcz/acrobits/app/Activity;)Landroid/widget/ScrollView;

    move-result-object v1

    .line 106
    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v3, -0x1

    invoke-direct {v2, v3, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v1, v2}, Landroid/widget/ScrollView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 108
    sget v2, Lcz/acrobits/gui/R$id;->content:I

    invoke-virtual {v1, v2}, Landroid/widget/ScrollView;->setId(I)V

    const/4 v2, 0x1

    .line 109
    invoke-virtual {v1, v2}, Landroid/widget/ScrollView;->setFillViewport(Z)V

    .line 111
    new-instance v3, Landroid/widget/LinearLayout;

    invoke-direct {v3, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 112
    invoke-virtual {v3, v2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 113
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/Form;->getChildrenViews(Lcz/acrobits/app/Activity;)Ljava/util/List;

    move-result-object v4

    invoke-interface {v4}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :goto_0
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_0

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Landroid/view/View;

    .line 114
    invoke-virtual {v3, v5}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    goto :goto_0

    .line 115
    :cond_0
    invoke-virtual {v1, v3}, Landroid/widget/ScrollView;->addView(Landroid/view/View;)V

    .line 117
    invoke-virtual {v0, v2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 118
    invoke-virtual {v0, v2}, Landroid/widget/LinearLayout;->setFocusableInTouchMode(Z)V

    .line 119
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p1

    sget v2, Lcz/acrobits/gui/R$layout;->toolbar:I

    invoke-virtual {p1, v2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 120
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 121
    invoke-virtual {v0}, Landroid/widget/LinearLayout;->requestFocus()Z

    return-object v0
.end method

.method public reset(Lcz/acrobits/forms/storage/Storage;)V
    .locals 2

    .line 134
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    .line 135
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/Form;->collectKeys(Ljava/util/Set;)V

    .line 136
    invoke-virtual {v0}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/widget/KeyedWidget;

    .line 137
    invoke-virtual {p0, p1, v1}, Lcz/acrobits/forms/widget/Form;->reset(Lcz/acrobits/forms/storage/Storage;Lcz/acrobits/forms/widget/KeyedWidget;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public reset(Lcz/acrobits/forms/storage/Storage;Lcz/acrobits/forms/widget/KeyedWidget;)V
    .locals 0

    .line 151
    invoke-virtual {p2, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->reset(Lcz/acrobits/forms/storage/Storage;)V

    .line 152
    invoke-virtual {p2, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method public setFormController(Lcz/acrobits/forms/FormController;)V
    .locals 2

    .line 160
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/WidgetList;->setFormController(Lcz/acrobits/forms/FormController;)V

    .line 161
    iget-object v0, p0, Lcz/acrobits/forms/widget/Form;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/Form$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/Form$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/FormController;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method
