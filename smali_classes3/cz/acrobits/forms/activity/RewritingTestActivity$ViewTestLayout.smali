.class Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;
.super Landroid/widget/LinearLayout;
.source "RewritingTestActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/RewritingTestActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "ViewTestLayout"
.end annotation


# instance fields
.field private mEditText:Landroid/widget/EditText;

.field final synthetic this$0:Lcz/acrobits/forms/activity/RewritingTestActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/RewritingTestActivity;Landroid/content/Context;III)V
    .locals 4

    .line 137
    iput-object p1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->this$0:Lcz/acrobits/forms/activity/RewritingTestActivity;

    .line 138
    invoke-direct {p0, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v0, 0x1

    .line 140
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setOrientation(I)V

    .line 141
    invoke-virtual {p1, p3}, Lcz/acrobits/forms/activity/RewritingTestActivity;->getString(I)Ljava/lang/String;

    move-result-object p3

    const/4 v0, 0x0

    invoke-virtual {p1, p3, v0}, Lcz/acrobits/forms/activity/RewritingTestActivity;->createChildRow(Ljava/lang/String;Z)Landroid/widget/LinearLayout;

    move-result-object p3

    invoke-virtual {p0, p3}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->addView(Landroid/view/View;)V

    .line 143
    new-instance p3, Landroid/widget/EditText;

    invoke-direct {p3, p2}, Landroid/widget/EditText;-><init>(Landroid/content/Context;)V

    iput-object p3, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    const/4 p2, 0x2

    const/high16 v1, 0x41800000    # 16.0f

    .line 144
    invoke-virtual {p3, p2, v1}, Landroid/widget/EditText;->setTextSize(IF)V

    .line 145
    iget-object p2, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p3

    invoke-virtual {p3}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object p3

    invoke-virtual {p2, p3}, Landroid/widget/EditText;->setTypeface(Landroid/graphics/Typeface;)V

    .line 146
    iget-object p2, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    invoke-virtual {p2, p5}, Landroid/widget/EditText;->setHint(I)V

    .line 147
    iget-object p2, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    const/16 p3, 0x11

    invoke-virtual {p2, p3}, Landroid/widget/EditText;->setGravity(I)V

    .line 148
    iget-object p2, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    sget p5, Lcz/acrobits/gui/R$drawable;->rounded_bg_default:I

    invoke-virtual {p2, p5}, Landroid/widget/EditText;->setBackgroundResource(I)V

    .line 149
    iget-object p2, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    const/4 p5, 0x3

    invoke-virtual {p2, p5}, Landroid/widget/EditText;->setInputType(I)V

    .line 152
    new-instance p2, Landroid/widget/LinearLayout$LayoutParams;

    const/4 p5, -0x1

    const/4 v2, -0x2

    invoke-direct {p2, p5, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 154
    iget-object v3, p1, Lcz/acrobits/forms/activity/RewritingTestActivity;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    invoke-static {v3, v1}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result v1

    .line 155
    invoke-virtual {p2, v1}, Landroid/widget/LinearLayout$LayoutParams;->setMarginStart(I)V

    .line 156
    invoke-virtual {p2, v1}, Landroid/widget/LinearLayout$LayoutParams;->setMarginEnd(I)V

    .line 157
    iget-object v3, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    invoke-virtual {p0, v3, p2}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 159
    sget-object p2, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v3, Lcz/acrobits/gui/R$attr;->settingsTitleTextStyle:I

    .line 160
    invoke-virtual {p2, p1, v3}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object p1

    .line 161
    invoke-virtual {p1, p4}, Landroid/widget/TextView;->setText(I)V

    .line 162
    invoke-virtual {p1, p3}, Landroid/widget/TextView;->setGravity(I)V

    .line 163
    invoke-virtual {p1, v1, v0, v0, v0}, Landroid/widget/TextView;->setPadding(IIII)V

    .line 164
    new-instance p2, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {p2, p5, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    const/16 p1, 0xa

    const/16 p2, 0x14

    .line 167
    invoke-virtual {p0, v0, p1, v0, p2}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setPadding(IIII)V

    return-void
.end method


# virtual methods
.method addTextChangedListener(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;)V
    .locals 1

    .line 195
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0, p1}, Landroid/widget/EditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    return-void
.end method

.method getText()Ljava/lang/String;
    .locals 1

    .line 181
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method setEditEnable(Z)V
    .locals 1

    .line 174
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setEnabled(Z)V

    return-void
.end method

.method setText(Ljava/lang/String;)V
    .locals 1

    .line 188
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->mEditText:Landroid/widget/EditText;

    if-nez p1, :cond_0

    const-string p1, ""

    :cond_0
    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
