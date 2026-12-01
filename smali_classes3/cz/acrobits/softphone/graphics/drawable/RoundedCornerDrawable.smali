.class public Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable;
.super Landroid/graphics/drawable/ShapeDrawable;
.source "RoundedCornerDrawable.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;,
        Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;,
        Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;
    }
.end annotation


# direct methods
.method public constructor <init>(IILcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;)V
    .locals 1

    .line 177
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;

    invoke-direct {v0, p4, p3, p2, p1}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;-><init>(Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;II)V

    invoke-direct {p0, v0}, Landroid/graphics/drawable/ShapeDrawable;-><init>(Landroid/graphics/drawable/shapes/Shape;)V

    return-void
.end method

.method public constructor <init>(IILcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;)V
    .locals 1

    .line 170
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->LEFT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    invoke-direct {p0, p1, p2, v0, p3}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable;-><init>(IILcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;)V

    return-void
.end method
