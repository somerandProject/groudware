.class public Lcz/acrobits/softphone/widget/KeypadButton;
.super Lcz/acrobits/softphone/widget/ImageButton;
.source "KeypadButton.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 13
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/widget/KeypadButton;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/widget/KeypadButton;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 19
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/ImageButton;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/KeypadButton;->getMaxRippleRadius()I

    move-result p1

    const/4 p2, -0x1

    if-eq p1, p2, :cond_0

    .line 22
    sget-object p1, Lcz/acrobits/softphone/widget/KeypadButton;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "XML Attribute rippleMaxRadius set for Keypad Button. It will be ignored."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method


# virtual methods
.method protected onMeasure(II)V
    .locals 0

    .line 30
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/widget/ImageButton;->onMeasure(II)V

    .line 32
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result p1

    div-int/lit8 p1, p1, 0x2

    .line 33
    invoke-static {p2}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result p2

    div-int/lit8 p2, p2, 0x2

    .line 35
    invoke-static {p1, p2}, Ljava/lang/Math;->min(II)I

    move-result p1

    const/high16 p2, 0x40000000    # 2.0f

    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    sub-int/2addr p1, p2

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/KeypadButton;->setMaxRippleRadius(I)V

    return-void
.end method
