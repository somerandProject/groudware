.class public Lcz/acrobits/forms/widget/RadioOptionWidget;
.super Lcz/acrobits/forms/widget/Widget;
.source "RadioOptionWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/RadioOptionWidget$Attributes;
    }
.end annotation


# instance fields
.field protected final mChecked:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field protected mOnButtonPressed:Ljava/lang/Runnable;

.field protected mValue:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 39
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 29
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;->mChecked:Landroidx/lifecycle/MutableLiveData;

    const/4 v0, 0x0

    .line 33
    iput-object v0, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;->mValue:Ljava/lang/String;

    if-nez p1, :cond_0

    return-void

    :cond_0
    const-string v0, "value"

    .line 44
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 47
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;->mValue:Ljava/lang/String;

    :cond_1
    const/4 p1, 0x0

    .line 49
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/RadioOptionWidget;->setAutoBindAction(Z)V

    return-void
.end method

.method private bindToSurroundingsOrParent(Landroidx/constraintlayout/widget/ConstraintSet;Landroid/view/View;Landroid/view/View;II)V
    .locals 0

    if-nez p3, :cond_0

    .line 143
    invoke-virtual {p2}, Landroid/view/View;->getId()I

    move-result p2

    const/4 p3, 0x0

    invoke-virtual {p1, p2, p4, p3, p4}, Landroidx/constraintlayout/widget/ConstraintSet;->connect(IIII)V

    goto :goto_0

    .line 145
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getId()I

    move-result p2

    invoke-virtual {p3}, Landroid/view/View;->getId()I

    move-result p3

    invoke-virtual {p1, p2, p4, p3, p5}, Landroidx/constraintlayout/widget/ConstraintSet;->connect(IIII)V

    :goto_0
    return-void
.end method

.method private bindToSurroundingsOrParent(Landroidx/constraintlayout/widget/ConstraintSet;Landroid/view/View;Landroid/view/View;Landroid/view/View;Landroid/view/View;Landroid/view/View;)V
    .locals 12

    const/4 v4, 0x3

    const/4 v5, 0x4

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    .line 132
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/forms/widget/RadioOptionWidget;->bindToSurroundingsOrParent(Landroidx/constraintlayout/widget/ConstraintSet;Landroid/view/View;Landroid/view/View;II)V

    const/4 v10, 0x6

    const/4 v11, 0x7

    move-object v6, p0

    move-object v7, p1

    move-object v8, p2

    move-object/from16 v9, p4

    .line 133
    invoke-direct/range {v6 .. v11}, Lcz/acrobits/forms/widget/RadioOptionWidget;->bindToSurroundingsOrParent(Landroidx/constraintlayout/widget/ConstraintSet;Landroid/view/View;Landroid/view/View;II)V

    const/4 v4, 0x7

    const/4 v5, 0x6

    move-object/from16 v3, p5

    .line 134
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/forms/widget/RadioOptionWidget;->bindToSurroundingsOrParent(Landroidx/constraintlayout/widget/ConstraintSet;Landroid/view/View;Landroid/view/View;II)V

    const/4 v10, 0x4

    const/4 v11, 0x3

    move-object/from16 v9, p6

    .line 135
    invoke-direct/range {v6 .. v11}, Lcz/acrobits/forms/widget/RadioOptionWidget;->bindToSurroundingsOrParent(Landroidx/constraintlayout/widget/ConstraintSet;Landroid/view/View;Landroid/view/View;II)V

    return-void
.end method

