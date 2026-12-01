.class public abstract Lcz/acrobits/forms/widget/Widget;
.super Lcz/acrobits/forms/Item;
.source "Widget.java"

# interfaces
.implements Lcz/acrobits/forms/ConditionOwner;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/Widget$Attributes;,
        Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;
    }
.end annotation


# static fields
.field private static final INFLATER:Lcz/acrobits/forms/Inflater;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/forms/Inflater<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final SEPARATOR_COLOR:I = -0x5f5f60


# instance fields
.field protected mAction:Lcz/acrobits/forms/action/Action;

.field protected mAutoBindAction:Z

.field private final mBeforeValueRunnable:Lj$/util/function/Function;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Function<",
            "Ljava/lang/Object;",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field protected mCondition:Lcz/acrobits/forms/condition/Condition;

.field protected mDescription:Ljava/lang/String;

.field protected mFormTitle:Ljava/lang/String;

.field protected mIcon:Ljava/lang/String;

.field protected mIconTint:Ljava/lang/String;

.field protected mIsUrl:Z

.field private final mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;",
            ">;"
        }
    .end annotation
.end field

.field protected mTextHtml:Z

.field protected mTitle:Ljava/lang/String;

.field protected mTitleJson:Ljava/lang/String;

.field private mValue:Ljava/lang/Object;

.field private final mValueRunnable:Lj$/util/function/Consumer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Consumer<",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation
.end field

.field private mValueType:Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation
.end field

