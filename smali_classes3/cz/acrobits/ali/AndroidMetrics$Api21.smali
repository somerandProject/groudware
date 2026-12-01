.class Lcz/acrobits/ali/AndroidMetrics$Api21;
.super Ljava/lang/Object;
.source "AndroidMetrics.java"

# interfaces
.implements Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/AndroidMetrics;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api21"
.end annotation


# instance fields
.field mDisplayMetrics:Landroid/util/DisplayMetrics;


# direct methods
.method constructor <init>(Landroid/util/DisplayMetrics;)V
    .locals 0

    .line 37
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 38
    iput-object p1, p0, Lcz/acrobits/ali/AndroidMetrics$Api21;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    return-void
.end method


# virtual methods
.method public getMetricsHeightPixels()I
    .locals 1

    .line 46
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics$Api21;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    iget v0, v0, Landroid/util/DisplayMetrics;->heightPixels:I

    return v0
.end method

.method public getMetricsWidthPixels()I
    .locals 1

    .line 54
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics$Api21;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    iget v0, v0, Landroid/util/DisplayMetrics;->widthPixels:I

    return v0
.end method
