.class public abstract Lcz/acrobits/wizard/fragment/WizardFragment;
.super Lcz/acrobits/app/Fragment;
.source "WizardFragment.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/wizard/fragment/WizardFragment$Listener;
    }
.end annotation


# static fields
.field protected static final KEY_IMAGE:Ljava/lang/String; = "image"

.field protected static final KEY_TEXT:Ljava/lang/String; = "text"

.field protected static final KEY_TITLE:Ljava/lang/String; = "title"


# instance fields
.field private mListener:Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

.field private mSelected:Z


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 17
    invoke-direct {p0}, Lcz/acrobits/app/Fragment;-><init>()V

    const/4 v0, 0x0

    .line 41
    iput-boolean v0, p0, Lcz/acrobits/wizard/fragment/WizardFragment;->mSelected:Z

    return-void
.end method


# virtual methods
.method public abstract getHiveID()Ljava/lang/String;
.end method

.method public final getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;
    .locals 1

    .line 129
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/WizardFragment;->mListener:Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    return-object v0
.end method

.method public getNextButtonText()Ljava/lang/String;
    .locals 2

    .line 91
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->next:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public final isSelected()Z
    .locals 1

    .line 122
    iget-boolean v0, p0, Lcz/acrobits/wizard/fragment/WizardFragment;->mSelected:Z

    return v0
.end method

.method public abstract onAgree()Z
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 2

    .line 50
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/app/Fragment;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;

    .line 52
    sget p3, Lcz/acrobits/gui/R$layout;->wizard_fragment:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->getArguments()Landroid/os/Bundle;

    move-result-object p2

    if-eqz p2, :cond_0

    .line 57
    sget p3, Lcz/acrobits/gui/R$id;->title:I

    invoke-virtual {p1, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/TextView;

    .line 58
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    const-string v1, "title"

    invoke-virtual {p2, v1}, Landroid/os/Bundle;->getInt(Ljava/lang/String;)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 59
    invoke-virtual {p3, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 60
    invoke-virtual {p3, v0}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 62
    sget p3, Lcz/acrobits/gui/R$id;->text:I

    invoke-virtual {p1, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/TextView;

    const-string v0, "text"

    .line 63
    invoke-virtual {p2, v0}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p3, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 65
    sget p3, Lcz/acrobits/gui/R$id;->image:I

    invoke-virtual {p1, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/ImageView;

    const-string v0, "image"

    .line 66
    invoke-virtual {p2, v0}, Landroid/os/Bundle;->getInt(Ljava/lang/String;)I

    move-result p2

    invoke-virtual {p3, p2}, Landroid/widget/ImageView;->setImageResource(I)V

    :cond_0
    return-object p1
.end method

.method public onDeselected()V
    .locals 1

    const/4 v0, 0x0

    .line 84
    iput-boolean v0, p0, Lcz/acrobits/wizard/fragment/WizardFragment;->mSelected:Z

    return-void
.end method

.method public onSelected()V
    .locals 1

    const/4 v0, 0x1

    .line 76
    iput-boolean v0, p0, Lcz/acrobits/wizard/fragment/WizardFragment;->mSelected:Z

    return-void
.end method

.method public final setListener(Lcz/acrobits/wizard/fragment/WizardFragment$Listener;)V
    .locals 0

    .line 136
    iput-object p1, p0, Lcz/acrobits/wizard/fragment/WizardFragment;->mListener:Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    return-void
.end method

.method public abstract shouldBeShown()Z
.end method
