.class Lcz/acrobits/theme/Drawables$StateDrawable;
.super Ljava/lang/Object;
.source "Drawables.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/theme/Drawables;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "StateDrawable"
.end annotation


# instance fields
.field drawable:Landroid/graphics/drawable/Drawable;

.field state:[I


# direct methods
.method public constructor <init>([ILandroid/graphics/drawable/Drawable;)V
    .locals 0

    .line 79
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 80
    iput-object p1, p0, Lcz/acrobits/theme/Drawables$StateDrawable;->state:[I

    .line 81
    iput-object p2, p0, Lcz/acrobits/theme/Drawables$StateDrawable;->drawable:Landroid/graphics/drawable/Drawable;

    return-void
.end method
