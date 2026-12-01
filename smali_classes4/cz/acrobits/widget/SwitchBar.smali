.class public Lcz/acrobits/widget/SwitchBar;
.super Landroid/widget/LinearLayout;
.source "SwitchBar.java"

# interfaces
.implements Lcz/acrobits/theme/OnThemeListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/widget/SwitchBar$OnCheckedChangedListener;
    }
.end annotation


# instance fields
.field private mOnCheckedChangedListener:Lcz/acrobits/widget/SwitchBar$OnCheckedChangedListener;

.field private mSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field private mText:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 32
    invoke-direct {p0, p1, v0}, Lcz/acrobits/widget/SwitchBar;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 39
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/widget/SwitchBar;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 46
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 48
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/R$layout;->switch_bar:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 50
    sget p1, Lcz/acrobits/gui/R$id;->switchbar_switch:I

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/SwitchBar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SwitchCompat;

    iput-object p1, p0, Lcz/acrobits/widget/SwitchBar;->mSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 51
    sget p1, Lcz/acrobits/gui/R$id;->switchbar_text:I

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/SwitchBar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/widget/SwitchBar;->mText:Landroid/widget/TextView;

    .line 53
    iget-object p1, p0, Lcz/acrobits/widget/SwitchBar;->mSwitch:Landroidx/appcompat/widget/SwitchCompat;

    new-instance p2, Lcz/acrobits/widget/SwitchBar$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/widget/SwitchBar$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/widget/SwitchBar;)V

    invoke-virtual {p1, p2}, Landroidx/appcompat/widget/SwitchCompat;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-widget-SwitchBar(Landroid/widget/CompoundButton;Z)V
    .locals 0

    .line 55
    invoke-virtual {p0, p2}, Lcz/acrobits/widget/SwitchBar;->setText(Z)V

    .line 56
    iget-object p1, p0, Lcz/acrobits/widget/SwitchBar;->mOnCheckedChangedListener:Lcz/acrobits/widget/SwitchBar$OnCheckedChangedListener;

    if-eqz p1, :cond_0

    .line 57
    invoke-interface {p1, p2}, Lcz/acrobits/widget/SwitchBar$OnCheckedChangedListener;->onCheckedChanged(Z)V

    :cond_0
    return-void
.end method

.method public onTheme(Lcz/acrobits/theme/rule/Rule;)Z
    .locals 1

    .line 97
    instance-of v0, p1, Lcz/acrobits/theme/rule/ColorRule;

    if-eqz v0, :cond_0

    .line 99
    iget-object v0, p0, Lcz/acrobits/widget/SwitchBar;->mText:Landroid/widget/TextView;

    invoke-interface {p1, v0}, Lcz/acrobits/theme/rule/Rule;->apply(Landroid/view/View;)V

    const/4 p1, 0x1

    return p1

    :cond_0
    const/4 p1, 0x0

    return p1
.end method

.method public setChecked(Z)V
    .locals 1

    .line 79
    iget-object v0, p0, Lcz/acrobits/widget/SwitchBar;->mSwitch:Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {v0, p1}, Landroidx/appcompat/widget/SwitchCompat;->setChecked(Z)V

    .line 80
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/SwitchBar;->setText(Z)V

    return-void
.end method

.method public setOnCheckedChangedListener(Lcz/acrobits/widget/SwitchBar$OnCheckedChangedListener;)V
    .locals 0

    .line 65
    iput-object p1, p0, Lcz/acrobits/widget/SwitchBar;->mOnCheckedChangedListener:Lcz/acrobits/widget/SwitchBar$OnCheckedChangedListener;

    return-void
.end method

.method public setText(Z)V
    .locals 2

    .line 87
    iget-object v0, p0, Lcz/acrobits/widget/SwitchBar;->mText:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    if-eqz p1, :cond_0

    .line 88
    sget p1, Lcz/acrobits/gui/R$string;->on:I

    goto :goto_0

    .line 89
    :cond_0
    sget p1, Lcz/acrobits/gui/R$string;->off:I

    .line 87
    :goto_0
    invoke-virtual {v1, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
