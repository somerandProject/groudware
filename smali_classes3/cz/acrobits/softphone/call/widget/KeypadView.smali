.class public Lcz/acrobits/softphone/call/widget/KeypadView;
.super Landroid/widget/RelativeLayout;
.source "KeypadView.java"


# instance fields
.field private mDigitsOnClickListener:Landroid/view/View$OnClickListener;

.field private mDigitsOnTouchListener:Landroid/view/View$OnTouchListener;

.field private final mDismissButton:Lcz/acrobits/softphone/widget/ActionButton;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 28
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 30
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->call_keypad:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 31
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_keypad_dismiss:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/KeypadView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/KeypadView;->mDismissButton:Lcz/acrobits/softphone/widget/ActionButton;

    return-void
.end method


# virtual methods
.method public setDigitsOnClickListener(Landroid/view/ViewGroup;)V
    .locals 4

    .line 53
    invoke-virtual {p1}, Landroid/view/ViewGroup;->getChildCount()I

    move-result v0

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_2

    .line 55
    invoke-virtual {p1, v1}, Landroid/view/ViewGroup;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    .line 56
    instance-of v3, v2, Lcz/acrobits/softphone/widget/KeypadButton;

    if-eqz v3, :cond_0

    .line 58
    iget-object v3, p0, Lcz/acrobits/softphone/call/widget/KeypadView;->mDigitsOnClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_1

    .line 60
    :cond_0
    instance-of v3, v2, Landroid/view/ViewGroup;

    if-eqz v3, :cond_1

    .line 62
    check-cast v2, Landroid/view/ViewGroup;

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/call/widget/KeypadView;->setDigitsOnClickListener(Landroid/view/ViewGroup;)V

    :cond_1
    :goto_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_2
    return-void
.end method

.method public setDigitsOnTouchListener(Landroid/view/ViewGroup;)V
    .locals 4

    .line 39
    invoke-virtual {p1}, Landroid/view/ViewGroup;->getChildCount()I

    move-result v0

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_2

    .line 41
    invoke-virtual {p1, v1}, Landroid/view/ViewGroup;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    .line 42
    instance-of v3, v2, Lcz/acrobits/softphone/widget/KeypadButton;

    if-eqz v3, :cond_0

    .line 43
    iget-object v3, p0, Lcz/acrobits/softphone/call/widget/KeypadView;->mDigitsOnTouchListener:Landroid/view/View$OnTouchListener;

    invoke-virtual {v2, v3}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    goto :goto_1

    .line 44
    :cond_0
    instance-of v3, v2, Landroid/view/ViewGroup;

    if-eqz v3, :cond_1

    .line 45
    check-cast v2, Landroid/view/ViewGroup;

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/call/widget/KeypadView;->setDigitsOnTouchListener(Landroid/view/ViewGroup;)V

    :cond_1
    :goto_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_2
    return-void
.end method

.method public setOnDigitsClickListener(Landroid/view/View$OnClickListener;)V
    .locals 0

    .line 79
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/KeypadView;->mDigitsOnClickListener:Landroid/view/View$OnClickListener;

    .line 80
    sget p1, Lcz/acrobits/gui/softphone/R$id;->keys:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/KeypadView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/KeypadView;->setDigitsOnClickListener(Landroid/view/ViewGroup;)V

    return-void
.end method

.method public setOnDigitsTouchListener(Landroid/view/View$OnTouchListener;)V
    .locals 0

    .line 71
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/KeypadView;->mDigitsOnTouchListener:Landroid/view/View$OnTouchListener;

    .line 72
    sget p1, Lcz/acrobits/gui/softphone/R$id;->keys:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/KeypadView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/KeypadView;->setDigitsOnTouchListener(Landroid/view/ViewGroup;)V

    return-void
.end method

.method public setOnDismissClickedListener(Landroid/view/View$OnClickListener;)V
    .locals 1

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/KeypadView;->mDismissButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method
