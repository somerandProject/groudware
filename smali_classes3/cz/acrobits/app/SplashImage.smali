.class public Lcz/acrobits/app/SplashImage;
.super Landroidx/appcompat/widget/AppCompatImageView;
.source "SplashImage.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/app/SplashImage$Terminator;
    }
.end annotation


# static fields
.field private static sTerminator:Ljava/lang/Runnable;


# instance fields
.field private mTerminate:Z


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 50
    sget-object v0, Lcz/acrobits/app/SplashImage$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/app/SplashImage$$ExternalSyntheticLambda0;

    sput-object v0, Lcz/acrobits/app/SplashImage;->sTerminator:Ljava/lang/Runnable;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 39
    invoke-direct {p0, p1}, Landroidx/appcompat/widget/AppCompatImageView;-><init>(Landroid/content/Context;)V

    const/4 p1, 0x1

    .line 45
    iput-boolean p1, p0, Lcz/acrobits/app/SplashImage;->mTerminate:Z

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 25
    invoke-direct {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatImageView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 p1, 0x1

    .line 45
    iput-boolean p1, p0, Lcz/acrobits/app/SplashImage;->mTerminate:Z

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 32
    invoke-direct {p0, p1, p2, p3}, Landroidx/appcompat/widget/AppCompatImageView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const/4 p1, 0x1

    .line 45
    iput-boolean p1, p0, Lcz/acrobits/app/SplashImage;->mTerminate:Z

    return-void
.end method

.method static synthetic lambda$static$0()V
    .locals 1

    .line 52
    new-instance v0, Lcz/acrobits/app/SplashImage$Terminator;

    invoke-direct {v0}, Lcz/acrobits/app/SplashImage$Terminator;-><init>()V

    throw v0
.end method


# virtual methods
.method protected onDraw(Landroid/graphics/Canvas;)V
    .locals 3

    .line 102
    invoke-super {p0, p1}, Landroidx/appcompat/widget/AppCompatImageView;->onDraw(Landroid/graphics/Canvas;)V

    .line 103
    iget-boolean p1, p0, Lcz/acrobits/app/SplashImage;->mTerminate:Z

    if-nez p1, :cond_0

    return-void

    :cond_0
    const/4 p1, 0x0

    .line 106
    iput-boolean p1, p0, Lcz/acrobits/app/SplashImage;->mTerminate:Z

    .line 107
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    sget-object v0, Lcz/acrobits/app/SplashImage;->sTerminator:Ljava/lang/Runnable;

    const-wide/16 v1, 0x64

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public show()V
    .locals 0

    .line 83
    :try_start_0
    invoke-static {}, Landroid/os/Looper;->loop()V
    :try_end_0
    .catch Lcz/acrobits/app/SplashImage$Terminator; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    return-void
.end method