.field private mView:Landroid/view/View;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 55
    const-class v0, Lcz/acrobits/forms/widget/Widget;

    invoke-static {v0}, Lcz/acrobits/forms/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v1

    sput-object v1, Lcz/acrobits/forms/widget/Widget;->LOG:Lcz/acrobits/ali/Log;

    .line 58
    new-instance v1, Lcz/acrobits/forms/Inflater;

    invoke-direct {v1, v0}, Lcz/acrobits/forms/Inflater;-><init>(Ljava/lang/Class;)V

    sput-object v1, Lcz/acrobits/forms/widget/Widget;->INFLATER:Lcz/acrobits/forms/Inflater;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 8

    .line 300
    invoke-direct {p0, p1}, Lcz/acrobits/forms/Item;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const/4 v0, 0x0

    .line 155
    iput-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mView:Landroid/view/View;

    .line 158
    iput-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mValue:Ljava/lang/Object;

    .line 161
    iput-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mValueType:Ljava/lang/Class;

    .line 164
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    const/4 v0, 0x1

    .line 174
    iput-boolean v0, p0, Lcz/acrobits/forms/widget/Widget;->mAutoBindAction:Z

    .line 179
    new-instance v1, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/widget/Widget;)V

    iput-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mValueRunnable:Lj$/util/function/Consumer;

    .line 182
    new-instance v1, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/forms/widget/Widget;)V

    iput-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mBeforeValueRunnable:Lj$/util/function/Function;

    if-nez p1, :cond_0

    return-void

    :cond_0
    const-string v1, "action"

    .line 305
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {p0, v1}, Lcz/acrobits/forms/action/Action;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/action/Action;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mAction:Lcz/acrobits/forms/action/Action;

    const-string v1, "condition"

    .line 306
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {p0, v1}, Lcz/acrobits/forms/condition/Condition;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/condition/Condition;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    const-string v1, "icon"

    .line 307
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mIcon:Ljava/lang/String;

    const-string v1, "icon_tint"

    .line 308
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mIconTint:Ljava/lang/String;

    const-string v1, "title"

    .line 309
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/forms/widget/Widget;->mTitle:Ljava/lang/String;

    const-string v2, "textHtml"

    .line 310
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    const/4 v3, 0x0

    invoke-static {v2, v3}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result v2

    iput-boolean v2, p0, Lcz/acrobits/forms/widget/Widget;->mTextHtml:Z

    const-string v2, "description_args"

    .line 311
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object v2

    const-string v4, "description"

    if-eqz v2, :cond_2

    .line 314
    invoke-virtual {v2}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v5

    new-array v5, v5, [Ljava/lang/Object;

    move v6, v3

    .line 315
    :goto_0
    invoke-virtual {v2}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v7

    if-ge v6, v7, :cond_1

    .line 316
    invoke-virtual {v2, v6}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object v7

    invoke-static {v7}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v7

    aput-object v7, v5, v6

    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    .line 317
    :cond_1
    invoke-virtual {p1, v4}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2, v5}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/forms/widget/Widget;->mDescription:Ljava/lang/String;

    goto :goto_1

    .line 320
    :cond_2
    invoke-virtual {p1, v4}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/forms/widget/Widget;->mDescription:Ljava/lang/String;

    .line 321
    :goto_1
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-eqz p1, :cond_3

    .line 323
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->toString()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/Widget;->mTitleJson:Ljava/lang/String;

    .line 325
    :cond_3
    iget-object p1, p0, Lcz/acrobits/forms/widget/Widget;->mIcon:Ljava/lang/String;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_4

    iget-object p1, p0, Lcz/acrobits/forms/widget/Widget;->mIcon:Ljava/lang/String;

    const-string v1, "@"

    invoke-virtual {p1, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p1

    if-nez p1, :cond_4

    goto :goto_2

    :cond_4
    move v0, v3

    :goto_2
    iput-boolean v0, p0, Lcz/acrobits/forms/widget/Widget;->mIsUrl:Z

    return-void
.end method

.method public static createIconView(Lcz/acrobits/app/Activity;Ljava/lang/String;)Landroid/widget/ImageView;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 586
    invoke-static {p0, p1, v0, v1}, Lcz/acrobits/forms/widget/Widget;->createIconView(Lcz/acrobits/app/Activity;Ljava/lang/String;Ljava/lang/String;Z)Landroid/widget/ImageView;

    move-result-object p0

    return-object p0
.end method

.method public static createIconView(Lcz/acrobits/app/Activity;Ljava/lang/String;Ljava/lang/String;Z)Landroid/widget/ImageView;
    .locals 2

    .line 601
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    if-nez p3, :cond_0

    .line 604
    sget-object p0, Lcz/acrobits/forms/widget/Widget;->LOG:Lcz/acrobits/ali/Log;

    const/4 p2, 0x1

    new-array p2, p2, [Ljava/lang/Object;

    const/4 p3, 0x0

    aput-object p1, p2, p3

    const-string p1, "Unknown drawable \u201c%s\u201d"

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v1

    :cond_0
    if-eqz p2, :cond_1

    if-eqz v0, :cond_1

    .line 610
    invoke-static {p2}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 612
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {v0, p1}, Landroid/graphics/drawable/Drawable;->setTint(I)V

    .line 615
    :cond_1
    new-instance p1, Landroid/widget/ImageView;

    sget p2, Lcz/acrobits/gui/R$attr;->settingsIconStyle:I

    invoke-direct {p1, p0, v1, p2}, Landroid/widget/ImageView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    if-nez p3, :cond_2

    .line 618
    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 619
    instance-of p0, v0, Landroid/graphics/drawable/AnimatedVectorDrawable;

    if-eqz p0, :cond_3

    .line 621
    check-cast v0, Landroid/graphics/drawable/AnimatedVectorDrawable;

    .line 622
    new-instance p0, Lcz/acrobits/forms/widget/Widget$1;

    invoke-direct {p0, v0}, Lcz/acrobits/forms/widget/Widget$1;-><init>(Landroid/graphics/drawable/AnimatedVectorDrawable;)V

    invoke-virtual {v0, p0}, Landroid/graphics/drawable/AnimatedVectorDrawable;->registerAnimationCallback(Landroid/graphics/drawable/Animatable2$AnimationCallback;)V

    .line 633
    invoke-virtual {v0}, Landroid/graphics/drawable/AnimatedVectorDrawable;->start()V

    goto :goto_0

    .line 638
    :cond_2
    sget-object p0, Lcz/acrobits/forms/widget/Widget;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Url icons are not implemented yet"

    invoke-virtual {p0, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_3
    :goto_0
    return-object p1
.end method

.method public static inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/widget/Widget;
    .locals 1

    .line 274
    sget-object v0, Lcz/acrobits/forms/widget/Widget;->INFLATER:Lcz/acrobits/forms/Inflater;

    invoke-static {p0, p1, v0}, Lcz/acrobits/forms/Item;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;Lcz/acrobits/forms/Inflater;)Lcz/acrobits/forms/Item;

    move-result-object p0

    check-cast p0, Lcz/acrobits/forms/widget/Widget;

    return-object p0
.end method

.method private isTextHtml()Z
    .locals 1

    .line 711
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/Widget;->mTextHtml:Z

    return v0
.end method

.method static synthetic lambda$new$0(Ljava/lang/Object;Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;)V
    .locals 0

    .line 179
    invoke-interface {p1, p0}, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;->onValueChanged(Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic lambda$new$3(Ljava/lang/Boolean;)Z
    .locals 0

    .line 183
    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method


# virtual methods
.method public bindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 1

    .line 393
    instance-of v0, p1, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;

    if-eqz v0, :cond_0

    .line 394
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    check-cast p1, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    :cond_0
    return-void
.end method

.method public bindListeners(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 342
    invoke-super {p0, p1}, Lcz/acrobits/forms/Item;->bindListeners(Ljava/util/Set;)V

    .line 343
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    if-eqz v0, :cond_0

    .line 344
    invoke-virtual {v0, p1}, Lcz/acrobits/forms/condition/Condition;->bindListeners(Ljava/util/Set;)V

    :cond_0
    return-void
.end method

.method public clearDirty()V
    .locals 0

    return-void
.end method

.method public collectKeys(Ljava/util/Set;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/widget/KeyedWidget;",
            ">;)V"
        }
    .end annotation

    return-void
.end method

.method public collectListeners(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 333
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    if-eqz v0, :cond_0

    .line 334
    invoke-virtual {v0, p1}, Lcz/acrobits/forms/condition/Condition;->collectListeners(Ljava/util/Set;)V

    :cond_0
    return-void
.end method

.method public createColoredView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 3

    .line 593
    new-instance v0, Landroid/view/View;

    sget v1, Lcz/acrobits/gui/R$attr;->SettingsColoredViewStyle:I

    const/4 v2, 0x0

    invoke-direct {v0, p1, v2, v1}, Landroid/view/View;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-object v0
.end method

.method public createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 3

    .line 648
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mDescription:Ljava/lang/String;

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 652
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/forms/widget/Widget;->isTextHtml()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 654
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsDescriptionTextStyle:I

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/util/ViewUtil$Api23;->createWebView(Landroid/content/Context;I)Landroid/webkit/WebView;

    move-result-object p1

    .line 655
    move-object v0, p1

    check-cast v0, Landroid/webkit/WebView;

    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mDescription:Ljava/lang/String;

    const-string v1, "text/html; charset=utf-8"

    const-string v2, "UTF-8"

    invoke-virtual {p1, v0, v1, v2}, Landroid/webkit/WebView;->loadData(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 659
    :cond_1
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsDescriptionTextStyle:I

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object p1

    .line 660
    move-object v0, p1

    check-cast v0, Landroid/widget/TextView;

    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mDescription:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 663
    :goto_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mDescription:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/view/View;->setContentDescription(Ljava/lang/CharSequence;)V

    return-object p1
.end method

.method public createHeaderView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 1

    .line 549
    sget v0, Lcz/acrobits/gui/R$attr;->settingsHeaderTextStyle:I

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/widget/Widget;->createTitleView(Lcz/acrobits/app/Activity;I)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public createIconView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 3

    .line 577
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mIcon:Ljava/lang/String;

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 579
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mIconTint:Ljava/lang/String;

    iget-boolean v2, p0, Lcz/acrobits/forms/widget/Widget;->mIsUrl:Z

    invoke-static {p1, v0, v1, v2}, Lcz/acrobits/forms/widget/Widget;->createIconView(Lcz/acrobits/app/Activity;Ljava/lang/String;Ljava/lang/String;Z)Landroid/widget/ImageView;

    move-result-object p1

    return-object p1
.end method

.method public createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;
    .locals 3

    .line 678
    new-instance v0, Landroid/widget/LinearLayout;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsParentLayoutStyle:I

    const/4 v2, 0x0

    invoke-direct {v0, p1, v2, v1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-object v0
.end method

.method public createScrollView(Lcz/acrobits/app/Activity;)Landroid/widget/ScrollView;
    .locals 3

    .line 671
    new-instance v0, Landroid/widget/ScrollView;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsScrollViewStyle:I

    const/4 v2, 0x0

    invoke-direct {v0, p1, v2, v1}, Landroid/widget/ScrollView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-object v0
.end method

.method public createSeparatorView()Landroid/view/View;
    .locals 4

    .line 685
    new-instance v0, Landroid/view/View;

    invoke-direct {v0, p0}, Landroid/view/View;-><init>(Landroid/content/Context;)V

    const v1, -0x5f5f60

    .line 686
    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundColor(I)V

    .line 688
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, -0x1

    const/4 v3, 0x1

    invoke-direct {v1, v2, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    const/high16 v2, 0x41800000    # 16.0f

    .line 690
    invoke-static {v2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v2

    const/high16 v3, 0x41000000    # 8.0f

    .line 691
    invoke-static {v3}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v3

    .line 692
    invoke-virtual {v1, v2, v3, v2, v3}, Landroid/widget/LinearLayout$LayoutParams;->setMargins(IIII)V

    .line 694
    invoke-virtual {v0, v1}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-object v0
.end method

.method public createTitleView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 1

    .line 556
    sget v0, Lcz/acrobits/gui/R$attr;->settingsTitleTextStyle:I

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/widget/Widget;->createTitleView(Lcz/acrobits/app/Activity;I)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public createTitleView(Lcz/acrobits/app/Activity;I)Landroid/view/View;
    .locals 1

    .line 564
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mTitle:Ljava/lang/String;

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 566
    :cond_0
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object p1

    .line 567
    iget-object p2, p0, Lcz/acrobits/forms/widget/Widget;->mTitle:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 568
    iget-object p2, p0, Lcz/acrobits/forms/widget/Widget;->mTitle:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    return-object p1
.end method

.method protected abstract createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
.end method

.method public getAction()Lcz/acrobits/forms/action/Action;
    .locals 1

    .line 201
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mAction:Lcz/acrobits/forms/action/Action;

    return-object v0
.end method

.method public getCondition()Lcz/acrobits/forms/condition/Condition;
    .locals 1

    .line 209
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    return-object v0
.end method

.method public getFormTitle()Ljava/lang/String;
    .locals 1

    .line 230
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mFormTitle:Ljava/lang/String;

    return-object v0
.end method

.method public getTitle()Ljava/lang/String;
    .locals 1

    .line 216
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mTitle:Ljava/lang/String;

    return-object v0
.end method

.method public getTitleJson()Ljava/lang/String;
    .locals 1

    .line 223
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mTitleJson:Ljava/lang/String;

    return-object v0
.end method

.method public getValue()Ljava/lang/Object;
    .locals 1

    .line 238
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mValue:Ljava/lang/Object;

    return-object v0
.end method

.method public getValueType()Ljava/lang/Class;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation

    .line 246
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mValueType:Ljava/lang/Class;

    return-object v0
.end method

.method public final getView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 1

    .line 483
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mView:Landroid/view/View;

    if-nez v0, :cond_3

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    .line 488
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/Widget;->createView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/Widget;->mView:Landroid/view/View;

    if-nez p1, :cond_1

    return-object v0

    .line 491
    :cond_1
    sget v0, Lcz/acrobits/gui/R$id;->forms_widget:I

    invoke-virtual {p1, v0, p0}, Landroid/view/View;->setTag(ILjava/lang/Object;)V

    .line 492
    iget-object p1, p0, Lcz/acrobits/forms/widget/Widget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    if-eqz p1, :cond_2

    .line 493
    new-instance v0, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/Widget;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/condition/Condition;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    .line 494
    :cond_2
    iget-object p1, p0, Lcz/acrobits/forms/widget/Widget;->mAction:Lcz/acrobits/forms/action/Action;

    if-eqz p1, :cond_3

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/Widget;->shouldAutoBindAction()Z

    move-result p1

    if-eqz p1, :cond_3

    .line 495
    iget-object p1, p0, Lcz/acrobits/forms/widget/Widget;->mView:Landroid/view/View;

    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mAction:Lcz/acrobits/forms/action/Action;

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 499
    :cond_3
    iget-object p1, p0, Lcz/acrobits/forms/widget/Widget;->mView:Landroid/view/View;

    return-object p1
.end method

.method public isDirty()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public synthetic lambda$new$1$cz-acrobits-forms-widget-Widget(Ljava/lang/Object;)V
    .locals 2

    .line 179
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    new-instance v1, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda3;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda3;-><init>(Ljava/lang/Object;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public synthetic lambda$new$2$cz-acrobits-forms-widget-Widget(Ljava/lang/Object;Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;)Ljava/lang/Boolean;
    .locals 1

    .line 183
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mValue:Ljava/lang/Object;

    invoke-interface {p2, v0, p1}, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;->onBeforeValueChanged(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$new$4$cz-acrobits-forms-widget-Widget(Ljava/lang/Object;)Ljava/lang/Boolean;
    .locals 2

    .line 183
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    new-instance v1, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/forms/widget/Widget;Ljava/lang/Object;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda6;

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$valueChanged$5$cz-acrobits-forms-widget-Widget(Ljava/lang/Object;)V
    .locals 1

    .line 428
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mValueRunnable:Lj$/util/function/Consumer;

    invoke-interface {v0, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 1

    .line 356
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    if-eqz v0, :cond_0

    .line 357
    invoke-virtual {v0, p1}, Lcz/acrobits/forms/condition/Condition;->load(Lcz/acrobits/forms/storage/Storage;)V

    :cond_0
    return-void
.end method

.method protected onConditionChanged(Z)V
    .locals 0

    .line 506
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/Widget;->showView(Z)V

    return-void
.end method

.method public refreshWidget()V
    .locals 0

    return-void
.end method

.method public save(Lcz/acrobits/forms/storage/Storage;)V
    .locals 0

    return-void
.end method

.method protected setAutoBindAction(Z)V
    .locals 0

    .line 281
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/Widget;->mAutoBindAction:Z

    return-void
.end method

.method public setFormController(Lcz/acrobits/forms/FormController;)V
    .locals 1

    .line 530
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mAction:Lcz/acrobits/forms/action/Action;

    if-eqz v0, :cond_0

    .line 531
    invoke-virtual {v0, p1}, Lcz/acrobits/forms/action/Action;->setController(Lcz/acrobits/forms/FormController;)V

    :cond_0
    return-void
.end method

.method protected setValueType(Ljava/lang/Class;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)V"
        }
    .end annotation

    .line 444
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mValue:Ljava/lang/Object;

    iget-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mValueType:Ljava/lang/Class;

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    .line 445
    iget-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mValue:Ljava/lang/Object;

    if-eqz v1, :cond_1

    if-eqz v0, :cond_0

    goto :goto_0

    .line 446
    :cond_0
    new-instance v0, Ljava/lang/IllegalStateException;

    sget-object v1, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    iget-object v4, p0, Lcz/acrobits/forms/widget/Widget;->mValue:Ljava/lang/Object;

    aput-object v4, v2, v3

    const/4 v3, 0x1

    aput-object p1, v2, v3

    const-string p1, "Value %s is null after conversion to %s"

    invoke-static {v1, p1, v2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 451
    :cond_1
    :goto_0
    iput-object p1, p0, Lcz/acrobits/forms/widget/Widget;->mValueType:Ljava/lang/Class;

    if-eq v0, v1, :cond_2

    .line 453
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/Widget;->valueChanged(Ljava/lang/Object;)V

    :cond_2
    return-void
.end method

.method protected shouldAutoBindAction()Z
    .locals 1

    .line 288
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/Widget;->mAutoBindAction:Z

    return v0
.end method

.method protected showView(Z)V
    .locals 1

    .line 703
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/Widget;->viewCreated()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 704
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mView:Landroid/view/View;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/view/View;->setVisibility(I)V

    :cond_1
    return-void
.end method

.method public unbindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 1

    .line 402
    instance-of v0, p1, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;

    if-eqz v0, :cond_0

    .line 403
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    check-cast p1, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->remove(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public validate(Lcz/acrobits/forms/storage/Storage;)Z
    .locals 0

    const/4 p1, 0x1

    return p1
.end method

.method protected valueChanged(Ljava/lang/Object;)V
    .locals 2

    .line 417
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mValueType:Ljava/lang/Class;

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    .line 418
    iget-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mValue:Ljava/lang/Object;

    if-ne v1, v0, :cond_0

    return-void

    .line 421
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/widget/Widget;->mBeforeValueRunnable:Lj$/util/function/Function;

    invoke-interface {v1, p1}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-nez p1, :cond_1

    .line 423
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/Widget;->clearDirty()V

    return-void

    .line 427
    :cond_1
    iput-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mValue:Ljava/lang/Object;

    .line 428
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/widget/Widget;Ljava/lang/Object;)V

    invoke-virtual {p1, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public final viewCreated()Z
    .locals 1

    .line 518
    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget;->mView:Landroid/view/View;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
