.class public Lcz/acrobits/softphone/call/widget/SecurityLockView;
.super Landroid/widget/RelativeLayout;
.source "SecurityLockView.java"


# instance fields
.field private final mSecureImageView:Landroid/widget/ImageView;

.field private final mSecureTextView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 24
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 25
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->security_lock_info:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 27
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_item_secure_text:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/SecurityLockView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/SecurityLockView;->mSecureTextView:Landroid/widget/TextView;

    .line 28
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_item_secure_image:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/SecurityLockView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/SecurityLockView;->mSecureImageView:Landroid/widget/ImageView;

    return-void
.end method


# virtual methods
.method public setSecureImage(I)V
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/SecurityLockView;->mSecureImageView:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageResource(I)V

    return-void
.end method

.method public setSecurityText(Ljava/lang/String;)V
    .locals 1

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/SecurityLockView;->mSecureTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
