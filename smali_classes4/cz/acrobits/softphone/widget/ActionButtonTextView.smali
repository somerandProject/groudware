.class public Lcz/acrobits/softphone/widget/ActionButtonTextView;
.super Landroidx/appcompat/widget/AppCompatTextView;
.source "ActionButtonTextView.java"


# instance fields
.field private isEllipsisFound:Z

.field private mPaddingBottom:I

.field private mPaddingEnd:I

.field private mPaddingStart:I

.field private mPaddingTop:I


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 26
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 33
    invoke-direct {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method


# virtual methods
.method protected onLayout(ZIIII)V
    .locals 0

    .line 41
    invoke-super/range {p0 .. p5}, Landroidx/appcompat/widget/AppCompatTextView;->onLayout(ZIIII)V

    .line 42
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getLayout()Landroid/text/Layout;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/util/LayoutUtil;->ifEllipsisFound(Landroid/text/Layout;)Z

    move-result p1

    const/4 p2, 0x0

    if-eqz p1, :cond_0

    .line 44
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getPaddingStart()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->mPaddingStart:I

    .line 45
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getPaddingTop()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->mPaddingTop:I

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getPaddingEnd()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->mPaddingEnd:I

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getPaddingBottom()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->mPaddingBottom:I

    .line 52
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_drawable_padding:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    div-int/lit8 p1, p1, 0x2

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setCompoundDrawablePadding(I)V

    .line 53
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_secondary_text_size:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    int-to-float p1, p1

    invoke-virtual {p0, p2, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setTextSize(IF)V

    .line 54
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_l_margin:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_tb_margin:I

    .line 55
    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p2

    sget p3, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_r_margin:I

    .line 56
    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p3

    sget p4, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_tb_margin:I

    .line 57
    invoke-static {p4}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p4

    .line 54
    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setPadding(IIII)V

    const/4 p1, 0x1

    .line 59
    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->isEllipsisFound:Z

    goto :goto_0

    .line 63
    :cond_0
    iget-boolean p1, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->isEllipsisFound:Z

    if-eqz p1, :cond_1

    .line 66
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_drawable_padding:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setCompoundDrawablePadding(I)V

    .line 67
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_text_size:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    int-to-float p1, p1

    invoke-virtual {p0, p2, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setTextSize(IF)V

    .line 68
    iget p1, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->mPaddingStart:I

    iget p3, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->mPaddingTop:I

    iget p4, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->mPaddingEnd:I

    iget p5, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->mPaddingBottom:I

    invoke-virtual {p0, p1, p3, p4, p5}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setPadding(IIII)V

    .line 70
    :cond_1
    iput-boolean p2, p0, Lcz/acrobits/softphone/widget/ActionButtonTextView;->isEllipsisFound:Z

    :goto_0
    return-void
.end method
