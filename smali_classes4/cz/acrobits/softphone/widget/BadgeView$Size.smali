.class Lcz/acrobits/softphone/widget/BadgeView$Size;
.super Ljava/lang/Object;
.source "BadgeView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/widget/BadgeView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Size"
.end annotation


# instance fields
.field public mHeight:F

.field public mWidth:F


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 34
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 35
    iput v0, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mWidth:F

    .line 36
    iput v0, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mHeight:F

    return-void
.end method

.method public constructor <init>(FF)V
    .locals 0

    .line 42
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 43
    iput p1, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mWidth:F

    .line 44
    iput p2, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mHeight:F

    return-void
.end method


# virtual methods
.method public height()F
    .locals 1

    .line 58
    iget v0, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mHeight:F

    return v0
.end method

.method public round()V
    .locals 2

    .line 73
    iget v0, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mWidth:F

    const/high16 v1, 0x3f000000    # 0.5f

    add-float/2addr v0, v1

    float-to-int v0, v0

    int-to-float v0, v0

    iput v0, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mWidth:F

    .line 74
    iget v0, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mHeight:F

    add-float/2addr v0, v1

    float-to-int v0, v0

    int-to-float v0, v0

    iput v0, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mHeight:F

    return-void
.end method

.method public set(FF)V
    .locals 0

    .line 65
    iput p1, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mWidth:F

    .line 66
    iput p2, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mHeight:F

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 2

    .line 82
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "["

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mWidth:F

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(F)Ljava/lang/StringBuilder;

    const-string v1, " x "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mHeight:F

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(F)Ljava/lang/StringBuilder;

    const-string v1, "]"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public width()F
    .locals 1

    .line 51
    iget v0, p0, Lcz/acrobits/softphone/widget/BadgeView$Size;->mWidth:F

    return v0
.end method