.method static synthetic lambda$createView$1(Landroidx/constraintlayout/widget/ConstraintLayout;Ljava/lang/Boolean;)V
    .locals 1

    .line 76
    sget v0, Lcz/acrobits/gui/R$id;->radio_button:I

    invoke-virtual {p0, v0}, Landroidx/constraintlayout/widget/ConstraintLayout;->findViewById(I)Landroid/view/View;

    move-result-object p0

    check-cast p0, Landroid/widget/RadioButton;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    invoke-virtual {p0, p1}, Landroid/widget/RadioButton;->setChecked(Z)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 16

    move-object/from16 v7, p0

    .line 58
    invoke-virtual/range {p0 .. p1}, Lcz/acrobits/forms/widget/RadioOptionWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v8

    const/4 v0, 0x1

    .line 59
    invoke-virtual {v8, v0}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 61
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$layout;->form_radio_button:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v8, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object v0

    move-object v9, v0

    check-cast v9, Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 62
    sget v0, Lcz/acrobits/gui/R$dimen;->parent_layout_top_padding:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    sget v1, Lcz/acrobits/gui/R$dimen;->parent_layout_top_padding:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v1

    invoke-virtual {v9, v2, v0, v2, v1}, Landroidx/constraintlayout/widget/ConstraintLayout;->setPadding(IIII)V

    .line 65
    invoke-virtual/range {p0 .. p1}, Lcz/acrobits/forms/widget/RadioOptionWidget;->createTitleView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v10

    .line 66
    invoke-virtual/range {p0 .. p1}, Lcz/acrobits/forms/widget/RadioOptionWidget;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v11

    .line 67
    sget v0, Lcz/acrobits/gui/R$id;->radio_button:I

    invoke-virtual {v9, v0}, Landroidx/constraintlayout/widget/ConstraintLayout;->findViewById(I)Landroid/view/View;

    move-result-object v12

    .line 68
    sget v0, Lcz/acrobits/gui/R$id;->radio_button_settings:I

    invoke-virtual {v9, v0}, Landroidx/constraintlayout/widget/ConstraintLayout;->findViewById(I)Landroid/view/View;

    move-result-object v0

    .line 69
    sget v1, Lcz/acrobits/gui/R$id;->radio_button_divider:I

    invoke-virtual {v9, v1}, Landroidx/constraintlayout/widget/ConstraintLayout;->findViewById(I)Landroid/view/View;

    move-result-object v13

    .line 72
    new-instance v1, Lcz/acrobits/forms/widget/RadioOptionWidget$$ExternalSyntheticLambda0;

    invoke-direct {v1, v7}, Lcz/acrobits/forms/widget/RadioOptionWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/RadioOptionWidget;)V

    invoke-virtual {v9, v1}, Landroidx/constraintlayout/widget/ConstraintLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 76
    iget-object v1, v7, Lcz/acrobits/forms/widget/RadioOptionWidget;->mChecked:Landroidx/lifecycle/MutableLiveData;

    new-instance v3, Lcz/acrobits/forms/widget/RadioOptionWidget$$ExternalSyntheticLambda2;

    invoke-direct {v3, v9}, Lcz/acrobits/forms/widget/RadioOptionWidget$$ExternalSyntheticLambda2;-><init>(Landroidx/constraintlayout/widget/ConstraintLayout;)V

    move-object/from16 v4, p1

    invoke-virtual {v1, v4, v3}, Landroidx/lifecycle/MutableLiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 77
    new-instance v1, Lcz/acrobits/forms/widget/RadioOptionWidget$$ExternalSyntheticLambda1;

    invoke-direct {v1, v7}, Lcz/acrobits/forms/widget/RadioOptionWidget$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/widget/RadioOptionWidget;)V

    invoke-virtual {v0, v1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 79
    iget-object v1, v7, Lcz/acrobits/forms/widget/RadioOptionWidget;->mAction:Lcz/acrobits/forms/action/Action;

    if-nez v1, :cond_0

    const/16 v1, 0x8

    .line 81
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 82
    invoke-virtual {v13, v1}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    .line 86
    :cond_0
    invoke-virtual {v0, v2}, Landroid/view/View;->setVisibility(I)V

    .line 87
    invoke-virtual {v13, v2}, Landroid/view/View;->setVisibility(I)V

    :goto_0
    const/4 v14, -0x2

    if-eqz v10, :cond_1

    .line 93
    invoke-static {}, Landroid/view/View;->generateViewId()I

    move-result v0

    invoke-virtual {v10, v0}, Landroid/view/View;->setId(I)V

    .line 94
    invoke-virtual {v10}, Landroid/view/View;->getPaddingLeft()I

    move-result v0

    invoke-virtual {v10}, Landroid/view/View;->getPaddingRight()I

    move-result v1

    invoke-virtual {v10, v0, v2, v1, v2}, Landroid/view/View;->setPadding(IIII)V

    .line 95
    new-instance v0, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;

    invoke-direct {v0, v2, v14}, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v9, v10, v0}, Landroidx/constraintlayout/widget/ConstraintLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    :cond_1
    if-eqz v11, :cond_2

    .line 101
    invoke-static {}, Landroid/view/View;->generateViewId()I

    move-result v0

    invoke-virtual {v11, v0}, Landroid/view/View;->setId(I)V

    .line 102
    invoke-virtual {v11}, Landroid/view/View;->getPaddingLeft()I

    move-result v0

    invoke-virtual {v11}, Landroid/view/View;->getPaddingRight()I

    move-result v1

    invoke-virtual {v11, v0, v2, v1, v2}, Landroid/view/View;->setPadding(IIII)V

    .line 103
    new-instance v0, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;

    invoke-direct {v0, v2, v14}, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v9, v11, v0}, Landroidx/constraintlayout/widget/ConstraintLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 108
    :cond_2
    new-instance v15, Landroidx/constraintlayout/widget/ConstraintSet;

    invoke-direct {v15}, Landroidx/constraintlayout/widget/ConstraintSet;-><init>()V

    .line 109
    invoke-virtual {v15, v9}, Landroidx/constraintlayout/widget/ConstraintSet;->clone(Landroidx/constraintlayout/widget/ConstraintLayout;)V

    const/4 v6, 0x0

    if-eqz v10, :cond_3

    .line 113
    invoke-virtual {v10}, Landroid/view/View;->getId()I

    move-result v0

    invoke-virtual {v15, v0, v6}, Landroidx/constraintlayout/widget/ConstraintSet;->setHorizontalBias(IF)V

    const/4 v3, 0x0

    move-object/from16 v0, p0

    move-object v1, v15

    move-object v2, v10

    move-object v4, v12

    move-object v5, v13

    move v14, v6

    move-object v6, v11

    .line 114
    invoke-direct/range {v0 .. v6}, Lcz/acrobits/forms/widget/RadioOptionWidget;->bindToSurroundingsOrParent(Landroidx/constraintlayout/widget/ConstraintSet;Landroid/view/View;Landroid/view/View;Landroid/view/View;Landroid/view/View;Landroid/view/View;)V

    goto :goto_1

    :cond_3
    move v14, v6

    :goto_1
    if-eqz v11, :cond_4

    .line 119
    invoke-virtual {v11}, Landroid/view/View;->getId()I

    move-result v0

    invoke-virtual {v15, v0, v14}, Landroidx/constraintlayout/widget/ConstraintSet;->setHorizontalBias(IF)V

    const/4 v6, 0x0

    move-object/from16 v0, p0

    move-object v1, v15

    move-object v2, v11

    move-object v3, v10

    move-object v4, v12

    move-object v5, v13

    .line 120
    invoke-direct/range {v0 .. v6}, Lcz/acrobits/forms/widget/RadioOptionWidget;->bindToSurroundingsOrParent(Landroidx/constraintlayout/widget/ConstraintSet;Landroid/view/View;Landroid/view/View;Landroid/view/View;Landroid/view/View;Landroid/view/View;)V

    .line 123
    :cond_4
    invoke-virtual {v15, v9}, Landroidx/constraintlayout/widget/ConstraintSet;->applyTo(Landroidx/constraintlayout/widget/ConstraintLayout;)V

    .line 124
    new-instance v0, Landroid/view/ViewGroup$LayoutParams;

    const/4 v1, -0x1

    const/4 v2, -0x2

    invoke-direct {v0, v1, v2}, Landroid/view/ViewGroup$LayoutParams;-><init>(II)V

    invoke-virtual {v8, v9, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-object v8
.end method

.method public bridge synthetic getValue()Ljava/lang/Object;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RadioOptionWidget;->getValue()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getValue()Ljava/lang/String;
    .locals 1

    .line 167
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;->mValue:Ljava/lang/String;

    return-object v0
.end method

.method public isChecked()Ljava/lang/Boolean;
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;->mChecked:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    return-object v0
.end method

.method public synthetic lambda$createView$0$cz-acrobits-forms-widget-RadioOptionWidget(Landroid/view/View;)V
    .locals 0

    .line 73
    iget-object p1, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;->mOnButtonPressed:Ljava/lang/Runnable;

    if-eqz p1, :cond_0

    .line 74
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$createView$2$cz-acrobits-forms-widget-RadioOptionWidget(Landroid/view/View;)V
    .locals 0

    .line 77
    iget-object p1, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;->mAction:Lcz/acrobits/forms/action/Action;

    invoke-virtual {p1, p0}, Lcz/acrobits/forms/action/Action;->trigger(Lcz/acrobits/forms/widget/Widget;)V

    return-void
.end method

.method public setChecked(Ljava/lang/Boolean;)V
    .locals 1

    .line 159
    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;->mChecked:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public setOnButtonPressed(Ljava/lang/Runnable;)V
    .locals 0

    .line 152
    iput-object p1, p0, Lcz/acrobits/forms/widget/RadioOptionWidget;->mOnButtonPressed:Ljava/lang/Runnable;

    return-void
.end method
