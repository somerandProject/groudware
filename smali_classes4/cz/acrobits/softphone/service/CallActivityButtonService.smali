.class public Lcz/acrobits/softphone/service/CallActivityButtonService;
.super Lcz/acrobits/softphone/service/InCallOverlayService;
.source "CallActivityButtonService.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mImageView:Landroid/widget/ImageView;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 15
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/service/CallActivityButtonService;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/service/CallActivityButtonService;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Lcz/acrobits/softphone/service/InCallOverlayService;-><init>()V

    return-void
.end method


# virtual methods
.method protected getView()Landroid/view/View;
    .locals 4

    .line 23
    new-instance v0, Landroid/widget/ImageView;

    invoke-direct {v0, p0}, Landroid/widget/ImageView;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/softphone/service/CallActivityButtonService;->mImageView:Landroid/widget/ImageView;

    .line 24
    new-instance v1, Landroid/view/WindowManager$LayoutParams;

    const/high16 v2, 0x42400000    # 48.0f

    .line 25
    invoke-static {v2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v3

    .line 26
    invoke-static {v2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v2

    invoke-direct {v1, v3, v2}, Landroid/view/WindowManager$LayoutParams;-><init>(II)V

    .line 25
    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/service/CallActivityButtonService;->mImageView:Landroid/widget/ImageView;

    sget v1, Lcz/acrobits/gui/R$mipmap;->icon:I

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 28
    iget-object v0, p0, Lcz/acrobits/softphone/service/CallActivityButtonService;->mImageView:Landroid/widget/ImageView;

    return-object v0
.end method
