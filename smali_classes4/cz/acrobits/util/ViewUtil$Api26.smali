.class public Lcz/acrobits/util/ViewUtil$Api26;
.super Lcz/acrobits/util/ViewUtil$Api23;
.source "ViewUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/ViewUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api26"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 270
    invoke-direct {p0}, Lcz/acrobits/util/ViewUtil$Api23;-><init>()V

    return-void
.end method


# virtual methods
.method public applyFontToMenu(Landroid/view/Menu;Z)V
    .locals 0

    if-eqz p2, :cond_0

    .line 304
    invoke-super {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    :cond_0
    return-void
.end method

.method public applyFontToTextView(Landroid/widget/TextView;)V
    .locals 0

    return-void
.end method

.method public createButton(Landroid/content/Context;I)Landroid/widget/Button;
    .locals 0

    .line 286
    invoke-super {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->createNewButton(Landroid/content/Context;I)Landroid/widget/Button;

    move-result-object p1

    return-object p1
.end method

.method public createTextInputEditText(Landroid/content/Context;I)Lcom/google/android/material/textfield/TextInputEditText;
    .locals 0

    .line 295
    invoke-super {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->createNewTextInputEditText(Landroid/content/Context;I)Lcom/google/android/material/textfield/TextInputEditText;

    move-result-object p1

    return-object p1
.end method

.method public createTextView(Landroid/content/Context;I)Landroid/widget/TextView;
    .locals 0

    .line 278
    invoke-super {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->createNewTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object p1

    return-object p1
.end method
