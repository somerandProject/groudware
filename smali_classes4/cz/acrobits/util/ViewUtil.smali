.class public Lcz/acrobits/util/ViewUtil;
.super Ljava/lang/Object;
.source "ViewUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/ViewUtil$Api26;,
        Lcz/acrobits/util/ViewUtil$Api23;
    }
.end annotation


# static fields
.field public static final API:Lcz/acrobits/util/ViewUtil$Api23;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 42
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_0

    .line 43
    new-instance v0, Lcz/acrobits/util/ViewUtil$Api26;

    invoke-direct {v0}, Lcz/acrobits/util/ViewUtil$Api26;-><init>()V

    goto :goto_0

    .line 44
    :cond_0
    new-instance v0, Lcz/acrobits/util/ViewUtil$Api23;

    invoke-direct {v0}, Lcz/acrobits/util/ViewUtil$Api23;-><init>()V

    :goto_0
    sput-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 39
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static applyFontToDialog(Landroidx/appcompat/app/AlertDialog;)V
    .locals 3

    if-nez p0, :cond_0

    return-void

    .line 343
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v0

    .line 344
    sget v1, Lcz/acrobits/gui/R$id;->alertTitle:I

    invoke-virtual {p0, v1}, Landroidx/appcompat/app/AlertDialog;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    .line 346
    invoke-virtual {v1, v0, v2}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;I)V

    :cond_1
    const v1, 0x102000b

    .line 347
    invoke-virtual {p0, v1}, Landroidx/appcompat/app/AlertDialog;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    if-eqz v1, :cond_2

    .line 349
    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    :cond_2
    const/4 v1, -0x1

    .line 350
    invoke-virtual {p0, v1}, Landroidx/appcompat/app/AlertDialog;->getButton(I)Landroid/widget/Button;

    move-result-object v1

    if-eqz v1, :cond_3

    .line 352
    invoke-virtual {v1, v0, v2}, Landroid/widget/Button;->setTypeface(Landroid/graphics/Typeface;I)V

    :cond_3
    const/4 v1, -0x2

    .line 353
    invoke-virtual {p0, v1}, Landroidx/appcompat/app/AlertDialog;->getButton(I)Landroid/widget/Button;

    move-result-object v1

    if-eqz v1, :cond_4

    .line 355
    invoke-virtual {v1, v0, v2}, Landroid/widget/Button;->setTypeface(Landroid/graphics/Typeface;I)V

    :cond_4
    const/4 v1, -0x3

    .line 356
    invoke-virtual {p0, v1}, Landroidx/appcompat/app/AlertDialog;->getButton(I)Landroid/widget/Button;

    move-result-object p0

    if-eqz p0, :cond_5

    .line 358
    invoke-virtual {p0, v0, v2}, Landroid/widget/Button;->setTypeface(Landroid/graphics/Typeface;I)V

    :cond_5
    return-void
.end method

.method public static applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V
    .locals 3

    .line 318
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v0

    .line 319
    invoke-virtual {p0}, Lcom/google/android/material/snackbar/Snackbar;->getView()Landroid/view/View;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$id;->snackbar_action:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    const/4 v2, 0x1

    .line 320
    invoke-virtual {v1, v0, v2}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;I)V

    .line 322
    invoke-virtual {p0}, Lcom/google/android/material/snackbar/Snackbar;->getView()Landroid/view/View;

    move-result-object p0

    sget v1, Lcz/acrobits/gui/R$id;->snackbar_text:I

    invoke-virtual {p0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p0

    check-cast p0, Landroid/widget/TextView;

    .line 323
    invoke-virtual {p0, v0}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    return-void
.end method

.method public static createProgressDialog(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;)Landroidx/appcompat/app/AlertDialog$Builder;
    .locals 3

    .line 365
    invoke-static {p0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    .line 369
    iget-object v2, v0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->logsProgressTitle:Landroid/widget/TextView;

    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 370
    iget-object p1, v0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->logsProgressTitle:Landroid/widget/TextView;

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setVisibility(I)V

    :cond_0
    if-eqz p2, :cond_1

    .line 375
    iget-object p1, v0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->logsProgressMessage:Landroid/widget/TextView;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 376
    iget-object p1, v0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->logsProgressMessage:Landroid/widget/TextView;

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 379
    :cond_1
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {p1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    invoke-virtual {v0}, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object p0

    invoke-virtual {p1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$setDialogShowListener$0(Landroidx/appcompat/app/AlertDialog;Landroid/content/DialogInterface;)V
    .locals 0

    .line 333
    invoke-static {p0}, Lcz/acrobits/util/ViewUtil;->applyFontToDialog(Landroidx/appcompat/app/AlertDialog;)V

    return-void
.end method

.method public static setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V
    .locals 1

    if-nez p0, :cond_0

    return-void

    .line 333
    :cond_0
    new-instance v0, Lcz/acrobits/util/ViewUtil$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/util/ViewUtil$$ExternalSyntheticLambda0;-><init>(Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {p0, v0}, Landroidx/appcompat/app/AlertDialog;->setOnShowListener(Landroid/content/DialogInterface$OnShowListener;)V

    return-void
.end method
