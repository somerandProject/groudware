.class public Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;
.super Ljava/lang/Object;
.source "SystemUIController.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/systemUIcontroller/SystemUIController;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "SystemBarsInsets"
.end annotation


# instance fields
.field public final insetBottom:I

.field public final insetLeft:I

.field public final insetRight:I

.field public final insetTop:I


# direct methods
.method static bridge synthetic -$$Nest$mhasInsets(Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;)Z
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->hasInsets()Z

    move-result p0

    return p0
.end method

.method public constructor <init>(IIII)V
    .locals 0

    .line 170
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 171
    iput p1, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetLeft:I

    .line 172
    iput p2, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetTop:I

    .line 173
    iput p3, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetRight:I

    .line 174
    iput p4, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetBottom:I

    return-void
.end method

.method private hasInsets()Z
    .locals 4

    .line 181
    iget v0, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetLeft:I

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-lez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v2

    :goto_0
    iget v3, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetRight:I

    if-lez v3, :cond_1

    move v3, v1

    goto :goto_1

    :cond_1
    move v3, v2

    :goto_1
    or-int/2addr v0, v3

    iget v3, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetTop:I

    if-lez v3, :cond_2

    move v3, v1

    goto :goto_2

    :cond_2
    move v3, v2

    :goto_2
    or-int/2addr v0, v3

    iget v3, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetBottom:I

    if-lez v3, :cond_3

    goto :goto_3

    :cond_3
    move v1, v2

    :goto_3
    or-int/2addr v0, v1

    return v0
.end method
