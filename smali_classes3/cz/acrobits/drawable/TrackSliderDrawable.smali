.class public Lcz/acrobits/drawable/TrackSliderDrawable;
.super Lcz/acrobits/drawable/BaseDrawable;
.source "TrackSliderDrawable.java"


# direct methods
.method public constructor <init>(Landroid/content/res/ColorStateList;)V
    .locals 0

    .line 15
    invoke-direct {p0, p1}, Lcz/acrobits/drawable/BaseDrawable;-><init>(Landroid/content/res/ColorStateList;)V

    return-void
.end method


# virtual methods
.method public isRunning()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method protected onDraw(Landroid/graphics/Canvas;Landroid/graphics/Paint;)V
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/drawable/TrackSliderDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    invoke-virtual {p1, v0, p2}, Landroid/graphics/Canvas;->drawRect(Landroid/graphics/Rect;Landroid/graphics/Paint;)V

    return-void
.end method

.method public start()V
    .locals 0

    return-void
.end method

.method public stop()V
    .locals 0

    return-void
.end method
